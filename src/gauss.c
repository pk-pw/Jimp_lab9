#include "gauss.h"
#include <math.h>
/**
 * Zwraca 0 - elimnacja zakonczona sukcesem
 * Zwraca 1 - macierz osobliwa - dzielenie przez 0
 */
void swap_rows(Matrix *mat, Matrix *b, int row1, int row2) {
	if (row1 == row2) {
		return;
	}
	for (int i = 0; i < mat->c; i++) {
		double temp = mat->data[row1][i];
		mat->data[row1][i] = mat->data[row2][i];
		mat->data[row2][i] = temp;
	}
	double temp_b = b->data[row1][0];
	b->data[row1][0] = b->data[row2][0];
	b->data[row2][0] = temp_b;
}
int eliminate(Matrix *mat, Matrix *b){
	double max = 0;
	int max_row = 0;
    for (int i = 0; i < mat->r - 1; i++) {
		max = 0;
		max_row = i;
		for (int j = i; j < mat->r; j++) {
			if (fabs(mat->data[j][i]) > max) {
				max = fabs(mat->data[j][i]);
				max_row = j;
			}
		}
		if (max < 1e-12) {
			return 1;
		}
		if( max_row != i) {
			swap_rows(mat, b, i, max_row);
		}
		for (int r= i+1; r < mat->r; r++) {
			double factor = mat->data[r][i] / mat->data[i][i];
			for (int c = i; c < mat->c; c++) {
				mat->data[r][c] -= factor * mat->data[i][c];
			}
			b->data[r][0] -= factor * b->data[i][0];
		}
	}
	if (fabs(mat->data[mat->r-1][mat->r-1]) < 1e-12) {
		return 1;
	}
	return 0;
}

