// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern void *fn_8019BAA0(void);
extern void *fn_80059AB4(void);
extern void *fn_8008FB58(void *, int);
extern void fn_8017FA20(void);
extern int fn_801802D8(void);
extern int fn_8019E0D0(void);
extern int fn_8019E174(void);
extern int fn_8019E1EC(void);
extern int fn_80241024(char *);
extern int fn_802417E4(char *);
extern void fn_80240E74(char *);
extern void fn_8023EA98(char *);
extern void fn_802B5948(void *);
extern int fn_80079CD0(void *, int, int);
extern int fn_80079CF8(void *, int, int);
extern int fn_800731B4(void *);
extern int fn_80073194(void *);
extern char lbl_804D8578[];
extern char lbl_80477B08[];
void fn_8023E8BC(char *self)
{
    char *p;
    int i;
    int cnt;

    if (*(unsigned char *)(self + 0x6850) != 0) return;
    p = *(char **)((char *)fn_8019BAA0() + 0xbdc);
    if (fn_8008FB58((char *)fn_80059AB4() + 0x1614, (int)p) != 0) return;
    fn_8017FA20();
    if (fn_801802D8() != 0) return;
    if (fn_8019E0D0() != 0) {
        if (fn_8019E174() == 0) return;
        if (fn_8019E1EC() != 0) return;
    }
    if (*(unsigned char *)(self + 0x6848) != 0) {
        *(unsigned char *)(self + 0x6848) = 0;
    } else {
        if (fn_80241024(self) != 0) return;
        if (fn_802417E4(self) != 0) return;
        p = *(char **)((char *)fn_8019BAA0() + 0xbe0);
        if (fn_8008FB58((char *)fn_80059AB4() + 0x1614, (int)p) != 0) return;
    }
    fn_80240E74(self);
    fn_8023EA98(self);
    fn_802B5948(self + 0x67e4);
    if (fn_80079CD0(lbl_804D8578, 0, 0xc) != 0 && fn_80079CF8(lbl_804D8578, 0, 9) != 0) {
        cnt = fn_800731B4(self);
        i = fn_80073194(self);
        OSReport(lbl_80477B08 + 0x124, i, cnt);
        cnt = 0;
        for (i = 0; i < (unsigned int)**(int **)(self + 0x24); i++) {
            char *e = *(char **)(self + 0x24) + (cnt / 3) * 12;
            OSReport(lbl_80477B08 + 0x15b, i, *(unsigned short *)(e + 0x20), *(unsigned short *)(e + 0x22));
            cnt += 3;
        }
    }
    if (fn_80241024(self) != 0) return;
    if (fn_802417E4(self) != 0) return;
}
