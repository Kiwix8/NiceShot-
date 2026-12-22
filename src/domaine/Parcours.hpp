//
// Created by Melodie on 2026-12-21.
//

#ifndef GOLFIE_PARCOURS_HPP
#define GOLFIE_PARCOURS_HPP

#include "Mur.hpp"
#include "Trou.hpp"
#include "Coordonnees.hpp"
#include <list>

class Parcours {
public:
     enum Difficulte {
          FACILE,
          MOYEN,
          DIFFICILE,
          EXTREME
     };

     Parcours(std::list<Mur> p_murs, Trou p_trou, Coordonnees p_positionDepart ,int p_coupReference, Difficulte p_difficulte);
     void ajouterMur(Mur p_mur);
     void gererCollisions(Balle p_balle) const;

private:
     std::list<Mur> m_murs;
     Trou m_trou;
     Coordonnees m_positionDepart;
     int m_coupReference = 0;
     Difficulte m_difficulte;


};


#endif //GOLFIE_PARCOURS_HPP
