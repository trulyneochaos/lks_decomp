// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void OSReport(const char *, ...);
extern const char lbl_80478398[];
extern char *fn_80059AB4(void);
extern void fn_802C7C94(void *);
int fn_80248B18(int unused, int x)
{
    if (x != 0) {
        OSReport(lbl_80478398);
        return 0;
    }
    fn_802C7C94(fn_80059AB4() + 0x28f8);
    return 1;
}
