// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80274A20(void* obj, void* a, void* b);
#pragma use_lmw_stmw on
void fn_8029A6A0(void* arg0, int arg1, void* arg2, void* arg3) {
    char* p = (char*)arg0 + (arg1 << 4);
    int i;

    for (i = 0; i < *(int*)((char*)arg0 + 0x90); i++) {
        if (*(void**)(p + 0xc) != 0) {
            fn_80274A20(*(void**)(p + 0xc), arg2, arg3);
        }
        p += 4;
    }
}
