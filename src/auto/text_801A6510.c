// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern int fn_801AFC30();
extern int fn_80059AB4();
extern int fn_801A6590();
extern int fn_801A65A0();
extern int fn_802C7B24();
extern int fn_8017FA20();
extern int fn_8017FE34();
extern int fn_8019BAA0();
extern int fn_8019DCC0();
void fn_801A6510(int *self);

void fn_801A6510(int *self)
{
    if (self[0x84 / 4] > 0) {
        self[0x84 / 4]--;
    } else if (fn_801AFC30() != 0) {
        fn_801A6590(fn_80059AB4(), 0);
        fn_80059AB4();
        fn_801A65A0();
        fn_802C7B24();
        fn_8017FE34(fn_8017FA20(), 0x3b6);
        self[0x10 / 4] = 0;
        fn_8019BAA0();
        fn_8019DCC0();
    }
}
