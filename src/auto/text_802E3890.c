// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80166CB8(void*, int);
extern int fn_80165ABC(void*);
extern void fn_80166BFC(void*, int, int);
extern void fn_80164B68(void*, int);
void fn_802E3890(char* self) {
    void* p;
    if (*(unsigned char*)(self + 0x14) != 0 && *(void**)(self + 4) != 0) {
        p = fn_80166CB8(*(void**)(self + 4), 0x40);
        if (p != 0) {
            if (fn_80165ABC(p) != 0) {
                fn_80166BFC(*(void**)(self + 4), 0x40, 5);
            } else {
                fn_80164B68(p, 1);
            }
        }
    }
}
