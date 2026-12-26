// nw4r/snd/text_8028AE88.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
int fn_8028A814(void);
int fn_8028BE20(int, int, void*);
void* GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(unsigned char, unsigned int, unsigned int);
extern char lbl_804A9B38[];
extern const char lbl_805564C8[8];
}

typedef struct {
    unsigned int a;
    unsigned int b0;
    unsigned char b8;
} Out8028AE88;

extern "C" int fn_8028AE88(int self, int a2, Out8028AE88* out)
{
    unsigned char fmt[8];
    unsigned int* res;
    unsigned int a;
    unsigned int b;
    unsigned int tmp;
    unsigned short v;

    if (fn_8028A814() != 3) {
        return 0;
    }
    if (!fn_8028BE20(self, a2, fmt)) {
        return 0;
    }
    tmp = *(unsigned int*)(self + 0x28);
    if (fmt[1] != 3) {
        nw4r::db::Panic(lbl_805564C8, 0x8b, lbl_804A9B38);
    }
    res = (unsigned int*)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(fmt[0], *(unsigned int*)(fmt + 4), tmp);
    if (!res) {
        return 0;
    }
    v = *(unsigned short*)(self + 6);
    a = *res;
    out->a = a;
    b = *((unsigned char*)res + 8);
    out->b0 = b;
    if (v >= 0x103) {
        out->b8 = *((unsigned char*)res + 9) != 0;
    } else {
        out->b8 = 0;
    }
    return 1;
}
