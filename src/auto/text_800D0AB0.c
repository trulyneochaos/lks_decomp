// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80156FA4(void);
char *fn_80099334(void);
void fn_800D0AB0(unsigned char *p) {
    char *q;
    fn_80156FA4();
    if (p[0x91] != 0) {
        q = fn_80099334();
        q[0x10] = 1;
    }
}
