//
// Created by Melodie on 2026-12-18.
//

#include "Coordonnees.hpp"

#include <complex>
#include <cmath>

/**
 * Constructeur par déafaut de Coordonnees
 * @param p_x la position en x
 * @param p_y la position en y
 */
Coordonnees::Coordonnees(float p_x, float p_y)
        : m_x(p_x), m_y(p_y) {}

/**
 * Additionne une coordonnees à celle de la balle
 * @param p_autre la coordonnée à additionner
 * @return la nouvelle coordonnée
 */
Coordonnees Coordonnees::operator+(const Coordonnees &p_autre) const {
        return Coordonnees(m_x + p_autre.m_x, m_y + p_autre.m_y);
}

/**
 * Soustrait une coordonnées à celle de la balle
 * @param p_autre la coordonnée à soustraire
 * @return la nouvelle coordonnée
 */
Coordonnees Coordonnees::operator-(const Coordonnees &p_autre) const {
        return Coordonnees(m_x - p_autre.m_x, m_y - p_autre.m_y);
}

/**
 * Multiplie les coordonnes par un scalaire
 * @param p_scalaire le scalaire qui va multiplier les coordonnées
 * @return la nouvelle coordonnées
 */
Coordonnees Coordonnees::operator*(float p_scalaire) const {
        return Coordonnees(m_x * p_scalaire, m_y * p_scalaire);
}

/**
 * Remplace les coordonnes par d'autre
 * @param p_autre la coordonnee qui va remplacer
 * @return la nouvelle coordonnee
 */
Coordonnees &Coordonnees::operator+=(const Coordonnees &p_autre) {
        m_x = p_autre.m_x;
        m_y = p_autre.m_y;
        return *this;
}

/**
 * Calcul la norme du vecteur 2D
 * @return la norme
 */
float Coordonnees::norme() const {
        std::sqrt(m_x*m_x + m_y*m_y);
}

/**
 * Calcul le vecteur normalisé
 * @return un vecteur normalisé
 */
Coordonnees Coordonnees::normalise() const {
        float n = norme();

        if (n == 0.0f)
                return Coordonnees(0.0f, 0.0f);

        return Coordonnees(m_x / n, m_y / n);
}

float Coordonnees::produitScalaire(const Coordonnees &p_autre) const {
        return m_x*p_autre.m_x + m_y*p_autre.m_y;
}

/**
 * retourne la postion en x
 * @return m_x
 */
float Coordonnees::getX() const {
        return m_x;
}

/**
 * retourne la position en y
 * @return m_y
 */
float Coordonnees::getY() const {
        return m_y;
}
