// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void dtor_800728BC(void*, int);
extern void dtor_80065528(void*, int);
extern void __dl__FPv(void*);
void* fn_8033CE74(void* p, int n) {
    if (p != 0) {
        dtor_800728BC((char*)p + 0x1c, -1);
        dtor_80065528(p, -1);
        if (n > 0) __dl__FPv(p);
    }
    return p;
}
