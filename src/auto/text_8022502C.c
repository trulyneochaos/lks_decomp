// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_802BA43C(char* p);
extern void fn_802B9BF0(char* p);
void fn_8022502C(char* p, int flag) {
    if (flag != 0) {
        fn_802BA43C(p + 0x278);
    } else {
        fn_802B9BF0(p + 0x278);
    }
}
