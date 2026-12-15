extern char lbl_80486570[];
extern int fn_80165370(void *, unsigned char, const char *);
extern int fn_80165250(void *, float *, const char *);
extern int fn_80165414(void *, const char *, int, void *);
extern void fn_8019DCC0(void *);

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80486570[];
extern int fn_80166CB8(void *, int);
extern unsigned char fn_80166050(void *, const char *);
extern int fn_80165370(void *, unsigned char, const char *);
extern int fn_80165250(void *, float *, const char *);
extern int fn_80165414(void *, const char *, int, void *);
extern void fn_8019BAA0(void);
#pragma use_lmw_stmw on
void fn_802DEA28(char *self)
{
    char *obj;
    const char *name;
    int mode;

    if (*(char **)(self + 4) == 0) {
        return;
    }
    obj = (char *)fn_80166CB8(*(char **)(self + 4), 0x3d);
    if (obj == 0) {
        return;
    }
    mode = *(int *)(self + 0x1238);
    name = lbl_80486570 + 0x63;
    switch (mode) {
    case 0:
        *(int *)(self + 0x1238) = 2;
        break;
    case 2:
        fn_80165370(obj, 0xf + fn_80166050(obj, name), name);
        if (fn_80166050(obj, name) >= 0xff - 0xf) {
            fn_80165370(obj, 0xff, name);
            *(int *)(self + 0x1238) = 3;
        }
        break;
    case 4:
        fn_80165370(obj, fn_80166050(obj, name) - 0x1e, name);
        if (fn_80166050(obj, name) <= 0x1e) {
            fn_80165370(obj, 0, name);
            if (*(int *)(self + 0x123c) != 0) {
                ((void (**)(void *, int))(*(char *const *)(self + 0x1240)))[5](
                    *(void **)(self + 0x1240), *(int *)(self + 0x123c));
                *(int *)(self + 0x123c) = 0;
            }
            *(int *)(self + 0x1238) = 0;
            *(int *)(self + 0x1234) = -1;
        }
        break;
    }

    if (*(int *)(self + 0x123c) != 0) {
        float local[2];
        local[0] = *(float *)(self + 0x1264);
        local[1] = *(float *)(self + 0x1268);
        fn_80165250(obj, local, lbl_80486570 + 0x71);
        fn_80165414(obj, lbl_80486570 + 0x71, 0, self + 0x1244);
    }

    if (*(int *)(self + 0x1238) != 0) {
        fn_8019BAA0();
    }
}
