// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma use_lmw_stmw on

extern void *fn_8019BAA0(void);
extern void *fn_8023E494(void);
extern int fn_8024291C(void *);
extern int fn_80271B5C(void *, int, int, int, int, int, int);
extern int fn_80191284(void *);
extern void fn_80272558(void *, int, int);
extern int fn_80079CF8(void *, int, int);
extern void *fn_80169180(void);
extern void *fn_801A0F0C(void *);
extern void *fn_801A0F14(void *);
extern void fn_8019DE18(void);
extern int fn_80242BA8(void *);
extern void fn_80341D28(void *, int);
extern void *fn_8019B69C(void *, int);
extern void fn_803402B8(void *, void *);
extern void fn_80212134(void *, int);
extern void fn_8019DF58(void);
extern char lbl_804D8578[];
void fn_802EBFDC(char *self)
{
    char *a;
    char *b;
    void *player;
    int idx;
    unsigned short v;
    void *r;

    player = fn_8019BAA0();
    b = fn_8023E494();
    idx = fn_8024291C(b);
    b = (char *)fn_8024291C;
    fn_80271B5C(self + 0x18, 0, idx - 7, 0, 0, 1, 1);
    if (fn_80191284(self + 0x18) < 0)
        fn_80272558(self + 0x18, 0, 0);
    if (*(unsigned char *)(self + 0x89) != 0 && fn_80079CF8(lbl_804D8578, 0, 4) != 0) {
        fn_80169180();
        a = fn_801A0F0C(fn_80169180());
        b = fn_801A0F14(fn_80169180());
        v = *(unsigned short *)(*(char **)(self + 0x80) + 2);
        if (v == 2) {
            if (*(unsigned char *)(*(char **)(*(char **)(self + 0x84) + 0x14) + 0x88) != 4) {
                fn_8019DE18();
                if (fn_80242BA8(*(void **)(self + 0x84)) < 5) {
                    *(int *)(self + 0x10) = 4;
                    fn_80341D28(b, 0);
                    r = fn_8019B69C(player, 0x83);
                    fn_803402B8(b, r);
                } else {
                    *(int *)(self + 0x10) = 6;
                    fn_80212134(a, 0);
                    r = fn_8019B69C(player, 0x84);
                    fn_803402B8(a, r);
                }
            }
        } else if (v == 0x100) {
            if (*(unsigned char *)(*(char **)(*(char **)(self + 0x84) + 0x14) + 0x88) != 4) {
                fn_8019DE18();
                if (fn_80242BA8(*(void **)(self + 0x84)) < 5) {
                    *(int *)(self + 0x10) = 4;
                    fn_80341D28(b, 0);
                    r = fn_8019B69C(player, 0x83);
                    fn_803402B8(b, r);
                } else {
                    *(int *)(self + 0x10) = 6;
                    fn_80212134(a, 0);
                    r = fn_8019B69C(player, 0x84);
                    fn_803402B8(a, r);
                }
            }
        } else if (v == 3) {
            *(int *)(self + 0x10) = 5;
            fn_80341D28(b, 0);
            if (*(unsigned short *)*(char **)(self + 0x80) < 0x3e8) {
                r = fn_8019B69C(player, 0xd2);
                fn_803402B8(b, r);
            } else {
                r = fn_8019B69C(player, 0x243);
                fn_803402B8(b, r);
            }
        }
    }
    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0)
        *(int *)(self + 0x10) = 1;
    fn_8019DF58();
}
