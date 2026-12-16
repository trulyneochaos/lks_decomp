// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u16 unk_0;
    u16 unk_2;
    u16 unk_4;
    u16 unk_6;
    u16 unk_8;
    u16 unk_a;
    u16 unk_c;
    u16 unk_e;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1a;
    u16 unk_1c;
    u8 unk_1e;
} Out802B44C8;

typedef struct {
    u8 unk_0[0xc];
    void *ptrs[112];
    u16 ids[20];
    u8 pad1[0x230 - 0xc - 0x1c0 - 0x28];
    u16 unk_230;
    u8 pad2[0x242 - 0x232];
    u16 unk_242;
    u16 unk_244;
    u8 pad3[0x28a - 0x246];
    u16 unk_28a;
} Data802B44C8;

typedef struct {
    u16 a;
    u8 pad1[2];
    void *b;
    void *c;
} Tmp802B4E20;

typedef struct {
    u16 a;
    void *b;
    void *c;
} Tmp802B4F74;

extern u16 fn_802B4BC4(void);
extern u16 fn_802B4C94(u16 *out, u16 idx);
extern u32 fn_8012EDDC(void);
extern void fn_8029EFA4(u16 idx, void *ptr);
extern void fn_802B4E20(Tmp802B4E20 *out, Data802B44C8 *data, u16 index, int mode);
extern void fn_802B4F74(Tmp802B4F74 *out, Data802B44C8 *data, u16 index);
extern void fn_802B4FF0(void *out, Data802B44C8 *data, u16 index);
extern void fn_802B50E8(void *out, Data802B44C8 *data, u16 index);
extern void fn_802B51E0(void *out, Data802B44C8 *data, u16 index);
extern void fn_802B52D8(void *out, Data802B44C8 *data, u16 index);
extern void fn_802B53D0(void *out, Data802B44C8 *data, u16 index);
extern void fn_802B54C8(void *out, Data802B44C8 *data, u16 index, u16 mode);
extern void fn_802B561C(void *out, Data802B44C8 *data, u16 index, u16 mode);
