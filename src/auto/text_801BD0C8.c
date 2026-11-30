// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A5954[];
extern void* fn_801BD128(void** p);
extern void* fn_801BD174(void* p);
extern void* fn_801BD220(int* p);

void* fn_801BD0C8(void** p) {
    fn_801BD128(p);
    *p = lbl_804A5954;
    fn_801BD174((char*)p + 0xf660);
    fn_801BD220((int*)((char*)p + 0xf804));
    fn_801BD220((int*)((char*)p + 0xf820));
    return p;
}
