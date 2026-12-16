// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { void *p[4]; } T4;
extern void *lbl_80473A48[];
typedef struct {
    int unk0;
    int unk4;
    int unk8;
    int unkc;
    int unk10;
    int unk14;
    int unk18;
    int unk1c;
} Cmd;

extern void OSReport(const char *fmt, ...);
static void dbg_report(char *buf)
{
    extern char lbl_8049D6C8[];
    extern void (*lbl_805575D8)(void *, char *);
    extern void *lbl_805575DC;
    extern const char *lbl_80555040;
    if (lbl_805575D8 != 0) {
        lbl_805575D8(lbl_805575DC, buf);
    }
    OSReport(lbl_8049D6C8, buf);
    OSReport(lbl_80555040);
}

extern char lbl_8049D6D8[];
extern char lbl_8049D6C8[];
extern void (*lbl_805575D8)(void *, char *);
extern void *lbl_805575DC;
extern const char *lbl_80555040;
extern int lbl_8055A558;
extern void *lbl_80466690[4];
extern int sprintf(char *str, const char *fmt, ...);
extern void OSReport(const char *fmt, ...);
extern int fn_800AEE70(void);
extern void *fn_800B3E98(int, int);
extern void *fn_800B4634(int, int);
extern int fn_80116BEC(void *, int);
extern void fn_80116C14(void *, int, int);
extern int fn_8011C880(void *);
extern int fn_80121D84(void *);
extern void fn_80121D90(void *, int);
extern int fn_8011FB3C(void *);
extern void *fn_802D6990(void);
extern int fn_802D72EC(void *, unsigned char, unsigned char);
extern int fn_80231190(void *);
extern void *lbl_80473A48[4];
int fn_801FC7E0(Cmd *cmd, int mode)
{
    int a;
    char *p23;
    char *p27;
    int r28;
    int r29;
    int r30;
    int r31;
    char buf0[0x40];
    char buf1[0x40];
    char buf2[0x40];
    void *t0[4];
    void *t1[4];
    void *t2[4];

    if (cmd->unk0 == 0) {
        r31 = cmd->unk4;
    } else {
        *(T4 *)t0 = *(T4 *)lbl_80473A48;
        sprintf(buf0, lbl_8049D6D8, t0[cmd->unk0]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf0);
        }
        OSReport(lbl_8049D6C8, buf0);
        OSReport(lbl_80555040);
        r31 = 0;
    }
    p23 = (char *)fn_800B3E98(fn_800AEE70(), r31);
    if (p23 != 0) {
        p23 = p23 - 0xc;
    }
    if (cmd->unk8 == 0) {
        r29 = cmd->unkc;
    } else {
        *(T4 *)t1 = *(T4 *)lbl_80473A48;
        sprintf(buf1, lbl_8049D6D8, t1[cmd->unk8]);
        if (lbl_805575D8 != 0) {
            lbl_805575D8(lbl_805575DC, buf1);
        }
        OSReport(lbl_8049D6C8, buf1);
        OSReport(lbl_80555040);
        r29 = 0;
    }
    r29 = (short)r29;
    r28 = -1;
    if (mode < 4) {
        if (p23 != 0) {
            r28 = fn_80116BEC(p23, r29);
        }
        if (cmd->unk10 == 3 && cmd->unk14 != 0) {
            if (*(int *)cmd->unk14 == 0) {
                *(int *)(cmd->unk14 + 4) = (short)r28;
            }
            return 1;
        }
    } else {
        if (cmd->unk18 == 0) {
            a = cmd->unk1c;
        } else {
            *(T4 *)t2 = *(T4 *)lbl_80473A48;
            sprintf(buf2, lbl_8049D6D8, t2[cmd->unk18]);
            if (lbl_805575D8 != 0) {
                lbl_805575D8(lbl_805575DC, buf2);
            }
            OSReport(lbl_8049D6C8, buf2);
            OSReport(lbl_80555040);
            a = 0;
        }
        p23 = (char *)fn_800B3E98(fn_800AEE70(), a);
        p27 = 0;
        for (a = 0; (unsigned int)a < 0x1e; a++) {
            p27 = (char *)fn_800B4634(fn_800AEE70(), a);
            if (p27 != 0 &&
                *(int *)(p27 + 0x288) != 0 &&
                (unsigned int)r31 == (unsigned int)fn_8011C880(p27) &&
                (short)r29 == (short)fn_80121D84(p27)) {
                r28 = *(short *)(p27 + 0xc);
                if (mode >= 5 && p23 != 0 && p27 != 0) {
                    int v1 = fn_80231190(p23 + 0x360);
                    int id1 = fn_8011FB3C(p23);
                    int r1 = fn_802D72EC(fn_802D6990(), (unsigned char)id1, (unsigned char)v1);
                    int id2 = fn_8011FB3C(p27);
                    int r2 = fn_802D72EC(fn_802D6990(), (unsigned char)id2, (unsigned char)v1);
                    if ((unsigned char)r2 < (unsigned char)r1) {
                        fn_80116C14(p23, r29, -1);
                        fn_80121D90(p27, -1);
                        {
                            void *v = *(void **)p27;
                            int (*fn)(void *, int) = *(int (**)(void *, int))((char *)v + 0x9c);
                            fn(p27, 0x3d);
                        }
                        r28 = -1;
                    }
                }
                break;
            }
        }
        if (cmd->unk10 == 3 && cmd->unk14 != 0) {
            if (*(int *)cmd->unk14 == 0) {
                *(int *)(cmd->unk14 + 4) = r28;
            }
            return 1;
        }
    }
    return 1;
}
