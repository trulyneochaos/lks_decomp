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
extern void fn_801AF31C(int, float);
extern int lbl_804AD938[];
extern unsigned char lbl_804AD958[];

typedef struct {
    char pad0[4];
    int state;
    char pad1[0x10];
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
