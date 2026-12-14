// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec3;

extern const float lbl_8055E0D0;
extern const float lbl_8055E0D4;
extern char lbl_80487007[];
extern void *lbl_8055B330;
extern int lbl_80556940;
extern void *fn_80166CB8(void *, void *);
extern int fn_80164BD8(void *, int, void *);
extern void fn_80169180(void);
extern void fn_80190C38(void);
extern void fn_802124EC(void *, int);
extern void fn_801972B4(void *, int);
extern Vec3 *fn_8004CCE0(Vec3 *, float, float, float);
extern int fn_8029FA08(void *, int, int, void *, int, int, Vec3 *, float);

#pragma schedule on
#pragma peephole on
#pragma global_optimizer on

int f_802E9090(char *self)
{
    void *entry;
    Vec3 vec;
    Vec3 vec2;

    entry = fn_80166CB8(*(void **)(self + 0x78), lbl_8055B330);
    if (entry != 0) {
        fn_80164BD8(entry, 1, (void *)lbl_80556940);
        switch (*(int *)(self + 0x7c)) {
        case 0:
            fn_80164BD8(entry, 1, lbl_80487007 + 0x29);
            break;
        case 1:
            fn_80164BD8(entry, 1, lbl_80487007 + 0x34);
            break;
        case 2:
            fn_80164BD8(entry, 1, lbl_80487007 + 0x3f);
            break;
        case 3:
            fn_80164BD8(entry, 1, lbl_80487007 + 0x4a);
            break;
        }
    }
    fn_80169180();
    fn_80190C38();
    fn_802124EC((void *)0, 0);
    fn_801972B4(self + 0x80, 0);
    vec = *fn_8004CCE0(&vec2, lbl_8055E0D4, lbl_8055E0D4, lbl_8055E0D4);
    if (fn_8029FA08(self, 3, 0, lbl_80487007 + 0x1a, 0, 3, &vec, lbl_8055E0D0) != 0) {
        *(int *)(self + 0x10) = 3;
        return 1;
    }
    return 0;
}

void fn_802E9090(char *self)
{
    void *entry;
    Vec3 vec;
    Vec3 vec2;

    entry = fn_80166CB8(*(void **)(self + 0x78), lbl_8055B330);
    if (entry != 0) {
        fn_80164BD8(entry, 1, (void *)lbl_80556940);
        switch (*(int *)(self + 0x7c)) {
        case 0:
            fn_80164BD8(entry, 1, lbl_80487007 + 0x29);
            break;
        case 1:
            fn_80164BD8(entry, 1, lbl_80487007 + 0x34);
            break;
        case 2:
            fn_80164BD8(entry, 1, lbl_80487007 + 0x3f);
            break;
        case 3:
            fn_80164BD8(entry, 1, lbl_80487007 + 0x4a);
            break;
        }
    }
    fn_80169180();
    fn_80190C38();
    fn_802124EC((void *)0, 0);
    fn_801972B4(self + 0x80, 0);
    vec = *fn_8004CCE0(&vec2, lbl_8055E0D4, lbl_8055E0D4, lbl_8055E0D4);
    if (fn_8029FA08(self, 3, 0, lbl_80487007 + 0x1a, 0, 3, &vec, lbl_8055E0D0) != 0)
        *(int *)(self + 0x10) = 3;
}
