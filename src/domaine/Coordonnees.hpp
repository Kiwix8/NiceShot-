//
// Created by Melodie on 2026-12-18.
//

#ifndef GOLFIE_COORDONNEES_HPP
#define GOLFIE_COORDONNEES_HPP


class Coordonnees {
private:
    float m_x;
    float m_y;

public:
    Coordonnees(float p_x = 0.0f, float p_y = 0.0f);

    Coordonnees operator+(const Coordonnees& p_autre) const;
    Coordonnees operator-(const Coordonnees& p_autre) const;
    Coordonnees operator*(float p_scalaire) const;
    Coordonnees& operator+=(const Coordonnees& p_autre);

    float norme() const;
    Coordonnees normalise() const;
    float produitScalaire(const Coordonnees& p_autre) const;

    float getX() const;
    float getY() const;
};


#endif //GOLFIE_COORDONNEES_HPP
