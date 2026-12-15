// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_80274D8C(void* obj, void* a, void* b);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8029A7F8(void* arg0, int arg1, void* arg2, void* arg3) {
    char* p = (char*)arg0 + (arg1 << 4);
    int i;

    for (i = 0; i < *(int*)((char*)arg0 + 0x90); i++) {
        if (*(void**)(p + 0xc) != 0) {
            fn_80274D8C(*(void**)(p + 0xc), arg2, arg3);
        }
        p += 4;
    }
}
