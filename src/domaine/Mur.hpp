//
// Created by Melodie on 2026-12-21.
//

#ifndef GOLFIE_MUR_HPP
#define GOLFIE_MUR_HPP

#include "Coordonnees.hpp"
#include "Balle.hpp"

class Mur {
private:
    Coordonnees m_debut;
    Coordonnees m_fin;

public:
    Mur(Coordonnees p_debut, Coordonnees p_fin);
    Coordonnees pointeLePlusProche(Coordonnees p_point) const;
    Coordonnees normaleVers(const Coordonnees& p_point) const;
    bool estTouchePar(const Balle& p_balle) const;
    void resoudreCollision(Balle p_balle) const;

    // GETTERS
    Coordonnees getDebut() const;
    Coordonnees getFin() const;

};


#endif //GOLFIE_MUR_HPP
