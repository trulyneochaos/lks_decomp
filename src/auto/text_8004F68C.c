// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8014E5A0(void*);
extern int fn_8014D0B8(void*);
extern int fn_80207C74(void);
extern int fn_80208F20(int, short);
extern int fn_8020934C(void);
int fn_8004F68C(void* r3) {
    void* p = *(void**)((char*)r3 + 0x10);
    int r30 = fn_8014E5A0(p);
    if (r30 != 0) {
        unsigned char v = fn_8014D0B8(p);
        if (fn_80208F20(fn_80207C74(), (short)v) != 0 && fn_8020934C() == 0) {
            r30 = 0;
        }
    }
    return r30;
}
