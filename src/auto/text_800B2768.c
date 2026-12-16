// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on
extern int fn_800E9CC8(void *, int);
extern signed char fn_8011360C(void *);
typedef struct Ent {
    char pad0[0x288];
    int f288;
    char pad1[0x3b4 - 0x28c];
    void *vt3b4;
    char pad2[0x60c - 0x3b8];
    unsigned short f60c;
    char pad3[0x6c8 - 0x60e];
} Ent;
#define VT(o, off) ((*(void ***)(o))[(off) / 4])

void fn_800B2768(char *self, void *arg, int mode)
{
    void **arr;
    char *q;
    unsigned int i;
    if (arg == 0)
        return;
    arr = (void **)(self + 0x76e4);
    q = *(char **)(self + 0x77e4);
    switch (mode) {
    case 1:
        for (i = 0; i < 0x40; i++, arr++) {
            void *o = *arr;
            if (o != 0 && fn_800E9CC8(self + 0x7830, *(int *)((char *)o + 0x4ac)) != 0) {
                switch (fn_8011360C(*arr)) {
                case 0:
                case 3:
                    ((void (*)(void *, void *))VT(*arr, 0x1f8))(*arr, arg);
                    break;
                }
            }
        }
        for (i = 0; i < 0x1e; i++, q += 0x6c8) {
            if (*(int *)(q + 0x288) != 0 && (*(unsigned short *)(q + 0x60c) & 1)) {
                void *r = ((void *(*)(void *))VT(q + 0x3b4, 0x1c))(q + 0x3b4);
                ((void (*)(void *, int, void *))VT(arg, 0x34))(arg, *(int *)((char *)arg + 0xe4), r);
            }
        }
        break;
    case 0:
        for (i = 0; i < 0x40; i++, arr++) {
            if (*arr != 0) {
                switch (fn_8011360C(*arr)) {
                case 0:
                case 3:
                    break;
                default:
                    ((void (*)(void *, void *))VT(*arr, 0x1f8))(*arr, arg);
                    break;
                }
            }
        }
        break;
    case 2:
        for (i = 0; i < 0x40; i++, arr++) {
            if (*arr != 0)
                ((void (*)(void *, void *))VT(*arr, 0x1fc))(*arr, arg);
        }
        for (i = 0; i < 0x1e; i++, q += 0x6c8) {
            if (*(int *)(q + 0x288) != 0 && (*(unsigned short *)(q + 0x60c) & 1)) {
                void *r = ((void *(*)(void *))VT(q + 0x3b4, 0x1c))(q + 0x3b4);
                ((void (*)(void *, int, void *))VT(arg, 0x34))(arg, *(int *)((char *)arg + 0xe4), r);
            }
        }
        break;
    case 3:
        for (i = 0; i < 0x40; i++, arr++) {
            if (*arr != 0 && ((int (*)(void *))VT(*arr, 0x114))(*arr) != 0)
                ((void (*)(void *, void *))VT(*arr, 0x1f8))(*arr, arg);
        }
        break;
    }
}
