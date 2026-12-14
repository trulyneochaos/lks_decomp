// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on

extern void fn_8005369C(void);
extern const float lbl_805586BC;
extern const float lbl_805586A8;
typedef void (*FnVoid80053224)(void *);
typedef int (*FnInt80053224)(void *);
typedef float (*FnFloat80053224)(void *);
typedef void (*FnCall80053224)(void *, int, float);
void fn_80053224(char *self)
{
    unsigned int count = *(unsigned short *)(self + 0x3a14);
    char **p = (char **)(self + 0x3a18);
    unsigned int i = 0;

    fn_8005369C();
    while (i < count) {
        char *obj = *p;
        if (*(unsigned char *)(obj + 0x4c8) != 0) {
            float v = (*(FnFloat80053224 *)(*(int *)obj + 0x9c))(obj);
            if ((*(FnInt80053224 *)(*(int *)obj + 0x110))(obj) != 0 && v > lbl_805586A8) {
                *(unsigned int *)(obj + 0x348) |= 2;
                v = (*(FnFloat80053224 *)(*(int *)obj + 0xbc))(obj);
                if (v < lbl_805586BC) {
                    char *a = *(char **)(self + 0x3bb4);
                    (*(FnCall80053224 *)(*(int *)a + 0x34))(a, *(int *)(a + 0xe4), v);
                } else {
                    char *a = *(char **)(self + 0x3bb0);
                    (*(FnCall80053224 *)(*(int *)a + 0x34))(a, *(int *)(a + 0xe4), v);
                }
            }
        }
        i++;
        p++;
    }
}
