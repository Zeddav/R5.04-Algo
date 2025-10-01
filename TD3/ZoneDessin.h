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

    bool operator<(const PEG& pEG ) const{
        return (*(this->m_constBase)) < (*(pEG.m_constBase));
    }

    bool operator>(const PEG& pEG ) const{
        return (*(this->m_constBase)) > (*(pEG.m_constBase));
    }
};


class ZoneDessin
{
private:

    std::set<PEG> m_elements;
    int m_hauteur;
    int m_largeur;

public:

    ZoneDessin(const ZoneDessin&);

    ZoneDessin(int=100, int=100);

    virtual ~ZoneDessin();

    void dimensionner(int, int);

    int largeur() const;

    int hauteur() const;

    void ajouter(ElementGraphique *);

    bool enlever(const ElementGraphique &);

    ElementGraphique * element(int) const;

    int nbElements() const;

    friend ostream& operator<<(ostream& os, const ZoneDessin& opD);

    // int indice (const ElementGraphique &) const;
    // int indice2 (const ElementGraphique &) const;

    ElementGraphique * recherche(const ElementGraphique &) const;
    
    void trier();


    ElementGraphique * getFirst();

};






#endif