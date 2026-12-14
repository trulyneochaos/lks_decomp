// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Obj8026EF4C {
    void **vtable;
    char pad[0xc];
    void *unk_10;
    int key;
} Obj8026EF4C; Obj8026EF4C;

extern void *lbl_80557568;
extern float lbl_8055CC48;
extern float lbl_8055CC50;
extern void *fn_8016FEB0(void);
extern float fn_8016F998(void *);
extern void *fn_8005631C(void *, int);
extern short fn_8014D6A0(void *);
extern void *fn_80056688(void *, int);
extern int fn_8004B4C4(void *);
extern int fn_8014D818(void *);
extern short fn_8004B504(void *);
extern int fn_80056E50(void *, short);
#pragma use_lmw_stmw on
int fn_8026EF4C(char *self, int arg)
{
    Obj8026EF4C *o;
    void *mgr;
    int top;
    int key;
    int i;
    float f31;

    if (arg != 2) {
        return 0;
    }
    mgr = lbl_80557568;
    top = (int)fn_8016FEB0();
    f31 = fn_8016F998(self + 8);
    key = fn_8014D6A0(*(void **)((char *)fn_8005631C(mgr, 1) + 0x10));
    for (i = 0x18; i < 0x144; i++) {
        o = (Obj8026EF4C *)fn_80056688(mgr, i);
        if (o == 0) {
            continue;
        }
        if (fn_8004B4C4(o) == 0) {
            continue;
        }
        if (fn_8014D818(o->unk_10) == 1) {
            continue;
        }
        if (fn_8014D6A0(o->unk_10) != key) {
            continue;
        }
        if (fn_80056E50(self, fn_8004B504(o)) == 0) {
            continue;
        }
        if (top == 0) {
            (*(void (**)(Obj8026EF4C *, float, float))(*(char **)o + 0xa0))(o, lbl_8055CC48, f31);
        } else {
            (*(void (**)(Obj8026EF4C *, float, float))(*(char **)o + 0xa0))(o, lbl_8055CC50, f31);
        }
    }
    return 1;
}
