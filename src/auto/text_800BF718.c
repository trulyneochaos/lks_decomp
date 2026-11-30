// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80138794();
extern void fn_80138CA0();
extern char* fn_80099334();
void fn_800BF718(unsigned char* p) {
    char* q;
    fn_80138794();
    if (p[0x26] == 0) fn_80138CA0();
    if (p[0x25] != 0) {
        q = fn_80099334();
        q[0x10] = 0;
    } else {
        q = fn_80099334();
        q[0x10] = 1;
    }
}
