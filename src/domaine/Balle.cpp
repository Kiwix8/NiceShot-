//
// Created by Melodie on 2026-12-18.
//
#include "Balle.hpp"
#include "Trou.hpp"

#include <stdexcept>

Balle::Balle(Coordonnees p_positionDepart, float p_rayon)
    : m_position(p_positionDepart), m_rayon(p_rayon) {
    if (p_rayon <= 0)
        throw std::invalid_argument("Le rayon doit être supérieur à 0");
}

void Balle::frapper(Coordonnees p_direction, float p_force) {
    // si coup impossible
    if (m_dansLeTrou or p_force == 0.0f)
        return;

    // on ramène la force dans une plage acceptable
    p_force = std::clamp(p_force, 0.0f, FORCE_MAX);
    // on enregistre la dernière position
    m_dernierePositionValide = m_position;
    // on donne la vitesse à la balle
    m_vitesse = p_direction.normalise() * p_force;
}

void Balle::tomberDansLeTrou() {
    m_dansLeTrou = true;
    m_vitesse = Coordonnees(0.0f, 0.0f);
}

bool Balle::estEnMouvement() const {
    return m_vitesse.norme() > 0.0f;
}

void Balle::mettreAJour(float p_deltaTime) {
    if (m_dansLeTrou == !estEnMouvement())
        return;

    // car déplacement = vitesse * temps
    m_position += m_vitesse * p_deltaTime;

    float normeActuelle = m_vitesse.norme();
    float nouvelleNorme = std::max(0.0f, normeActuelle - m_deceleration * p_deltaTime);
    m_vitesse = m_vitesse * (nouvelleNorme/normeActuelle);
}

void Balle::rebondir(Coordonnees p_normale, float p_restitution) {
    Coordonnees n = p_normale.normalise();
    if (n.norme() == 0.0f)
        return;

    float vn = m_vitesse.produitScalaire(n);
    if (vn >= 0.0f)
        return;

    p_restitution = std::clamp(p_restitution, 0.0f, 1.0f);
    m_vitesse = m_vitesse - n * ((1.0f + p_restitution) * vn);
}

void Balle::replacerInfos(Coordonnees p_position) {
    m_position = p_position;
    m_vitesse = Coordonnees(0.0f, 0.0f);
    m_dernierePositionValide = p_position;
    m_dansLeTrou = false;
}


// GETTERS
Coordonnees Balle::getVitesse() const {
    return m_vitesse;
}

float Balle::getRayon() const {
    return m_rayon;
}

bool Balle::getDansLeTrou() const {
    return m_dansLeTrou;
}

Coordonnees Balle::getPosition() const {
    return m_position;
}

Coordonnees Balle::getDernierePositionValide() const {
    return m_dernierePositionValide;
}


// SETTERS
void Balle::setPosition(Coordonnees p_nouvellePosition) {
    m_position = p_nouvellePosition;
}
