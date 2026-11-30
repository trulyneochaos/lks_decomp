// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_80052AA4(int);
extern void *fn_8020C058(void *, int);
extern void fn_80071980(void *, int);
extern void OSReport(const char *, ...);
extern char lbl_804DF54C[];
extern char lbl_804D846C[];
extern char lbl_804744A1[];
extern void *lbl_805579BC;

int fn_8020AF9C(int unused, int id)
{
    int v = fn_80052AA4(id);
    lbl_805579BC = fn_8020C058(lbl_804DF54C, v);
    if (lbl_805579BC == 0) {
        fn_80071980(lbl_804D846C, 1);
        OSReport(lbl_804744A1 + 0x54, v);
    }
    return 1;
}
