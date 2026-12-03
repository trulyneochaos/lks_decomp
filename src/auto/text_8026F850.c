// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[8];
    int unk_8;
    int unk_c;
} S8026F850;

typedef struct {
    int unk_0;
    float unk_4;
} S8026F850B;

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern int lbl_80557800;
extern char lbl_80478708[];
extern int fn_8016FEB0(char *);
extern void *fn_8014E97C(int, int);
extern float fn_8014D8D0(void *);

extern void OSReport(const char *);
extern int fn_8026F850(S8026F850 *self, int mode) {
    int a;
    int b;
    int ok;
    float f;

    if (mode != 2) {
        return 0;
    }
    a = fn_8016FEB0((char *)self);
    b = fn_8016FEB0((char *)self + 8);
    if (fn_8014E97C(lbl_80557800, a) == 0) {
        OSReport(lbl_80478708 + 0x29f);
        return 0;
    }
    f = fn_8014D8D0(self);

    ok = 0;
    if (self->unk_8 == 3 && self->unk_c != 0) {
        ok = 1;
    }
    if (ok) {
        S8026F850B *p = (S8026F850B *)self->unk_c;
        if (p->unk_0 == 1) {
            p->unk_4 = f;
        }
    }
    return 1;
}
