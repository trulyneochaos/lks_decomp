// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804D8578[];
extern unsigned char lbl_80557A91;
extern float lbl_8055CE60;
extern float lbl_8055CE64;
extern float lbl_8055CE68;
extern unsigned int lbl_800000F8;
extern int fn_80079CF8(const char *, int, int);
extern void fn_802721C8(void *, int);
extern void fn_80272328(void *, int);
extern int fn_802E3DC8(int, int);
extern void fn_8019DEB0(void);
extern void fn_8019DEEC(void);
extern void OSCheckStopwatch(void *);
extern void OSResetStopwatch(void *);
extern void OSStopStopwatch(void *);
extern long long __div2i(int, int, int);
int fn_80271F10(char *self, int max, int min, int unk1, int unk2, int unk3, int unk4)
{
    long long start;
    long long elapsed;
    int prev;
    int up;
    int down;
    int changed;
    float t;

    if (fn_80079CF8(lbl_804D8578, 0, 4) != 0)
        return 0;
    if (fn_80079CF8(lbl_804D8578, 0, 5) != 0)
        return 0;

    OSCheckStopwatch(self + 8);
    elapsed = __div2i(0, lbl_800000F8 >> 2, 1000);

    if (*(unsigned char *)(self + 0x3b) != 0)
        *(unsigned char *)(self + 0x3b) = 0;
    if (*(unsigned char *)(self + 0x3a) != 0)
        *(unsigned char *)(self + 0x3a) = 0;

    if (elapsed > 100) {
        OSResetStopwatch(self + 8);
        OSStopStopwatch(self + 8);
    }

    prev = *(int *)(self + 0);
    t = lbl_8055CE60;
    up = 0;
    down = 0;
    changed = 0;
    fn_802721C8(self, unk2);
    fn_80272328(self, unk2);
    if (*(unsigned char *)(self + 0x3a) != 0) {
        up = 1;
        if (unk1 != 0) {
            *(int *)(self + 0) = *(int *)(self + 0) + 1;
        } else {
            *(int *)(self + 0) = *(int *)(self + 0) - 1;
            changed = 1;
        }
    } else if (*(unsigned char *)(self + 0x3b) != 0) {
        down = 1;
        if (unk1 != 0) {
            *(int *)(self + 0) = *(int *)(self + 0) - 1;
        } else {
            *(int *)(self + 0) = *(int *)(self + 0) + 1;
            changed = 1;
        }
    }
    if (*(int *)(self + 0) < max) {
        if (unk3 != 0 && lbl_80557A91 == 0) {
            *(int *)(self + 0) = min - 1;
        } else {
            *(int *)(self + 0) = max;
            up = 0;
        }
    }
    if (min < *(int *)(self + 0)) {
        if (unk3 != 0 && lbl_80557A91 == 0) {
            *(int *)(self + 0) = max;
        } else {
            *(int *)(self + 0) = min - 1;
            down = 0;
        }
    }
    if (max == min)
        *(int *)(self + 0) = max;
    if (prev == *(int *)(self + 0)) {
        up = 0;
        down = 0;
    }
    lbl_80557A91 = 0;
    if (fn_802E3DC8(0, 0) == 0 && fn_802E3DC8(0, 1) == 0 && !(t > lbl_8055CE64) && t < lbl_8055CE68)
        lbl_80557A91 = 1;
    if (unk4 != 0) {
        if (up != 0)
            fn_8019DEB0();
        if (down != 0)
            fn_8019DEEC();
    }
    return changed;
}
