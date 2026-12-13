// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_8007C78C(void);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern const char lbl_80498256[];
extern const char lbl_8049822F[];
void *fn_800915AC(void) {
    char *p = fn_8007C78C() + 0x20;
    if ((unsigned long)p & 0x1f) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_80498256, 0x17a, lbl_8049822F);
    }
    return p;
}
