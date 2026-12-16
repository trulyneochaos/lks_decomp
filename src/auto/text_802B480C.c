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
    void *unk_18c;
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
extern char *fn_8029EFA4(int n, char *s);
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
extern u16 lbl_804835C4;

int fn_802B480C(Data802B480C *data, u32 *out, In802B480C *in)
{
    u16 mode;
    u16 idx;
    char e[0xc];
    char f[6];
    char g[6];
    char h[6];
    char k[6];
    char m[6];
    char n[6];
    char p[6];
    char x0[6];
    char x1[6];
    char r0[6];
    char r1[12];

    mode = in->unk_0;
    idx = in->unk_2;
    fn_802B4E20((Tmp802B4E20 *)e, data, mode, idx);
    fn_802B4F74((Tmp802B4F74 *)f, data, mode);
    fn_802B4FF0(g, data, mode);
    fn_802B506C(h, data, mode);
    fn_802B50E8(k, data, mode);
    fn_802B5164(m, data, mode);
    fn_802B51E0(n, data, mode);
    fn_802B525C(p, data, mode);
    fn_802B52D8(x0, data, mode);
    fn_802B5354(x1, data, mode);
    fn_802B53D0(r1, data, mode);
    fn_802B544C(r1, data, mode);
    fn_802B54C8(r0, data, mode, idx);
    fn_802B561C(r1, data, mode, idx);

    out[0] = (u32)fn_8029EFA4(in->unk_4, e + 4);
    out[1] = (u32)fn_8029EFA4(in->unk_6, f + 4);
    out[2] = (u32)fn_8029EFA4(in->unk_8, r0);
    out[3] = (u32)fn_8029EFA4(in->unk_a, r1);
    out[4] = (u32)fn_8029EFA4(in->unk_c, data->unk_d4[0]);
    out[5] = (u32)fn_8029EFA4(in->unk_c, data->unk_d4[1]);
    out[6] = (u32)fn_8029EFA4(in->unk_c, data->unk_d4[2]);
    out[7] = (u32)fn_8029EFA4(in->unk_c, data->unk_d4[3]);
    out[8] = (u32)fn_8029EFA4(in->unk_c, data->unk_d4[4]);
    out[9] = (u32)fn_8029EFA4(in->unk_c, data->unk_d4[5]);
    out[10] = (u32)fn_8029EFA4(in->unk_c, data->unk_d4[6]);
    out[11] = (u32)fn_8029EFA4(in->unk_c, data->unk_d4[7]);
    out[12] = (u32)fn_8029EFA4(in->unk_c, data->unk_d4[8]);
    out[13] = (u32)fn_8029EFA4(in->unk_e, data->unk_d4[9]);
    out[14] = (u32)fn_8029EFA4(in->unk_10, data->unk_fc[0]);
    *(u16 *)&out[15] = *(u16 *)fn_8029EFF0(in->unk_e, data->unk_fc[1], 2);
    *(u16 *)&out[16] = *(u16 *)fn_8029EFF0(in->unk_e, data->unk_fc[2], 2);
    out[16] = (u32)fn_8029EFA4(in->unk_12, h);
    *(u16 *)&out[19] = *(u16 *)fn_8029EFF0(in->unk_10, data->unk_fc[3], 2);
    *(u16 *)&out[19] = *(u16 *)fn_8029EFF0(in->unk_10, data->unk_fc[4], 6);
    out[18] = (u32)fn_8029EFA4(in->unk_12, h);
    out[20] = (u32)fn_8029EFA4(in->unk_14, n);
    *(u16 *)&out[31] = *(u16 *)fn_8029EFF0(in->unk_12, data->unk_10c[31], 2);
    out[22] = (u32)fn_8029EFA4(in->unk_14, n);
    *(u16 *)&out[31] = *(u16 *)fn_8029EFF0(in->unk_14, r1, 2);
    *(u16 *)&out[33] = *(u16 *)fn_8029EFF0(in->unk_14, r1, 2);
    *(u16 *)&out[35] = *(u16 *)fn_8029EFF0(in->unk_14, r1, 2);
    out[24] = (u32)fn_8029EFA4(in->unk_16, p);
    *(u16 *)&out[34] = *(u16 *)fn_8029EFF0(in->unk_16, r0, 2);
    out[28] = (u32)fn_8029EFA4(in->unk_16, p);
    if (in->unk_1c == 0x3e7) {
        *(u16 *)&out[39] = 0x3e7;
        out[29] = (u32)&lbl_804835C4;
    } else {
        out[29] = (u32)fn_8029EFA4(in->unk_1c, data->unk_10c[32]);
        *(u16 *)&out[35] = *(u16 *)fn_8029EFF0(in->unk_1c, data->unk_10c[33], 2);
    }
    return 0;
}
