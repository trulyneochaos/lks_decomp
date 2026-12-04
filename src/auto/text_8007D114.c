// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8007CD6C(void *);
extern int fn_8007CAA0(void *);
extern int fn_803324F4(int);
extern void fn_80086348(void *);
extern void fn_8007CA10(void *, void *, int, int);
extern int fn_80331658(int, int);
extern void fn_8007FCD0(int, void *, void *);
extern void OSReport(const char *, ...);
extern char lbl_804D8EE0[];
extern char lbl_8045FDD0[];
#pragma use_lmw_stmw on
int fn_8007D114(int a, int b) {
    int buf[3];
    int x[3];
    int r;

    if (fn_8007CD6C(lbl_804D8EE0) == 0) {
        return 1;
    }
    r = fn_8007CAA0((void *)b);
    if (fn_803324F4(*(int *)(lbl_804D8EE0 + 0xc)) != 0) {
        fn_80086348(buf);
        fn_8007CA10(buf, lbl_804D8EE0, a, b);
        x[0] = *(unsigned short *)(lbl_804D8EE0 + 0x10);
        r = fn_80331658(*(int *)(lbl_804D8EE0 + 0xc), r);
        x[2] = r;
        x[1] = r;
        fn_8007FCD0(*(int *)(lbl_804D8EE0 + 4), x, buf);
    } else {
        OSReport(lbl_8045FDD0 + 0x51, r);
    }
    return 1;
}
