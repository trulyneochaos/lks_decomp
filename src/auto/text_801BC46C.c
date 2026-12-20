// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#ifndef __MWERKS__
int CPackFile___CPackFile_2(...);
#endif
extern void OSReport(const char *, ...);
extern void CPackFile__CPackFile_1(void *);
extern int CPackFile__GetPackageType(void *, char *);
extern int CPackFile__GetFileFromPack(void *, const char *, void *);
#pragma cplusplus on
extern "C" void __dt__9CPackFileFv(void *, int);
#pragma cplusplus reset
extern void fn_8007BBFC(void *);
extern void fn_800721F4(void *, void *, char *);
extern void fn_8007C8E8(void *, void *);
extern int fn_80073208(void *);
extern void fn_8012BF04(void *);
extern int fn_8012CEAC(void *);
extern int fn_8007E62C(void *);
extern void fn_8007F4C4(void *, void *);
extern void fn_8031F384(void *, int, void *);
extern float fn_8012395C(void);
extern float fn_8007231C(void);
extern float fn_8007235C(float);
extern char lbl_80471A6C[];
extern float lbl_8055BA28;
extern float lbl_8055BA2C;
extern float lbl_8055BA30;
extern float lbl_8055BA34;
extern float lbl_8055BA38;
extern float lbl_8055BA3C;
extern float lbl_8055BA40;
extern float lbl_8055BA44;
extern float lbl_8055BA48;
extern float lbl_8055BA4C;
void fn_801BC46C(char *a1, char *a2, char *a3, char *a4, char *a5, char *a6)
{
    char pack[0x18];
    char buf[0x30];
    char info[0x10];
    char out[0x30];
    char obj2[0x78];
    int start;
    int type;
    int i;
    char *p;

    start = fn_80073208(a6);
    CPackFile__CPackFile_1(pack);
    type = CPackFile__GetPackageType(pack, a2);
    OSReport(lbl_80471A6C + 0x8, type);
    if (type == 0) {
        CPackFile___CPackFile_2(pack, -1);
        return;
    }
    fn_8007BBFC(buf);
    *(char *)(buf + 0x18) = 0;
    *(char *)(buf + 0x19) = 0;
    *(int *)(buf + 0x1c) = 1;
    *(char **)(buf + 0xc) = a6;
    if (CPackFile__GetFileFromPack(pack, lbl_80471A6C + 0x14, info)) {
        char *r = (*(char *(**)(void *, char *))(*(char **)(a6 + 0x20) + 0xc))(a6, *(char **)(info + 0x0));
        *(char **)(buf + 0x4) = r;
        *(char **)(buf + 0x8) = *(char **)(info + 0x0);
        fn_800721F4(*(void **)(info + 0x4), (void *)r, *(char **)(info + 0x0));
        fn_8007C8E8(a1, buf);
    }
    if (CPackFile__GetFileFromPack(pack, lbl_80471A6C + 0x20, info)) {
        char *r = (*(char *(**)(void *, char *))(*(char **)(a6 + 0x20) + 0xc))(a6, *(char **)(info + 0x0));
        *(char **)(buf + 0x4) = r;
        *(char **)(buf + 0x8) = *(char **)(info + 0x0);
        fn_800721F4(*(void **)(info + 0x4), (void *)r, *(char **)(info + 0x0));
        fn_8007C8E8(a1 + 0x138, buf);
    }
    if (CPackFile__GetFileFromPack(pack, lbl_80471A6C + 0x2e, info)) {
        char *r = (*(char *(**)(void *, char *))(*(char **)(a6 + 0x20) + 0xc))(a6, *(char **)(info + 0x0));
        *(char **)(buf + 0x4) = r;
        *(char **)(buf + 0x8) = *(char **)(info + 0x0);
        fn_800721F4(*(void **)(info + 0x4), (void *)r, *(char **)(info + 0x0));
        fn_8007C8E8(a1 + 0x270, buf);
    }
    if (CPackFile__GetFileFromPack(pack, lbl_80471A6C + 0x3c, info)) {
        char *r;
        *(int *)(buf + 0x1c) = 1;
        *(int *)(buf + 0x20) = 0;
        r = (*(char *(**)(void *, char *))(*(char **)(a6 + 0x20) + 0xc))(a6, *(char **)(info + 0x0));
        *(char **)(buf + 0x4) = r;
        *(char **)(buf + 0x8) = *(char **)(info + 0x0);
        fn_800721F4(*(void **)(info + 0x4), (void *)r, *(char **)(info + 0x0));
        *(float *)(out + 0x0) = lbl_8055BA28;
        *(float *)(out + 0x4) = lbl_8055BA28;
        *(float *)(out + 0x8) = lbl_8055BA28;
        *(float *)(out + 0xc) = lbl_8055BA2C;
        *(float *)(out + 0x10) = lbl_8055BA2C;
        *(float *)(out + 0x14) = lbl_8055BA2C;
        fn_8012BF04(obj2);
        *(char **)(obj2 + 0x2c) = a6;
        p = a1 + 0x3b4;
        for (i = 0; i < 0x20; i++) {
            fn_8007C8E8(p, buf);
            *(int *)(obj2 + 0x24) = fn_8007E62C(p);
            fn_8012CEAC(obj2);
            if (fn_8007E62C(p) != 0) {
                char tmp[0x18];
                fn_8007F4C4(p, tmp);
                *(float *)(out + 0x0) = *(float *)(tmp + 0x0);
                *(float *)(out + 0x4) = *(float *)(tmp + 0x4);
                *(float *)(out + 0x8) = *(float *)(tmp + 0x8);
                *(float *)(out + 0xc) = *(float *)(tmp + 0xc);
                *(float *)(out + 0x10) = *(float *)(tmp + 0x10);
                *(float *)(out + 0x14) = *(float *)(tmp + 0x14);
                fn_8031F384((void *)fn_8007E62C(p), 0, out);
            }
            p += 0x138;
        }
        {
            float acc = lbl_8055BA30;
            char *q = a1 + 0x2ab4;
            for (i = 0; i < 0x80; i++) {
                *(float *)(q + 0x0) = lbl_8055BA38 * fn_8012395C() * lbl_8055BA34;
                *(float *)(q + 0x8) = lbl_8055BA40 * fn_8007231C() + lbl_8055BA3C;
                *(float *)(q + 0x4) = acc;
                *(float *)(q + 0xc) = fn_8007235C(lbl_8055BA44 * fn_8007231C());
                acc = fn_8007235C(lbl_8055BA48 * (lbl_8055BA38 * fn_8007231C() + lbl_8055BA4C) + lbl_8055BA30);
                q += 0x10;
            }
        }
        {
            char *q = a1;
            for (i = 0; i < 3; i++) {
                (*(void (**)(void *, int))(*(char **)q + 0x4c))(q, -1);
                q += 0x138;
            }
        }
        OSReport(lbl_80471A6C + 0x49, ((unsigned int)fn_80073208(a6) - (unsigned int)start) >> 10);
        *(char *)(a1 + 0x32c4) = 1;
        CPackFile___CPackFile_2(pack, -1);
        return;
    }
    CPackFile___CPackFile_2(pack, -1);
}
