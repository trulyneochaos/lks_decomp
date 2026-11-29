// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800E118C(void *);
void fn_80083F70(void *);
char *fn_800C9C58(char *p) {
    fn_800E118C(p);
    fn_80083F70(p + 0x29c);
    fn_80083F70(p + 0x2a8);
    return p;
}
