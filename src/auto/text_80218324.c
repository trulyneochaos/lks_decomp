// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern void fn_801BD27C(void);
extern int fn_801BE4C4(void);
extern void fn_80272558(void *, int, int);
extern int fn_80164EB8(void *, int);
extern void fn_80169180(void);
extern void *fn_80190C38(void);
extern int fn_80191284(void *);
extern void fn_80217DD0(void *, void *, int);
extern void fn_802125AC(char *, void *);
extern void fn_80212668(char *, float);
extern void fn_801649F8(void *, int);
extern int lbl_80556100;
extern const float lbl_8055C2E0;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80218324(char *self)
{
    int obj;
    void *h;
    int v[3];
    int a[3];

    obj = fn_80166CB8(*(void **)(self + 0x78), 0x13);
    if (obj != 0) {
        fn_801BD27C();
        if (fn_801BE4C4() != 0) {
            fn_80272558(self + 0x18, 1, 0);
        }
        if (fn_80164EB8((void *)obj, 0) != 0) {
            *(int *)(self + 0x10) = 3;
            *(int *)(self + 0xb0) = 0;
            fn_80169180();
            h = fn_80190C38();
            fn_80217DD0(a, (void *)obj, fn_80191284(self + 0x18));
            v[0] = a[0];
            v[1] = a[1];
            v[2] = a[2];
            fn_802125AC(h, v);
            fn_80212668(h, lbl_8055C2E0);
            fn_801649F8((void *)obj, lbl_80556100);
        }
    }
}
