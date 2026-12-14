// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8005FE94(int);
extern int fn_801A2F08(int);
extern char fn_80181F7C(int, int);
extern void fn_8029EE30();
int fn_802E46C4(char *p) {
    fn_8029EE30();
    p[0x7c] = fn_80181F7C(fn_801A2F08(fn_8005FE94(0)), 0x326);
    p[0x7d] = 0;
    return 1;
}
