// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804998D8[];
int fn_800A60CC(char* p)
{
    return *(int*)(p + 0x18) != 0;
}

void fn_800A60E0(void** p) {
    *p = lbl_804998D8;
}
