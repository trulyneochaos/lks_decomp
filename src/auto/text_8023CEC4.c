// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char *fn_8023CD9C(void *, int);
extern void fn_8023CF28(void *, void *);
extern void OSReport(const char *, ...);
extern char lbl_804775C0[];
extern void *lbl_80557A70;

int fn_8023CEC4(void *a, void *b)
{
    char *p = fn_8023CD9C(b, 0);

    if (p == 0) {
        OSReport(lbl_804775C0 + 0x48);
        return 0;
    }
    *(char *)(p + 0x30) = 0;
    fn_8023CF28(lbl_80557A70, p);
    return 1;
}
