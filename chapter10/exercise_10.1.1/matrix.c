#include<assert.h>

int get_k(int i, int j, int i_ratio, int j_ratio) {
    int k = 0;
    int pos = 0;
    while (i > 0 || j > 0) {
        for (int l = 0; l < j_ratio; l++) {
            k += (j & 1) << pos++;
            j >>= 1;
        }

        for (int l = 0; l < i_ratio; l++) {
            k += (i & 1) << pos++;
            i >>= 1;
        }
    }

    return k;
}


int main(void) {
    int i_ratio = 2;
    int j_ratio = 1;

    int i = 5;
    int j = 2;

    assert(get_k(i, j, i_ratio, j_ratio) == 26);
}
