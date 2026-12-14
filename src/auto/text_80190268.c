// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8046E180[];
extern char lbl_804A47B4[];
extern char lbl_804DEA88[];
extern unsigned char lbl_8055B248[4];
extern float lbl_8055B24C;
extern void OSReport(const char *fmt, ...);
extern void fn_8023976C(void);
extern void fn_802399D4(void);
extern unsigned long fn_8018F67C(void);
extern char *fn_8018F9B8(char *self, char *name, char *out);
extern void fn_800F7D64(unsigned char *self, unsigned char v);
extern void fn_800F7D6C(unsigned char *self, float value);
extern void fn_800F7DB0(unsigned char *object, const volatile unsigned char *value);
extern unsigned char *fn_8005FE94(void);
extern int SCGetSoundMode(void);
extern void fn_800F8AB4(unsigned char a);
typedef struct {
    unsigned int field_0;
    int field_4;
    int field_8;
    unsigned char pad_c[0x1430];
    unsigned char field_143c;
} Handle;

int fn_80190268(unsigned char *self, char *name)
{
    int ret;
    int mode;
    unsigned char buf[4];

    OSReport(lbl_8046E180 + 0x37, lbl_804A47B4);
    fn_8023976C();
    fn_802399D4();
    if (*(int *)(self + 8) == 0) {
        *(int *)(self + 4) = (int)fn_8018F9B8((char *)fn_8018F67C(), name, lbl_804DEA88);
        if (*(int *)(self + 4) != 0) {
            *(int *)(self + 8) = 1;
            self[0x143c] = 0;
            fn_800F7D64(self + 0x10, 0);
            fn_800F7D6C(self + 0x10, lbl_8055B24C);
            buf[0] = lbl_8055B248[0];
            buf[1] = lbl_8055B248[1];
            buf[2] = lbl_8055B248[2];
            buf[3] = lbl_8055B248[3];
            fn_800F7DB0(self + 0x10, buf);
        }
    }
    mode = (*(int *)(self + 8) - 1) == 0;
    ret = 0;
    if (*(short *)(fn_8005FE94() + 0x5a) == 0) {
        if ((unsigned char)SCGetSoundMode() != 0) {
            ret = 1;
        }
    } else {
        ret = 1;
    }
    fn_800F8AB4(ret);
    return mode;
}
