// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_800F379C(void *);
void fn_80239454(void *);
void fn_80229190(char *p) {
    fn_800F379C(p);
    *(int *)(p + 0x54) = 4;
    p[0x58] = 0;
    fn_80239454(p + 0x5c);
}
