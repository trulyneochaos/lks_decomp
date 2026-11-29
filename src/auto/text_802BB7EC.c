// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_80483AEC[];
void fn_801C645C(void*);
void fn_801C2FC8(void*, void*);
void fn_802BB7EC(char* p) {
    *(int*)(p + 4) = 0;
    fn_801C645C(*(void**)(p + 0x808));
    fn_801C2FC8(*(void**)(p + 0x808), lbl_80483AEC + 0x4a);
}
