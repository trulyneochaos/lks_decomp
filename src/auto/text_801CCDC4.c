// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

float fn_8007231C(void);
int fn_801CCDC4(int *p, unsigned int count)
{
    int *base;
    unsigned int i;
    int ok;

    base = p;
    for (i = 0; i < count; i++) {
        float f = fn_8007231C();
        ok = 0;
        if (base[0] == 3) {
            if (base[1] != 0) {
                ok = 1;
            }
        }
        if (ok) {
            int *q = (int *)base[1];
            if (q[0] == 1) {
                *(float *)(q + 1) = f;
            }
        }
        base += 2;
    }
    return 1;
}
