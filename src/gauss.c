#include "gauss.h"
#include <math.h>
/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
int eliminate(Matrix *mat, Matrix *b){
    for (int i = 0; i < mat->r - 1; i++) {
		if (fabs(mat->data[i][i]) < 1e-12) {
			return 1;
		}
		for (int j = i + 1; j < mat->r; j++) {
				double factor = mat->data[j][i] / mat->data[i][i];
				for (int k = i; k < mat->c; k++) {
					mat->data[j][k] -= factor * mat->data[i][k];
				}
				b->data[j][0] -= factor * b->data[i][0];
		}
	}
	if (fabs(mat->data[mat->r - 1][mat->r - 1]) < 1e-12) {
		return 1;
	}
	return 0;
}

