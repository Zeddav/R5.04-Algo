#ifndef ZONEDESSIN_H
#define ZONEDESSIN_H

#include "ElementGraphique.h"
#include <set>
using namespace std;

class PEG
{
protected:
    ElementGraphique* m_base;
    const ElementGraphique* m_constBase;

public:
    ElementGraphique* base() const { return this->m_base; }
    bool operator==(const PEG& opD) const { return (*(this->m_constBase)) == (*(opD.m_constBase)); }
    PEG(ElementGraphique* pEG)
        : m_base(pEG)
        , m_constBase(pEG)
    {
    }
    PEG(const ElementGraphique* pEG)
        : m_base(NULL)
        , m_constBase(pEG)
    {
    }
    PEG(const PEG& ori)
        : m_base(ori.m_base)
        , m_constBase(ori.m_constBase)
    {
    }

    bool operator<(const PEG& pEG) const
    {
        return (*(this->m_constBase)) < (*(pEG.m_constBase));
    }

    bool operator>(const PEG& pEG) const
    {
        return (*(this->m_constBase)) > (*(pEG.m_constBase));
    }
};

template <typename T>
class ZoneDessin
{
private:
    std::multiset<T> m_elements;
    int m_hauteur;
    int m_largeur;

public:
    ZoneDessin(const ZoneDessin&);

    ZoneDessin(int = 100, int = 100);

    virtual ~ZoneDessin();

    void dimensionner(int, int);

    int largeur() const;

    int hauteur() const;

    void ajouter(const T&);

    bool enlever(const T&);

    void eraseFirst(const T&);
    void eraseAll(const T&);

    int nbElements() const;

    template <typename U1>
    friend std::ostream& operator<<(std::ostream& os, const ZoneDessin<U1>& opD);

    ElementGraphique* recherche(const ElementGraphique&) const;

    // void trier();

    ElementGraphique* getFirst();
};

template <typename T>
ZoneDessin<T>::ZoneDessin(const ZoneDessin& other)
    : m_elements(other.m_elements)
    , m_hauteur(other.m_hauteur)
    , m_largeur(other.m_largeur)
{
}

template <typename T>
ZoneDessin<T>::ZoneDessin(int h, int l)
    : m_elements()
    , m_hauteur(h)
    , m_largeur(l)
{
}

template <typename T>
ZoneDessin<T>::~ZoneDessin() { }

template <typename T>
void ZoneDessin<T>::dimensionner(int h, int l)
{
    m_hauteur = h;
    m_largeur = l;
}

template <typename T>
int ZoneDessin<T>::largeur() const
{
    return m_largeur;
}

template <typename T>
int ZoneDessin<T>::hauteur() const
{
    return m_hauteur;
}

template <typename T>
void ZoneDessin<T>::ajouter(const T& elt)
{
    m_elements.insert(elt);
}

template <typename T>
bool ZoneDessin<T>::enlever(const T& cle)
{
    auto it = m_elements.find(cle);
    if (it != m_elements.end())
    {
        m_elements.erase(it);
        return true;
    }
    return false;
}

template <typename T>
int ZoneDessin<T>::nbElements() const
{
    return static_cast<int>(m_elements.size());
}

template <typename T>
std::ostream& operator<<(std::ostream& os, const ZoneDessin<T>& opD)
{
    os << "Zone Dessin : largeur = " << opD.largeur() << " hauteur = ";
    os << opD.hauteur() << " nombre d elements = " << opD.nbElements() << endl;
    for (typename std::multiset<T>::const_iterator cit = opD.m_elements.begin();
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

template <typename T>
ElementGraphique* ZoneDessin<T>::recherche(const ElementGraphique& elt) const
{
    T copy(&elt);
    typename multiset<T>::const_iterator itFind = m_elements.find(copy);

    if (itFind != m_elements.end())
    {
        return itFind->base();
    }
    return nullptr;
}

// void ZoneDessin::trier(){
//     sort(m_elements.begin(),m_elements.end(),
//     [](const PEG& a, const PEG& b) {
//                   return a < b;});
// }

template <typename T>
ElementGraphique* ZoneDessin<T>::getFirst()
{
    return m_elements.begin()->base();
}

template <typename T>
void ZoneDessin<T>::eraseFirst(const T& elt)
{
    auto itToDel = m_elements.find(elt);
    if (itToDel != m_elements.end())
    {
        m_elements.erase(itToDel);
    }
}

template <typename T>
void ZoneDessin<T>::eraseAll(const T& elt)
{

    auto range = m_elements.equal_range(elt); //in sets datas are sorted
    m_elements.erase(range.first, range.second);
}

#endif