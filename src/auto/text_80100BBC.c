// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma use_lmw_stmw on
#pragma optimize_for_size on
// split_file divides it into the game's real files (file_status shows its range).
extern void fn_80126864(void*);
extern void fn_8009A6D0(void*, int, int);
extern void fn_800F6AA4(void*, int, int, int, int);

void fn_80100BBC(char* p, int a, int b, int c, int d) {
    fn_80126864(p + 0xa8);
    fn_8009A6D0(p + 0xb4, c, d);
    fn_800F6AA4(p + 0x9b8, a, b, c, d);
}
