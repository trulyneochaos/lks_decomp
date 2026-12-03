// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x10];
    unsigned int id;
    char pad1[0x34];
    float vec[3];
    char pad2[0x4];
    unsigned short *shape;
} Ent;

extern float lbl_80559260;
void fn_800A43F8(char **out, char *cand, int n)
{
    int count = 0;
    int off = 0;
    int i = 0;
    char *c = cand;

    while (i < n) {
        char *p = c;
        int found = 0;
        int j;

        for (j = 0; j < count; j++) {
            char *q = out[j];
            unsigned short *a = *(unsigned short **)(p + 0x54);
            unsigned short *b = *(unsigned short **)(q + 0x54);

            if (a[0] == b[0] && a[1] == b[1] && a[2] == b[2]) {
                found = 1;
                break;
            }
            {
                float *fa = (float *)(p + 0x48);
                float *fb = (float *)(q + 0x48);
                float dot = fa[0] * fb[0] + fa[1] * fb[1] + fa[2] * fb[2];
                if (dot > lbl_80559260 && *(unsigned int *)(p + 0x10) < *(unsigned int *)(q + 0x10)) {
                    found = 1;
                    break;
                }
            }
        }
        if (!found) {
            *(char **)((char *)out + off) = p;
            count++;
            off += 4;
        }
        c += 100;
        i++;
    }
}
