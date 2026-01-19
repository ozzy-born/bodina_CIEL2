#ifndef CCHAMBRE_H
#define CCHAMBRE_H

class CChambre
{
public:
    CChambre(int num = 0);
    ~CChambre();
    void reserver();
    void liberer();
    bool estDisponible() const;
    int getNumero() const;
    void setNumero(const int num );

private:
    bool disponible;
    int numero;
};

#endif
