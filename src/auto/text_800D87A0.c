// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void fn_800D8754(void);
extern void fn_80090110(void *a, void *b, int c);
void fn_800D87A0(void) {
    fn_80090110(fn_80059AB4() + 0x164c, fn_800D8754, 0);
}
