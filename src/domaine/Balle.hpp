//
// Created by Melodie on 2026-12-18.
//

#ifndef GOLFIE_BALLE_HPP
#define GOLFIE_BALLE_HPP

#include "Coordonnees.hpp"
#include <algorithm>

class Balle {
private:
    Coordonnees m_vitesse = 0;
    float m_rayon;
    bool m_dansLeTrou = false;

    static constexpr float m_deceleration = 150.0f;
    static constexpr float FORCE_MAX = 900.0f;

    Coordonnees m_position;
    Coordonnees m_dernierePositionValide;

public:
    Balle(Coordonnees p_positionDepart, float p_rayon = 8.0f);
    void frapper(Coordonnees p_direction, float p_force);
    void tomberDansLeTrou();
    bool estEnMouvement() const;
    void mettreAJour(float p_deltaTime);
    void rebondir(Coordonnees p_normale, float p_restitution = 8.0f);
    void replacerInfos(Coordonnees p_position);

    // GETTERS
    Coordonnees getVitesse() const;
    float getRayon() const;
    bool getDansLeTrou() const;
    Coordonnees getPosition() const;
    Coordonnees getDernierePositionValide() const;


    // SETTERS
    void setPosition(Coordonnees p_nouvellePosition);



};

#endif //GOLFIE_BALLE_HPP
