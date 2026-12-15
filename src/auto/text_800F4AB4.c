// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef signed char s8;

struct V3 { f32 x, y, z; };
extern void fn_80100CF8(void *);
extern void *fn_801011B8(void *);
extern void *fn_80056288(int);
extern void *fn_8005FE94(int);
extern void fn_801009C0(void *);
extern void *fn_800FB240(void *);
extern unsigned int fn_80336DCC(void **);
extern unsigned int fn_80336D6C(void **);
extern void fn_801057FC(void *, u32 *, u32);
extern f32 PSVECSquareDistance(const struct V3 *, const struct V3 *);
extern void *fn_80181F60(u32, u32);
extern void OSReport(const char *, ...);
extern void fn_800F50D0(void *);
extern char lbl_80465228[];
extern char lbl_80555788[];
extern const struct V3 lbl_8049BE90[];
extern int lbl_80557568[];

void fn_800F4AB4(char *self)
{
    struct V3 v;
    char *e;
    int i;
    int j;
    int flag;
    void *buf;
    char *res;
    u32 val;

    if (*(u32 *)(self + 0x5a8) == 3) {
        fn_80100CF8(self + 0x5d8);
        e = (char *)fn_801011B8(self + 0x5d8);
        if (e != 0) {
            if (*(u32 *)(e + 4) == 0x2764) {
                res = fn_80056288(*(int *)lbl_80557568);
                (*(void (**)(void *, struct V3 *, char *))(*(int *)res + 0x18))(res, &v, res + 0x18);
                for (i = 0; i < 8; i++) {
                    if (PSVECSquareDistance(&v, &lbl_8049BE90[i]) < lbl_8049BE90[i].z * lbl_8049BE90[i].z) {
                        fn_801009C0(self + 0x5d8);
                        buf = fn_800FB240(self + 0x5d8);
                        if (buf != 0) {
                            flag = 0;
                            if (*(u32 *)((char *)buf + 0xec) != 0) {
                                for (j = 0; j < 0x10; j++) {
                                    val = fn_80336DCC((void **)&buf);
                                    if (j == 0) {
                                        fn_801057FC(buf, &val, 1);
                                    } else {
                                        fn_801057FC(buf, &val, 0);
                                    }
                                }
                            }
                        }
                        break;
                    }
                }
            }
            if (*(s8 *)(e + 0xd) == 0) {
                fn_801009C0(self + 0x5d8);
                buf = fn_800FB240(self + 0x5d8);
                if (buf != 0) {
                    val = 0;
                    if (*(u32 *)((char *)buf + 0xec) != 0) {
                        val = fn_80336DCC((void **)&buf);
                        if (val != 0) {
                            res = (char *)fn_80181F60((u32)fn_8005FE94(0) + 0x22030, 0x220);
                            fn_801057FC(buf, &val, (u32)res);
                        } else {
                            OSReport(lbl_80465228 + 0x45, lbl_80465228 + 0x79, 0x3a6, lbl_80555788);
                        }
                    } else {
                        OSReport(lbl_80465228 + 0x45, lbl_80465228 + 0x79, 0x3aa, lbl_80555788);
                    }
                } else {
                    OSReport(lbl_80465228 + 0x45, lbl_80465228 + 0x79, 0x3ae, lbl_80555788);
                }
            }
        } else {
            OSReport(lbl_80465228 + 0x45, lbl_80465228 + 0x79, 0x3ae, lbl_80555788);
        }
    }
    fn_800F50D0(self);
}
