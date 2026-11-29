// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8033FF90(void*, int);
extern void fn_8033FFE8(void*, int);
void fn_80394BE0(void* p, int a) {
    if (a != 0) {
        fn_8033FF90(p, 0x81);
    } else {
        fn_8033FFE8(p, 0x81);
    }
}
