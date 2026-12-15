// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const char lbl_804927D8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int ARCInitHandle(void *, void *);
extern char *strncpy(char *, const char *, unsigned long);
int fn_80382164(char *self, void *arc, const char *path)
{
    if (arc == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 0x120, lbl_804927D8 + 0x9f);
    if (path == 0)
        Panic__Q24nw4r2dbFPCciPCce(lbl_804927D8 + 2, 0x121, lbl_804927D8 + 0xcc);
    if (ARCInitHandle(arc, self + 8) == 0)
        return 0;
    strncpy(self + 0x24, path, 0x7f);
    self[0xa3] = 0;
    return 1;
}
