#ifndef ZONEDESSIN_H
#define ZONEDESSIN_H

#include "ElementGraphique.h"
#include <map>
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

    bool operator<(const PEG& pEG ) const{
        return (*(this->m_constBase)) < (*(pEG.m_constBase));
    }

    bool operator>(const PEG& pEG ) const{
        return (*(this->m_constBase)) > (*(pEG.m_constBase));
    }
};

template<typename T1, typename T2>
class ZoneDessin
{
private:

    std::map<T1, T2> m_elements;
    int m_hauteur;
    int m_largeur;

public:

    ZoneDessin(const ZoneDessin&);

    ZoneDessin(int=100, int=100);

    virtual ~ZoneDessin();

    void dimensionner(int, int);

    int largeur() const;

    int hauteur() const;

    void ajouter(const T1& , const T2& );

    bool enlever(const T1& );


    int nbElements() const;


    template<typename U1, typename U2>
    friend std::ostream& operator<<(std::ostream& os, const ZoneDessin<U1, U2>& opD);

    ElementGraphique * recherche(const ElementGraphique &) const;
    
    //void trier();


    ElementGraphique * getFirst();

};




template<typename T1, typename T2>
ZoneDessin<T1, T2>::ZoneDessin(const ZoneDessin& other)
    : m_elements(other.m_elements)
    , m_hauteur(other.m_hauteur)
    , m_largeur(other.m_largeur)
{
}

template<typename T1, typename T2>
ZoneDessin<T1, T2>::ZoneDessin(int h, int l)
    : m_elements()
    , m_hauteur(h)
    , m_largeur(l)
{
}


template<typename T1, typename T2>
ZoneDessin<T1, T2>::~ZoneDessin() { }

template<typename T1, typename T2>
void ZoneDessin<T1, T2>::dimensionner(int h, int l)
{
    m_hauteur = h;
    m_largeur = l;
}

template<typename T1, typename T2>
int ZoneDessin<T1, T2>::largeur() const
{
    return m_largeur;
}

template<typename T1, typename T2>
int ZoneDessin<T1, T2>::hauteur() const
{
    return m_hauteur;
}

template<typename T1, typename T2>
void ZoneDessin<T1, T2>::ajouter(const T1& cle, const T2& valeur)
{
    m_elements[cle] = valeur;
}

template<typename T1, typename T2>
bool ZoneDessin<T1, T2>::enlever(const T1& cle)
{
    auto it = m_elements.find(cle);
    if (it != m_elements.end())
    {
        m_elements.erase(it);
        return true;
    }
    return false;
}


template<typename T1, typename T2>
int ZoneDessin<T1, T2>::nbElements() const
{
    return static_cast<int>(m_elements.size());
}


template<typename T1, typename T2>
std::ostream& operator<<(std::ostream& os, const ZoneDessin<T1, T2>& opD)
{
    os << "Zone Dessin : largeur = " << opD.largeur() << " hauteur = ";
    os << opD.hauteur() << " nombre d elements = " << opD.nbElements() << endl;
    for (typename std::map<T1,T2>::const_iterator cit = opD.m_elements.begin();
         cit != opD.m_elements.end(); cit++)
    {
        ElementGraphique* p = cit->first.base();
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


template<typename T1, typename T2>
ElementGraphique* ZoneDessin<T1, T2>::recherche(const ElementGraphique& elt) const
{
    T1 copy(&elt);
    typename map<T1,T2>::const_iterator itFind = m_elements.find(copy);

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

template<typename T1, typename T2>
ElementGraphique* ZoneDessin<T1, T2>::getFirst()
{
    return m_elements.begin()->base(); 
}



#endif