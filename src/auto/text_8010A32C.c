// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800F6C34(char *);
extern void fn_8009A774(char *, int, float);
void fn_8010A32C(char *p, int a, float f) {
    fn_800F6C34(p + 0x100);
    fn_8009A774(p + 0x198, a, f);
}
