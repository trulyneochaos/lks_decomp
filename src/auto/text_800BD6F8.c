// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma save_gprs_off
#pragma save_gprs_r31
struct Obj;
struct VT { char pad[0x38]; void (*f)(struct Obj *, int, int); };
struct Obj { struct VT *vt; };
extern void *lbl_80557568;
extern char lbl_8046361D[];
extern void *fn_8005631C(void *, int);
extern void OSReport(const char *, ...);

void fn_800BD6F8(char *self, int a, int b)
{
    int off;
    unsigned i;

    for (i = 0, off = 0; i < *(unsigned *)(self + 0x8a4); i++, off += 4) {
        struct Obj *q = (struct Obj *)fn_8005631C(lbl_80557568, *(int *)(self + off + 0x6c0));
        if (q == 0) {
            OSReport(lbl_8046361D + 0x1c4, i);
        } else {
            q->vt->f(q, a, b);
        }
    }
}
