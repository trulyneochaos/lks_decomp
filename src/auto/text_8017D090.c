// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x6852];
    unsigned short idx;
} Obj;

extern void* lbl_80557568;
extern void* fn_8016FEB0(void*);
extern int fn_8023E494();
extern int fn_8005FE94(int);
extern void fn_802428B0(int, int);
extern void* fn_8005631C(void*, int);
extern void fn_801703C8(void*, int);
int fn_8017D090(void* self, int mode)
{
    char* p;
    void* mgr;
    int b;
    int idx;
    int v;
    int r;
    char* t;

    if (mode != 2) {
        return 0;
    }
    p = fn_8016FEB0(self);
    b = fn_8023E494();
    t = (char*)fn_8005FE94(0);
    idx = *(unsigned short*)(b + 0x6852);
    mgr = lbl_80557568;
    fn_802428B0(b, idx);
    v = *(int*)(t + (unsigned short)(idx - 0x3e8) * 0x24 + 0x479c);
    fn_8005631C(mgr, v);
    r = 0;
    if (p != 0) {
        r = v;
    }
    fn_801703C8((char*)self + 8, r);
    return 1;
}
