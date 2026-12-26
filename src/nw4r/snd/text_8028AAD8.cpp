// nw4r/snd/text_8028AAD8.cpp: native C++.

namespace nw4r { namespace db {
void Panic(const char* file, int line, const char* msg, ...);
}}

extern "C" {
void* GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(int, int, void*);
extern char lbl_80556538;
extern char lbl_80556540;
extern char lbl_80556530;
extern char lbl_804A9D68[];
extern char lbl_804A9D90[];
extern char lbl_804A9D40[];
}

typedef struct ResData_ {
    unsigned int size;
    unsigned char dataType;
    unsigned char unk5;
} RefData;

typedef struct {
    unsigned char count;
    unsigned char unk1;
    unsigned short unk2;
    unsigned int unk4;
    RefData* data;
} ResDic;

static inline char* getRes(int a)
{
    return *(char**)(a + 0x28);
}

#pragma use_lmw_stmw on
extern "C" int fn_8028AAD8(int a, unsigned int idx, unsigned char* out)
{
    char* s;
    char* res;
    char* p;
    char* d;
    int ret = 0;

    s = *(char**)(a + 0x28);
    if (*(unsigned char*)(s + 1) != 0) {
        nw4r::db::Panic((const char*)&lbl_80556538, 0x88, lbl_804A9D68);
    }
    res = (char*)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char*)s, *(int*)(s + 4), (void*)s);
    if (res == 0) {
        return 0;
    }
    if (idx >= *(unsigned int*)res) {
        return 0;
    }
    if (*(unsigned short*)(a + 6) >= 0x101) {
        s = *(char**)(a + 0x28);
        res += idx * 8;
        if (*(unsigned char*)(res + 5) != 0) {
            nw4r::db::Panic((const char*)&lbl_80556540, 0x88, lbl_804A9D90);
        }
        p = (char*)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char*)(res + 4), *(int*)(res + 8), (void*)s);
    } else {
        res += idx * 8;
        p = *(char**)(res + 8) + *(int*)(a + 0x28);
    }
    if (p == 0) {
        return 0;
    }
    s = *(char**)(a + 0x28);
    if (*(unsigned char*)(p + 0xd) != 0) {
        nw4r::db::Panic((const char*)&lbl_80556530, 0x88, lbl_804A9D40);
    }
    d = (char*)GetDataRefAddressImpl__Q44nw4r3snd6detail4UtilFQ54nw4r3snd6detail4Util7RefTypeUlPCv(*(unsigned char*)(p + 0xc), *(int*)(p + 0x10), (void*)s);
    if (d != 0) {
        ret = 1;
        *(unsigned int*)out = *(unsigned int*)d;
        out[4] = *(unsigned char*)(d + 4);
        out[5] = *(unsigned char*)(d + 5);
        out[6] = *(unsigned char*)(d + 6);
    }
    return ret;
}
