// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void* fn_800FD3C8(void*, unsigned int);
extern int fn_80100960(void*);
extern void fn_80102C58(void*);
void fn_800FDCFC(void* p) {
    unsigned int i;
    for (i = 0; i < *(unsigned int*)((char*)p + 8); i++) {
        void* o = fn_800FD3C8(p, i);
        if (fn_80100960(o) != 0) fn_80102C58(o);
    }
}
