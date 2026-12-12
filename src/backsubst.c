#include "backsubst.h"
/**
 * Zwraca 0 - wsteczne podstawienie zakonczone sukcesem
 * Zwraca 1 - błąd dzielenia przez 0 (element na diagonali = 0)
 * Zwraca 2 - błąd nieprawidłowych rozmiarów macierzy
 */
int  backsubst(Matrix *x, Matrix *mat, Matrix *b) {
    if (mat->r != mat->c || b->r != mat->r || x->r != mat->r)
        return 2; 
    for (int rzad = mat->r - 1; rzad >= 0; rzad--)
    {
        double przekatna = mat->data[rzad][rzad];
        if (przekatna == 0.0)
            return 1;
            
        double suma = 0;
        for (int ile = rzad + 1; ile < mat->c; ile++){
            suma += mat->data[rzad][ile] * x->data[ile][0];
        }        
        x->data[rzad][0] = (b->data[rzad][0] - suma) / przekatna;
    }  
	return 0;
}


