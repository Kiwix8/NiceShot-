//
// Created by Melodie on 2026-12-19.
//

#ifndef GOLFIE_TROU_HPP
#define GOLFIE_TROU_HPP

#include "Balle.hpp"
#include "Coordonnees.hpp"

class Trou {
private:
    Coordonnees m_position;
    const float m_rayon = 11.0f;
    float m_VITESSE_MAX_CAPTURE;

public:
    Trou(Coordonnees p_position, float p_rayon = 11.0f);
};


#endif //GOLFIE_TROU_HPP
