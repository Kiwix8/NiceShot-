//
// Created by Melodie on 2026-12-21.
//

#include "Mur.hpp"
#include <algorithm>
#include <stdexcept>

Mur::Mur(Coordonnees p_debut, Coordonnees p_fin)
    : m_debut(p_debut), m_fin(p_fin) {
    if ((m_fin - m_debut).norme() == 0.0f)
        throw std::invalid_argument("La coordonnée du début du mur doit être supérieur à celle du fin du mur");
}

Coordonnees Mur::pointeLePlusProche(Coordonnees p_point) const {
    Coordonnees ab = m_fin - m_debut;
    Coordonnees ap = p_point - m_debut;

    float t = ap.produitScalaire(ab) / ab.produitScalaire(ab);
    t = std::clamp(t, 0.0f, 1.0f);

    return m_debut + ab * t;
}


// GETTERS
Coordonnees Mur::getDebut() const {
    return m_debut;
}

Coordonnees Mur::getFin() const {
    return m_fin;
}
