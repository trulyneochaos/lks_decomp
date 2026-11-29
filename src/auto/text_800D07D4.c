// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char* fn_80059AB4(void);
extern void fn_80090738(char*, int);
extern void fn_802C7B24(char*);
extern void fn_802C7C58(char*, int);
extern void fn_801B2C7C(int, int, float);
extern float lbl_805594BC;
void fn_800D07D4(void) {
    fn_80090738(fn_80059AB4() + 0x1684, 1);
    fn_802C7B24(fn_80059AB4() + 0x28f8);
    fn_802C7C58(fn_80059AB4() + 0x28f8, 0);
    fn_801B2C7C(0xff, 0, lbl_805594BC);
}
