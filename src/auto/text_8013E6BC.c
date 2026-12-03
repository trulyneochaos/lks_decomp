// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma cplusplus on

class CUnk8013E6BC_Sub {
public:
    virtual void v08();
    virtual void v0C();
    virtual short v10();
};

struct CUnk8013E6BC_Entry {
    int type;
    int value;
};

struct CUnk8013E6BC {
    char pad0[0x8];
    CUnk8013E6BC_Entry* unk8;
    char padC[0x4];
    CUnk8013E6BC_Sub* unk10;
};

extern "C" int fn_80133804(CUnk8013E6BC* self, int* arg);
extern "C" void fn_80139F24(CUnk8013E6BC* self, short v);
extern "C" int fn_8014E350();


extern int fn_80133804(char *, int *);
extern void fn_80139F24(char *, int);
extern int fn_8014E350(void);
#pragma use_lmw_stmw on
int fn_8013E6BC(char *self, int arg, unsigned int mode) {
    int idx;
    int v;
    int *e;
    if (mode != 1) {
        return -1;
    }
    idx = fn_80133804(self, &arg);
    {
        char *obj = *(char **)(self + 0x10);
        short s = (*(short (**)(char *))(*(char **)obj + 0x10))(obj);
        fn_80139F24(self, s);
    }
    v = fn_8014E350();
    e = (int *)(*(char **)(self + 8) + idx * 8);
    e[1] = v;
    e[0] = 2;
    return 0;
}
