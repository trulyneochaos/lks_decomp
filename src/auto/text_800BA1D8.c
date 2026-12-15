// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x18];
    int a, b, c;
} T1;

typedef struct {
    int a, b, c;
    int d, e, f, g, h, i;
} T24;

#pragma use_lmw_stmw on
extern void fn_80059AB4(void);
extern char lbl_80557568[];
extern void *fn_80056614(void *, int);
extern void fn_800651A8(void);
extern int fn_80067D84(int, char *, int *, int *, int, float);
extern void fn_800721F4(void *, void *, unsigned long);
extern void *dtor_8005A028(void *, int);
extern char lbl_8046361D[];
void fn_800BA1D8(char *self, char *arg2, float f1)
{
    int tmp[3];
    T1 t1;
    T24 arr[8];
    int i;
    int n;

    fn_80059AB4();
    {
        void *o = fn_80056614(lbl_80557568, 1);
        (*(void (**)(void *, T1 *))(*(char **)o + 0x18))(o, &t1);
    }
    fn_8010F7B8(&arr[0]);
    fn_8010F7B8(&arr[1]);
    fn_8010F7B8(&arr[2]);
    fn_8010F7B8(&arr[3]);
    fn_8010F7B8(&arr[4]);
    fn_8010F7B8(&arr[5]);
    fn_8010F7B8(&arr[6]);
    fn_8010F7B8(&arr[7]);
    tmp[0] = t1.a;
    tmp[1] = t1.b;
    tmp[2] = t1.c;
    fn_800651A8();
    n = fn_80067D84((int)self, lbl_8046361D, tmp, (int *)&arr[0], 8, f1);
    if (n != 0) {
        for (i = 0; i < n; i++) {
            if (fn_8010F808(&arr[i]) != 0) {
                fn_800721F4(self, &arr[i], 0x24);
                dtor_8005A028(&arr[7], -1);
                dtor_8005A028(&arr[6], -1);
                dtor_8005A028(&arr[5], -1);
                dtor_8005A028(&arr[4], -1);
                dtor_8005A028(&arr[3], -1);
                dtor_8005A028(&arr[2], -1);
                dtor_8005A028(&arr[1], -1);
                return;
            }
        }
    }
    dtor_8005A028(&arr[7], -1);
    dtor_8005A028(&arr[6], -1);
    dtor_8005A028(&arr[5], -1);
    dtor_8005A028(&arr[4], -1);
    dtor_8005A028(&arr[3], -1);
    dtor_8005A028(&arr[2], -1);
    dtor_8005A028(&arr[1], -1);
    return;
}
