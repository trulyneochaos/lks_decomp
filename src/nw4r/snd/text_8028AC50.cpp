// nw4r/snd/text_8028AC50.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
int fn_8028A814(void);
int fn_8028BE20(int, int, void*);
int GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(unsigned char, unsigned int, unsigned int);
extern char lbl_804A9B88[];
extern const char lbl_805564D8[];
}

typedef struct {
    unsigned int a;
    unsigned int b;
    unsigned char d;
    unsigned int c;
    unsigned char e;
    unsigned char f;
    unsigned char g;
} Out8028AC50;

static inline int fn_8028AC50_result(int cond)
{
    return cond;
}

static inline int chk1(int self, int a2, unsigned char* fmt)
{
    int r;
    if (fn_8028A814() != 1)
        return 0;
    r = fn_8028BE20(self, a2, fmt);
    if (r != 0)
        r = 1;
    return r;
}

extern "C" int fn_8028AC50(int self, int a2, Out8028AC50* out)
{
    unsigned char fmt[8];
    unsigned int* res;
    unsigned short v;

    if (fn_8028A814() != 1) {
        return 0;
    }
    if (fn_8028BE20(self, a2, fmt) == 0) {
        return 0;
    }
    if (fmt[1] != 1) {
        nw4r::db::Panic(lbl_805564D8, 0x89, lbl_804A9B88);
    }
    res = (unsigned int*)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(fmt[0], *(unsigned int*)(fmt + 4), *(unsigned int*)(self + 0x28));
    if (!res) {
        return 0;
    }
    v = *(unsigned short*)(self + 6);
    out->a = res[0];
    out->b = res[1];
    out->d = *((unsigned char*)res + 8);
    out->c = res[2];
    if (fn_8028AC50_result(v >= 0x103)) {
        out->e = *((unsigned char*)res + 0xd) != 0;
    } else {
        out->e = 0;
    }
    return 1;
}
