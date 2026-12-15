// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8045F69C[];
extern char lbl_8045F54C[];
extern char __files[];
extern int OSReport(const char *, ...);
extern int fflush(void *);
extern void exit(int);
extern int fn_80077EB8();

typedef struct {
    int type;
    union {
        int i;
        float f;
        char *s;
    } v;
} Var;

typedef struct {
    char *base;
    char *cur;
    int unk8;
    int unk10;
    int unk14;
    int unk18;
    char *stk;
    char unk20[0x104];
    char unk124[0x100];
    char unk224[0x100];
} Machine;

void fn_80077324(Machine* this, int* arg)
{
    Var* v;
    int r0;
    int idx;
    double oneD = 0.0;

    if (this->cur > this->base + (this->unk18 << 3)) {
        OSReport(lbl_8045F69C + 0x78, lbl_8045F69C + 0xdd);
        if (this->unk14 != 0) {
            if (this->unk10 != 0) {
                OSReport(lbl_8045F69C + 0x8a, lbl_8045F69C + 0xdd);
                fn_80077EB8(this, this->unk14 + this->unk10 * 4);
                exit(1);
            }
        }
    }
    this->cur -= 8;
    v = (Var*)this->cur;
    v->type = 0;
    v->v.i = 0;
    if (v->v.i == 1) {
        r0 = !(oneD == oneD);
    } else {
        r0 = (v->v.i != 0);
    }
    if ((arg[1] != 0) != (r0 != 0)) {
        return;
    }
    idx = *arg;
    this->stk = (char*)this->unk10 + lbl_8045F54C[idx];
}
