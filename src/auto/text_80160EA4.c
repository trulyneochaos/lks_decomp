// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_804A2490[];
extern unsigned char lbl_804A24B4[][4];
extern const float lbl_8055AB30, lbl_8055AB18, lbl_8055AB14, lbl_8055AB2C, lbl_80555B9C;
extern float fn_8008538C(void *);
extern void fn_80085084(void *, float);
extern void fn_80116B50(void *, float);
extern void fn_8004BFD8(void *, void *, float);
extern void *fn_8007FA7C(), *fn_8007E62C();
int fn_80160EA4(unsigned char *self, void *model, void *other, int *mat, char *obj, void *ref, int height)
{
    typedef struct { float x, y, z; } Vec;
    Vec pos, scale, dir, a, b, c, d;
    unsigned char col[4], def[4];
    int index;
    void *anim, *node;
    float t;
    if (obj) {
    (*(void (***)(void *))obj)[138](obj);
    scale.x = scale.y = scale.z = lbl_8055AB30;
    index = (signed char)fn_80264E24(obj);
    anim = fn_8007FA7C(model, lbl_804A2490);
    if (anim) {
        t = lbl_8055AB18 - (*(float (***)(void *))obj)[55](obj);
        if (height > 0) t = lbl_8055AB14;
        if (t < lbl_8055AB14) t = lbl_8055AB14;
        if (lbl_8055AB18 < t) t = lbl_8055AB18;
        fn_80085084(anim, t * fn_8008538C(anim));
    }
    (*(void (***)(void *, Vec *))obj)[6](obj, &pos);
    pos.y += height;
    if (!self[0] && self[21376]) {
        t = *(float *)(obj + 1796);
        if (*(short *)(obj + 1792) < 30) {
            t -= lbl_8055AB2C;
            if (lbl_8055AB18 < t) t = lbl_8055AB18;
            else if (t < lbl_8055AB14) t = lbl_8055AB14;
            fn_80116B50(obj, t);
        }
        (*(void (***)(void *, float))model)[22](model, t);
    } else {
        (*(void (***)(void *, float))model)[22](model, lbl_8055AB18);
    }
    a = pos;
    fn_8007E818(model, &a);
    b = scale;
    fn_8007EA00(model, &b);
    fn_8007EFE8(model);
    fn_8007F12C(model);
    node = fn_8007E62C(model);
    if (node) (*(void (***)())node)[3](node, 2, 0, 0);
    if (other) {
        fn_80059BA8(&dir, ref, &pos);
        fn_80072780(&dir, &dir);
        fn_8004BFD8(&dir, &dir, lbl_80555B9C);
        fn_8004BFF4(&dir, &dir, &pos);
        c = dir;
        fn_8007E818(other, &c);
        d = scale;
        fn_8007EA00(other, &d);
        fn_8007EFE8(other);
        fn_8007F12C(other);
    }
    if (*mat) {
        if (index >= 0 && index < 4) {
            col[0] = lbl_804A24B4[index][0];
            col[1] = lbl_804A24B4[index][1];
            col[2] = lbl_804A24B4[index][2];
            col[3] = lbl_804A24B4[index][3];
            fn_80335558(mat, 0, col);
        } else {
            def[0] = lbl_804A24B4[0][0];
            def[1] = lbl_804A24B4[0][1];
            def[2] = lbl_804A24B4[0][2];
            def[3] = lbl_804A24B4[0][3];
            fn_80335558(mat, 0, def);
        }
    }
    return 1;
    }
    return 0;
}
