// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct VTable {
    void *pad[4];
    int (*fn10)(void);
} VTable;

typedef struct Obj {
    char pad0[0x28];
    VTable *vt;
    char pad1[0x2b8];
    char tail[0x24];
} Obj;

typedef struct V3 { int a, b, c; } V3;

void fn_802CCB40(void *, void *);
void fn_802CCB7C(void *, void *);
void fn_802CCA84(void);
void fn_802CCA7C(void *, int);
void fn_80149EF4(void *);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_80149DA0(char *self, int *a, int *b)
{
    int v1[3];
    int v2[3];
    short s;

    v1[0] = a[0];
    v1[1] = a[1];
    v1[2] = a[2];
    fn_802CCB40(self + 0x2e4, v1);
    v2[0] = b[0];
    v2[1] = b[1];
    v2[2] = b[2];
    fn_802CCB7C(self + 0x2e4, v2);
    *(char **)(self + 0x304) = self + 0x308;
    fn_802CCA84();
    s = (*(short (**)(void))(**(char **)(self + 0x28) + 0x10))();
    fn_802CCA7C(self + 0x308, s);
    fn_80149EF4(self);
}
