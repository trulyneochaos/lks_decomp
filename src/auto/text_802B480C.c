// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 unk_0[0xc];
    void *unk_c[112];
    u16 unk_1cc[20];
    u8 pad1[0x10];
    void *unk_d4[10];
    void *unk_fc[4];
    void *unk_10c[32];
} Data802B480C;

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
} In802B480C;

typedef struct {
    u16 a;
    u8 pad1[2];
    void *b;
    void *c;
} Tmp802B4E20;

typedef struct {
    u16 a;
    void *b;
} Tmp802B4F74;

extern char *fn_8029EFA4(int n, char *s);
extern void *fn_8029EFF0(int n, char *s, int c);
extern void fn_802B4E20(Tmp802B4E20 *out, Data802B480C *data, u16 index, int mode);
extern void fn_802B4F74(Tmp802B4F74 *out, Data802B480C *data, u16 index);
extern void fn_802B4FF0(void *out, Data802B480C *data, u16 index);
extern void fn_802B506C(void *out, Data802B480C *data, u16 index);
extern void fn_802B50E8(void *out, Data802B480C *data, u16 index);
extern void fn_802B5164(void *out, Data802B480C *data, u16 index);
extern void fn_802B51E0(void *out, Data802B480C *data, u16 index);
extern void fn_802B525C(void *out, Data802B480C *data, u16 index);
extern void fn_802B52D8(void *out, Data802B480C *data, u16 index);
extern void fn_802B5354(void *out, Data802B480C *data, u16 index);
extern void fn_802B53D0(void *out, Data802B480C *data, u16 index);
extern void fn_802B544C(void *out, Data802B480C *data, u16 index);
extern void fn_802B54C8(void *out, Data802B480C *data, u16 index, u16 mode);
extern void fn_802B561C(void *out, Data802B480C *data, u16 index, u16 mode);
extern char lbl_804835C4;
