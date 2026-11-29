// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_804A6F78[];
extern void* fn_801906A0(void* p);
extern void fn_8019D688(short* p);
extern void* fn_801905C8(void* p);
void* fn_8019D634(void* p) {
    fn_801906A0(p);
    *(char**)p = lbl_804A6F78;
    fn_8019D688((short*)((char*)p + 0x1270));
    fn_8019D688((short*)((char*)p + 0x127a));
    fn_801905C8((char*)p + 0x1288);
    return p;
}
