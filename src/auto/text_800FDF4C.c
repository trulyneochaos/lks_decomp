// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
struct sdf { char a[0x68]; float f; };

extern char *fn_80059AB4(void);
extern void fn_80051F18(void *);
extern void fn_800647B8(void *, void *, void *);
extern void fn_80064600(void *);
extern float *fn_801009C0(void *);
extern float fn_80107024(void *);
extern void fn_800FB248(void *, void *);
extern int fn_80397C58(float *, float);
extern int fn_802250C0(void *);
extern int fn_80100974(void *);
extern void fn_80100F90(void *, void *, void *);
extern double lbl_8055A170;
extern float lbl_8055A168;
void fn_800FDF4C(char *self, char *other)
{
    int i;
    int *p;
    struct sdf s;

    if (*(void **)(self + 0x6c) != 0)
        fn_80051F18(*(void **)(self + 0x6c));
    if (*(void **)(self + 0x70) != 0)
        fn_80051F18(*(void **)(self + 0x70));
    fn_800647B8(self, other, s.a + 0x24);
    fn_80064600(s.a + 0x14);
    i = 0;
    p = *(int **)(self + 0x10);
    while ((unsigned int)i < *(unsigned int *)(self + 0xc)) {
        float *obj = fn_801009C0((void *)*p);
        float f;

        f = fn_80107024((char *)*p + 0xc);
        if (obj != 0) {
            char *ob = (char *)*p;

            ob[0xa50] = 0;
            fn_800FB248(obj, s.a + 8);
            if (fn_80397C58((float *)(s.a + 8), f) == 0) {
                if (fn_802250C0(fn_80059AB4() + 0x2524) != 0) {
                    if (fn_802250C0(fn_80059AB4() + 0x2524) != 0) {
                        if (fn_80100974((void *)*p) == 0x28f0) {
                            if ((float)*(int *)(other + 4) - lbl_8055A170 >= lbl_8055A168) {
                                char *o = (char *)fn_801009C0((void *)*p);

                                o[0xa50] = 1;
                                fn_80100F90(o, *(void **)(self + 0x6c), *(void **)(self + 0x70));
                            }
                        }
                    }
                }
            }
        }
        i++;
        p++;
    }
}
