#pragma cplusplus on

class CObj80139D30
{
public:
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();

    unsigned int unk_0x04;
    unsigned int unk_0x08;
    unsigned char unk_0x0c;
    unsigned char pad_0x0d[3];
    unsigned int unk_0x10;
    unsigned int unk_0x14;
};

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" CObj80139D30 *lbl_805577D8;
extern "C" CObj80139D30 *lbl_805577D8_obj;
extern "C" void *fn_800733DC(int, void *);
extern "C" void fn_8007347C(void *, void *);
extern "C" void fn_803C7660(int, int, int);
extern "C" CObj80139D30 *fn_80139D30(CObj80139D30 *self, unsigned int a, unsigned int b, unsigned int c);

extern "C" int fn_80139D90(void *arg)
{
    CObj80139D30 *p = 0;
    int ret = 0;
    char *e = 0;

    if (lbl_805577D8 == 0) {
        p = (CObj80139D30 *)fn_800733DC(0x93c, arg);
        if (p != 0) {
            try {
                fn_80139D30(p, 0, 0, 0);
            } catch (...) {
                fn_8007347C(p, arg);
                fn_803C7660(0, 0, 0);
            }
        }
        lbl_805577D8_obj = p;
        ret = 1;
    }
    (void)e;
    return ret;
}
