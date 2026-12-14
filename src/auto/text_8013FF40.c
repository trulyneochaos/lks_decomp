// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80466F10[];
extern void *lbl_80557568;
extern double lbl_8055A8A0;
extern int fn_801336B4(char *, int **);
extern float fn_8013375C(const char *, int **);
extern void *fn_80056614(void *, int);

typedef struct Obj8013FF40 Obj8013FF40;
struct Obj8013FF40 {
    void **vtable;
    char pad[0xc8];
    void (*unk_cc)(Obj8013FF40 *, int);
    char pad2[8];
    int (*unk_d8)(Obj8013FF40 *);
};

int fn_8013FF40(void *self, int key)
{
    Obj8013FF40 *obj;
    int id;
    int iv;
    int v;
    int n;
    float f;

    id = (short)fn_801336B4(self, (int **)&key);
    f = fn_8013375C(self, (int **)&key);
    obj = fn_80056614(lbl_80557568, id);
    n = obj->unk_d8(obj);
    v = (int)((float)n * f);
    if (v < 0) {
        v = 0;
    }
    if (v > n) {
        v = n;
    }
    obj->unk_cc(obj, v);
    return 0;
}
