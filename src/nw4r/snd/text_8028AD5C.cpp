// nw4r/snd/text_8028AD5C.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
int fn_8028A814(void);
int fn_8028BE20(int, int, void*);
int GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int, int, int);
extern char lbl_804A9B60[];
extern unsigned int lbl_805564D0;
}

typedef struct {
    unsigned int a;
    unsigned short f4;
    unsigned short f6;
} Out8028AD5C;

typedef struct {
    unsigned int a;
    unsigned short f4;
    unsigned short f6;
} Ref8028AD5C;

extern "C" int fn_8028AD5C(int self, int a2, Out8028AD5C* out)
{
    unsigned char fmt[8];
    Ref8028AD5C* res;
    unsigned int tmp;
    unsigned short v;
    int ok;

    if (fn_8028A814() != 2) {
        return 0;
    }
    if (!fn_8028BE20(self, a2, fmt)) {
        return 0;
    }
    tmp = *(unsigned int*)(self + 0x28);
    if (fmt[1] != 2) {
        nw4r::db::Panic((const char*)lbl_805564D0, 0x8a, lbl_804A9B60);
    }
    res = (Ref8028AD5C*)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(fmt[0], *(unsigned int*)(fmt + 4), tmp);
    if (!res) {
        return 0;
    }
    v = *(unsigned short*)(self + 6);
    out->a = res->a;
    out->f6 = res->f6;
    if (v >= 0x104) {
        out->f4 = res->f4;
    } else {
        out->f4 = 0;
    }
    ok = 0;
    for (;;) {
        unsigned int r = (unsigned int)res->f4;
        if (r & 1) {
            out->f4++;
        } else if (r & 0xffff) {
            ok = r >> 16 ? 0 : 1;
        } else {
            ok = 1;
        }
        break;
    }
    return ok;
}
