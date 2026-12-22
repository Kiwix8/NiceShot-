//
// Created by Melodie on 2026-12-21.
//

#include "Parcours.hpp"

Parcours::Parcours(std::list<Mur> p_murs, Trou p_trou, Coordonnees p_positionDepart, int p_coupReference, Difficulte p_difficulte)
    : m_murs(p_murs), m_trou(p_trou), m_positionDepart(p_positionDepart), m_coupReference(p_coupReference), m_difficulte(p_difficulte) {}

void Parcours::ajouterMur(Mur p_mur) {
    m_murs.push_back(p_mur);
}

void Parcours::gererCollisions(Balle p_balle) const {
    
}
