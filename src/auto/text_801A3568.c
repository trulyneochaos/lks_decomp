// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_801906A0(void*);
extern void fn_8004AF20(void*);
extern char lbl_804AFEB0[];
void* fn_801A3568(char* p) {
    fn_801906A0(p);
    *(char**)p = lbl_804AFEB0;
    fn_8004AF20(p + 0x1284);
    fn_8004AF20(p + 0x1290);
    return p;
}
