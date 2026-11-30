// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_80557080;
extern char lbl_80494098[];
extern void OSReport(const char *, ...);
extern void *OSGetArenaLo(void);
extern void *OSGetArenaHi(void);
extern void *fn_80399E6C(void *, void *, int);
extern void fn_80399FA0(void *);
extern int fn_80399EDC(void *, void *);
extern void *fn_80399E5C(void *);
extern void fn_80399DE4(int, void *);
void fn_803C77A4(int *p)
{
    if (p[0] == 0) {
        return;
    }
    if (p[2] == 0) {
        return;
    }
    ((void (*)(int, int))p[2])(p[0], -1);
}
