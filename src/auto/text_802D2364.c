// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_804AD138[];
extern char lbl_804859F3[];
extern int jumptable_804AD148[];
#pragma use_lmw_stmw on

extern int fn_8005FE94(int);
extern int fn_801917E0(void *, int);
extern int fn_80198F30(void);
extern unsigned short fn_800581B4(void *, char **, int);
extern int fn_80057CB0(int, int, int);
extern int fn_80059AB4(void);
extern int fn_8019E5D0(void);
extern int fn_8008FB58(int, int);
extern int fn_800D082C(char *, int);
extern int fn_802D25C8(int);
extern int fn_802D2684(int);
extern void OSReport(const char *, ...);
extern char lbl_804859F3[];
extern char lbl_804AD138[];
int fn_802D2364(char *self, int id)
{
    int result = 0;
    char buf[0x32];
    int x;

    switch (*(int *)(self + 0xc)) {
    case 0x2e:
        switch (id) {
        case 0:
            if (fn_801917E0((void *)fn_8005FE94(0), 0x20a) != 0)
                result = 1;
            break;
        case 1:
            if (fn_800581B4(self, (char **)buf, 0x32) > 0)
                result = 1;
            break;
        case 2:
            if (fn_80057CB0(fn_80198F30(), 0x32, 0x30000e00) != 0)
                result = 1;
            break;
        case 3:
            if (fn_80057CB0(fn_80198F30(), 0x32, 0x3002c000) != 0)
                result = 1;
            break;
        case 4:
            if (fn_80057CB0(fn_80198F30(), 0x32, 0x300e) != 0)
                result = 1;
            break;
        case 5:
            if (fn_80057CB0(fn_80198F30(), 0x32, 0x30301000) != 0)
                result = 1;
            break;
        case 6:
            if (fn_80057CB0(fn_80198F30(), 0x32, 0x3780) != 0)
                result = 1;
            break;
        case 7:
            if (fn_80057CB0(fn_80198F30(), 0x32, 0x30000100) != 0)
                result = 1;
            break;
        case 8:
            result = 1;
            break;
        }
        break;
    case 0x30:
        if (id >= 0xa && id <= 0xc)
            result = fn_802D25C8((int)self);
        else if (id >= 0xd && id <= 0xe)
            result = fn_802D2684((int)self);
        break;
    case 0x32:
        if (id == 9 || (id >= 0xc && id <= 0xe))
            result = fn_802D25C8((int)self);
        else if (id >= 0xa && id <= 0xb)
            result = fn_802D2684((int)self);
        break;
    default:
        x = *(int *)(self + 0x288);
        if (x != 0) {
            fn_80059AB4();
            if (fn_800D082C((char *)fn_8008FB58(fn_8019E5D0(), x), id - 0xd) != 0)
                result = 1;
        }
        break;
    }

    OSReport(lbl_804859F3 + 0xc0, lbl_804859F3 + 0xad, 0x303, lbl_804AD138);
    return result;
}
