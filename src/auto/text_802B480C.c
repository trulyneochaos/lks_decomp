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
    int idx;
    Tmp802B4E20 e;
    Tmp802B4F74 f;
    u16 b0[2];
    u16 g0[2];
    u16 h0[2];
    u16 k0[2];
    u16 m0[3];
    u16 n0[3];
    u16 p0[2];
    u16 x0[2];
    u16 x1[2];
    u32 t0, t1;

    mode = in->unk_0;
    idx = in->unk_2;
    fn_802B4E20(&e, data, mode, idx);
    fn_802B4F74((Tmp802B4F74 *)b0, data, mode);
    fn_802B4FF0(&g0, data, mode);
    fn_802B506C(&h0, data, mode);
    fn_802B50E8(&k0, data, mode);
    fn_802B5164(&m0, data, mode);
    fn_802B51E0(&p0, data, mode);
    fn_802B525C(&x0, data, mode);
    fn_802B52D8(&x1, data, mode);
    fn_802B5354(&t0, data, mode);
    fn_802B53D0(&t1, data, mode);
    fn_802B544C((u16 *)((char *)&t1 + 0), data, mode);
    fn_802B54C8((u16 *)&t0, data, mode, idx);
    fn_802B561C((u16 *)&t1, data, mode, idx);
    out[0] = (u32)fn_8029EFA4(in->unk_4, e.b);
    out[1] = (u32)fn_8029EFA4(in->unk_6, f.b);
    out[2] = (u32)fn_8029EFA4(in->unk_8, (char *)&t0);
    out[3] = (u32)fn_8029EFA4(in->unk_a, (char *)&t1);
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
    out[15] = (u32)fn_8029EFF0(in->unk_e, data->unk_fc[1], 2);
    out[16] = (u32)fn_8029EFF0(in->unk_e, data->unk_fc[2], 2);
    out[17] = (u32)fn_8029EFA4(in->unk_12, (char *)&h0);
    out[18] = (u32)fn_8029EFF0(in->unk_10, data->unk_fc[3], 2);
    out[17] = (u32)fn_8029EFA4(in->unk_12, (char *)&h0);
    out[18] = (u32)fn_8029EFF0(in->unk_10, data->unk_fc[4], 6);
    out[20] = (u32)fn_8029EFA4(in->unk_14, (char *)&p0);
    out[21] = (u32)fn_8029EFF0(in->unk_12, data->unk_10c[31], 2);
    out[22] = (u32)fn_8029EFA4(in->unk_16, (char *)&x0);
    out[23] = (u32)fn_8029EFF0(in->unk_14, (char *)&t1, 2);
    out[24] = 0;
    out[25] = (u32)fn_8029EFA4(in->unk_18, data->unk_18c);
    out[26] = (u32)fn_8029EFF0(in->unk_16, (char *)&t0, 2);
    out[27] = (u32)fn_8029EFA4(in->unk_1a, (char *)&k0);
    if (in->unk_1c == 0x3e7) {
        out[28] = (u32)&lbl_804835C4;
        out[29] = 0x3e7;
    } else {
        out[28] = (u32)fn_8029EFA4(in->unk_1c, data->unk_10c[32]);
        out[29] = (u32)fn_8029EFF0(in->unk_1c, data->unk_10c[33], 2);
    }
    return 0;
}
