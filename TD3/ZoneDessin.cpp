#include "ZoneDessin.h"
#include "Carre.h"
#include "Cercle.h"
#include <algorithm> // std::find()
#include <iostream>
#include <vector>
using namespace std;

ZoneDessin::ZoneDessin(int h, int l)

    : m_elements()
    , m_hauteur(h)
    , m_largeur(l)
{
}

ZoneDessin::ZoneDessin(const ZoneDessin& other)
    : m_elements(other.m_elements)
    , m_hauteur(other.m_hauteur)
    , m_largeur(other.m_largeur)
{
}

ZoneDessin::~ZoneDessin() { }

void ZoneDessin::dimensionner(int h, int l)
{
    m_hauteur = h;
    m_largeur = l;
}

int ZoneDessin::largeur() const
{
    return m_largeur;
}

int ZoneDessin::hauteur() const
{
    return m_hauteur;
}

void ZoneDessin::ajouter(ElementGraphique* elt)
{
    m_elements.insert(elt);
}

bool ZoneDessin::enlever(const ElementGraphique& elt)
{
    PEG key(&elt);

    auto it = m_elements.find(key);
    if (it != m_elements.end())
    {
        m_elements.erase(it);
        return true;
    }
    return false;
}

// ElementGraphique* ZoneDessin::element(int index) const
// {
//     return m_elements[index].base();
// }

int ZoneDessin::nbElements() const
{
    return static_cast<int>(m_elements.size());
}

ostream& operator<<(ostream& os, const ZoneDessin& opD)
{
    os << "Zone Dessin : largeur = " << opD.largeur() << " hauteur = ";
    os << opD.hauteur() << " nombre d elements = " << opD.nbElements() << endl;
    for (std::set<PEG>::const_iterator cit = opD.m_elements.begin();
         cit != opD.m_elements.end(); cit++)
    {
        ElementGraphique* p = cit->base();
        Cercle* pce = dynamic_cast<Cercle*>(p);
        Carre* pca = dynamic_cast<Carre*>(p);
        if (pce != NULL)
        {
            const Cercle& ce = *pce;
            os << ce << endl;
        }
        else if (pca != NULL)
        {
            const Carre& ca = *pca;
            os << ca << endl;
        }
        else
        {
            const ElementGraphique& e = *p;
            os << e << endl;
        }
    }
    return os;
}

// int ZoneDessin::indice(const ElementGraphique& elt) const
// {
//     for (std::vector<PEG>::const_iterator cit = m_elements.begin();
//          cit != m_elements.end(); cit++)
//     {
//         ElementGraphique* p = cit->base();
//         cout << *p << endl;
//         if (*p == elt)
//         {
//             return static_cast<int>(std::distance(m_elements.begin(), cit));
//         }
//     }
//     return -1;
// }

// int ZoneDessin::indice2(const ElementGraphique& elt) const
// {
//     PEG copy(&elt);
//     vector<PEG>::const_iterator itFind = find(m_elements.begin(), m_elements.end(), copy);

//     return itFind!=m_elements.end()?static_cast<int>(std::distance(m_elements.begin(), itFind)):-1;

// }

ElementGraphique* ZoneDessin::recherche(const ElementGraphique& elt) const
{
    PEG copy(&elt);
     set<PEG>::const_iterator itFind = m_elements.find(copy);

    if (itFind != m_elements.end()) {
        return itFind->base();
    }
    return nullptr;  
}

// void ZoneDessin::trier(){
//     sort(m_elements.begin(),m_elements.end(),
//     [](const PEG& a, const PEG& b) {
//                   return a < b;});
// }

ElementGraphique* ZoneDessin::getFirst()
{
    return m_elements.begin()->base(); 
}
