// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_800EBB6C(void *p);
extern char lbl_80466058[];
#pragma cplusplus on
#define V1(a) virtual void a##0(); 
#define V4(a) V1(a##a) V1(a##b) V1(a##c) V1(a##d)
class Obj801130DC {
public:
    V4(p) V4(q) V4(r) V4(s) V4(t) V4(u) V4(v) V4(w) V4(x) V4(y) V1(z)V1(zz)V1(zzz)
    virtual int get(void *out, const char *name);
};
#pragma cplusplus reset

#pragma cplusplus on
extern "C" void fn_801130DC(char *self)
{
    char buf[0x30];
    fn_800EBB6C(self + 0xc);
    if (*(short *)(self + 0x700) > 0) {
        *(short *)(self + 0x700) = *(short *)(self + 0x700) - 1;
    }
    if (*(unsigned char *)(self + 0x388) != 0) {
        Obj801130DC *o = (Obj801130DC *)self;
        if (o->get(buf, lbl_80466058 + 0x60) != 0 || o->get(buf, lbl_80466058 + 0x65) != 0) {
            *(float *)(self + 0x38c) = *(float *)(buf + 0xc);
            *(float *)(self + 0x394) = *(float *)(buf + 0x2c);
        }
    }
    *(int *)(self + 0x738) = *(int *)(self + 0x734);
}
#pragma cplusplus reset
