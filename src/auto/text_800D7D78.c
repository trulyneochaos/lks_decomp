// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char *fn_80059AB4(void);
extern void fn_800904A0(char *, int);
void fn_800D7D78(void) {
    fn_800904A0(fn_80059AB4() + 0x164c, 0x2c3);
    fn_800904A0(fn_80059AB4() + 0x164c, 0x2c4);
}
