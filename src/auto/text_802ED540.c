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
    for (i = 0, entry = lbl_804AD938; i < 8; i++, entry++) {
        if (fn_80181F60(p, *entry) != 0) {
            count++;
        }
    }
    return count;
}

void fn_802ED540(Frame *self)
{
    float val;
    int count;
    float d;
    int st;
    if (self->f14 != check_flag()) {
        count = count_entries();
        fn_802EDA18((char *)self + 8, *(float *)(lbl_804AD958 + count * 0x14 + 0xc));
        self->state = 0;
    }
    if (check_flag() != 0) {
        count = count_entries();
        switch (self->state) {
        case 0:
            if (fn_802ED91C((char *)self + 8) != 0) {
                val = fn_8007231C();
                if (*(float *)(lbl_804AD958 + count * 0x14 + 0x10) > val && count >= 2) {
                    self->state = 1;
                }
                val = fn_8007231C();
                val = val * 240.0f + 60.0f;
                fn_802EDA18((char *)self + 8, val);
                d = fn_8007231C() - *(float *)(lbl_804AD958 + count * 0x14);
                if (d < 0.0f) {
                    self->f18 = 0;
                } else if (fn_8007231C() - *(float *)(lbl_804AD958 + count * 0x14 + 4) < 0.0f) {
                    self->f18 = 1;
                } else {
                    self->f18 = 2;
                }
                fn_801AF31C(self->f18, val / 30.0f);
            }
            break;
        case 1:
            count = count_entries();
            fn_802EDA18((char *)self + 8, *(float *)(lbl_804AD958 + count * 0x14 + 0xc));
            self->state = 0;
            break;
        default:
            if (fn_802ED91C((char *)self + 8) != 0) {
                st = fn_8012EDDC();
                val = (float)(st % 3 + self->f18 * 3);
                fn_80232BEC(fn_802322A0(), (int)val + 0x1388, -1);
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
