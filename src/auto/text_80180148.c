#pragma use_lmw_stmw on

typedef unsigned char u8;
typedef unsigned int u32;
typedef int s32;

extern char lbl_8046D713[];

extern void OSReport(const char* fmt, ...);
extern int sprintf(char* buf, const char* fmt, ...);
extern u32 fn_80073194(void*);
extern u32 fn_80073208(void*);
extern u8 lbl_80564FE8[];
extern void fn_8018482C(void*, void*);
extern void fn_8018483C(void*, void*);

typedef struct {
    void* unk0;
    u8 pad0[0x8];
    u8* unk0c;
    u8 pad10[0x4];
    int unk14;
    int unk18;
    u8 pad1c[0x34];
    int unk50;
    u8 pad54[0x90];
    void* unkE4[4];
    u8 padF4[0x6c];
    u8 unk160;
} EvtCtx;

