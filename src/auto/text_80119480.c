// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    unsigned char pad_0x00[0x18];
    void (*v18)(char *, float *);
    unsigned char pad_0x1c[0x18];
    int (*v34)(void *);
} Vtbl80119480;

typedef struct
{
    unsigned char pad_0x00[0xa2];
    unsigned char unk_0xa2;
} Obj80119480;

typedef struct
{
    Vtbl80119480 *vt;
    unsigned char pad_0x04[0xa2 - 0x04];
    unsigned char unk_0xa2;
} ObjA80119480;

extern const char lbl_804661C8[];
extern const float lbl_8055A35C;
extern const float lbl_8055A360;
extern const float lbl_8055A364;
extern const float lbl_8055A368;
extern const float lbl_8055A36C;
extern const float lbl_8055A370;
extern const float lbl_8055A374;
extern unsigned int fn_80114E14(char *, void *, unsigned int);
extern void fn_802B6570(char *);
extern void fn_800D7294(void *);
extern void fn_800D73FC(void *, char *, int, unsigned short, float *, float, float, float);
extern void fn_800D718C(void *);
extern void fn_80100CEC(char *);
extern void fn_801010EC(char *);
extern void fn_80104AB4(char *, int, int);
extern void fn_802EDA18(float *, float);
extern unsigned long fn_800AEE70(void);
extern void *fn_800B3CE4(unsigned long, int);
extern void fn_801154BC(char *);
void fn_80119480(char *self)
{
    float buf[4];
    float pos[3];
    unsigned int count;
    char *obj;

    count = fn_80114E14(self, 0, 0x80);
    obj = *(char **)(self + 0xaf0);
    if (obj != 0 && ((int (*)(char *))(*(void ***)obj)[0x34 / 4])(obj) != 0 && count < 1) {
        ((void (*)(char *, float *))(*(void ***)self)[0x18 / 4])(self, buf);
        *(char *)(obj + 0xa2) = 0;
        fn_802B6570((char *)(lbl_804661C8 + 0x81));
        pos[0] = buf[1] + lbl_8055A35C;
        pos[1] = buf[2];
        pos[2] = buf[3];
        fn_800D7294(buf);
        fn_800D73FC(buf, (char *)(lbl_804661C8 + 0x8b), 4, 0, pos, lbl_8055A360, lbl_8055A364, lbl_8055A368);
        fn_800D718C(buf);
        fn_800D7294(buf);
        fn_800D73FC(buf, (char *)(lbl_804661C8 + 0x96), 4, 0, pos, lbl_8055A364, lbl_8055A36C, lbl_8055A370);
        fn_800D718C(buf);
    }
    fn_80100CEC(obj);
    if (obj != 0 && ((int (*)(char *))(*(void ***)obj)[0x34 / 4])(obj) != 0) {
        fn_801010EC(obj);
        fn_80104AB4(obj, 0, 1);
        fn_802EDA18((float *)(self + 0xed8), lbl_8055A374);
        *(unsigned char *)(self + 0xafc) = *(unsigned char *)(self + 0xafc) + 1;
        fn_800B3CE4(fn_800AEE70(), *(int *)(self + 0xcc0));
        if (0) {
            fn_801154BC(self);
        }
    }
}
