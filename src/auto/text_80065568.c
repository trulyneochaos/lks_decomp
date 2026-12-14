// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct Unk {
    u16 unk0;
    u16 unk2;
    u8 pad4[0xcb0 - 0x4];
    u32 unkCB0;
    u32 unkCB4;
    u8 unkCB8[0xd8 - 0x8];
    u32 unkDD4;
    u32 unkDD8;
    u8 unkDDC[0x1290 - 0xddc];
    u32 unk1290;
    u8 unk1294[0x574];
    u32 unk1808;
    u8 unk180C;
} Unk;

extern void fn_800FD330();
extern void fn_801072BC();
extern void fn_800728C0();
extern void fn_8010FCB0();
extern void fn_8009A864();
extern void fn_8010F7D4();
extern void fn_800664CC();
extern void fn_80066528();
#pragma use_lmw_stmw on
typedef char MyChar;
void fn_80065568(Unk* p) {
    u32 i;
    u32 zero = 0;
    u32* q;

    fn_800FD330((char*)p + 4);
    fn_801072BC((char*)p + 0xc8);
    q = (u32*)((char*)p + 0xcb0);
    q[0] = zero;
    q[1] = zero;
    fn_800728C0((char*)p + 0xcb8);
    q = (u32*)((char*)p + 0xdd8);
    q[0] = zero;
    *(u16*)((char*)p + 0) = 0x2c;
    *(u16*)((char*)p + 2) = 0x2c;
    q = (u32*)((char*)p + 0x1290);
    q[0] = zero;
    for (i = 0; i < 2; i++) {
        fn_8010FCB0((char*)p + 0xddc + i * 0x18);
        fn_8010FCB0((char*)p + 0x1294 + i * 0x18);
        fn_8009A864((char*)p + 0xd30 + i * 0x28);
    }
    fn_8009A864((char*)p + 0xd80);
    {
        void (**vt)(char*, int);
        vt = *(void (***)(char*, int))((char*)p + 0xcdc);
        vt[3]((char*)p + 0xcdc, 0);
    }
    fn_8009A864((char*)p + 0xdac);
    q = (u32*)((char*)p + 0xdd4);
    q[0] = 0;
    fn_800664CC(p, (char*)p + 0xddc);
    fn_80066528(p, (char*)p + 0x1294);
    q = (u32*)((char*)p + 0x17f8);
    q[0] = 0;
    q[1] = 0;
    q[4] = 0;
    fn_8010F7D4((char*)p + 0x174c);
    fn_8010F7D4((char*)p + 0x1770);
    fn_8010F7D4((char*)p + 0x1794);
    p->unk1808 &= ~1;
    q = (u32*)((char*)p + 0x180c);
    *(MyChar*)q = 0;
}
