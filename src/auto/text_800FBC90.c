// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct S800FBC90 { int kind; int obj; unsigned count; unsigned *ids; char *out; } S800FBC90;

extern void *fn_80336F78(int *);
extern void fn_80318598(int *, int);
extern char fn_80318344(int *);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_80497270[], lbl_80497250[], lbl_8049723F[], lbl_80497225[];
extern char lbl_80554F24, lbl_805557A8;
void fn_800FBC90(S800FBC90 *self, unsigned id)
{
    int sp8;
    int spC;
    int i;
    char *o;
    int p = self->obj;
    if (p == 0) return;
    sp8 = *(int *)(p + 0xec);
    if (sp8 == 0) return;
    o = (char *)fn_80336F78(&sp8);
    if (o == 0) return;
    switch (self->kind) {
    case 1:
        for (i = 0; i < (int)self->count; i++) {
            if (id == self->ids[i]) {
                char v;
                if (o == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_80497270, 0xa5, lbl_80497250);
                if (o != 0) {
                    if (o == 0) Panic__Q24nw4r2dbFPCciPCce(lbl_8049723F, 0x2c, lbl_80497225, lbl_80554F24, lbl_805557A8);
                    v = (*(unsigned *)(o + 0x14) >> 8) & 1;
                } else v = 0;
                self->out[i] = v;
                return;
            }
        }
        break;
    case 2:
        for (i = 0; i < (int)self->count; i++) {
            if (id == self->ids[i]) {
                fn_80318598(&spC, self->obj);
                if (spC != 0) self->out[i] = fn_80318344(&spC);
                return;
            }
        }
        break;
    }
}
