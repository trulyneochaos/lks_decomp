// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8042C724(void*);
extern void* fn_8042C838(void*, int);
extern void fn_8038A3F4(void*, void*);
void fn_8038A384(void* a, int* b, int c) {
    if ((unsigned)b[2] < 0x80000000u) {
        fn_8042C724(b);
    }
    fn_8038A3F4(a, fn_8042C838(b, c));
}
