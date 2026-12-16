// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma opt_common_subs off
extern void fn_801B4544(void);
extern int fn_801B6320(void);
extern void fn_8017FA20(void);
extern int fn_801802D8(void);
extern char *fn_8005FE94(int);
extern int fn_80181F60(char *, int);
extern void fn_802EDA18(char *, float);
extern int fn_802ED91C(char *);
extern void fn_802EDA24(char *);
extern float fn_8007231C(void);
extern int fn_8012EDDC(void);
extern char *fn_802322A0(void);
extern void fn_80232BEC(char *, int, int);
extern float lbl_8055E1C0;
extern float lbl_8055E1C4;
extern float lbl_8055E1C8;
extern float lbl_8055E1CC;
extern void fn_801AF31C(int, float);
extern int lbl_804AD938[];
extern unsigned char lbl_804AD958[];

typedef struct {
    char pad0[4];
    int state;
    char pad1[0x0c];
    unsigned char f14;
    char pad2[3];
    int f18;
} Frame;

static int check_flag(void)
{
    int r;
    fn_801B4544();
    r = fn_801B6320();
    fn_8017FA20();
    if (fn_801802D8() == 0 && r != 0 && r != 8) {
        return 1;
    }
    return 0;
}

static int count_entries(void)
{
    char *p;
    int *entry;
    int count;
    unsigned int i;
    p = fn_8005FE94(0) + 0x32030;
    count = 0;
    entry = lbl_804AD938;
    for (i = 0; i < 8; i++) {
        if (fn_80181F60(p, *entry) != 0) {
            count++;
        }
        entry++;
    }
    return count;
}

void fn_802ED540(Frame *self)
{
    float f;
    float f2;
    int count;
    int st;
    if (self->f14 != (unsigned char)check_flag()) {
        count = count_entries();
        fn_802EDA18((char *)self + 8, *(float *)(lbl_804AD958 + count * 0x14 + 0xc));
        self->state = 0;
    }
    if (check_flag() != 0) {
        count = count_entries();
        switch (self->state) {
        case 0:
            if (fn_802ED91C((char *)self + 8) != 0) {
                if (*(float *)(lbl_804AD958 + count * 0x14 + 0x10) > fn_8007231C() && count >= 2) {
                    count = 1;
                    self->state = count;
                }
                f = fn_8007231C();
                f = lbl_8055E1C4 * f + lbl_8055E1C0;
                fn_802EDA18((char *)self + 8, f);
                f2 = fn_8007231C() - *(float *)(lbl_804AD958 + count * 0x14);
                if (f2 < lbl_8055E1C8) {
                    self->f18 = 0;
                } else {
                    f2 = fn_8007231C() - *(float *)(lbl_804AD958 + count * 0x14 + 4);
                    if (f2 < lbl_8055E1C8) {
                        self->f18 = count;
                    } else {
                        self->f18 = 2;
                    }
                }
                fn_801AF31C(self->f18, f / lbl_8055E1CC);
            }
            break;
        case 1:
            count = count_entries();
            fn_802EDA18((char *)self + 8, *(float *)(lbl_804AD958 + count * 0x14 + 0xc));
            self->state = 0;
            break;
        default:
            if (fn_802ED91C((char *)self + 8) != 0) {
                st = (unsigned)fn_8012EDDC() % 3 + self->f18 * 3;
                fn_80232BEC(fn_802322A0(), st + 0x1388, -1);
                count = count_entries();
                fn_802EDA18((char *)self + 8, *(float *)(lbl_804AD958 + count * 0x14 + 0xc));
                self->state = 0;
            }
            break;
        }
    }
    fn_802EDA24((char *)self + 8);
    self->f14 = check_flag();
}
