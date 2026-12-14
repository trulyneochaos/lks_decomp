// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern char lbl_8049A3E0[];

void* fn_800CDEF8(void* p) {
    fn_80090740(p);
    *(char**)p = lbl_8049A3E0;
    fn_800E09A8((char*)p + 0x28);
    fn_8007288C((char*)p + 0x2080);
    fn_800E118C((char*)p + 0x20a4);
    *(int*)((char*)p + 0x20) = 0;
    return p;
}
