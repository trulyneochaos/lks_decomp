// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801B6270();
extern void fn_801B587C(void *);
extern int fn_80084044(void *);
extern void fn_8008404C(void *);
extern void fn_80084128(void *);
void fn_801B45C8(char *p) {
    fn_801B6270();
    fn_801B587C(p);
    if (fn_80084044(p + 0xd0) != 0) {
        fn_8008404C(p + 0xd0);
        fn_80084128(p + 0xd0);
    }
    if (fn_80084044(p + 0xe8) != 0) {
        fn_8008404C(p + 0xe8);
        fn_80084128(p + 0xe8);
    }
}
