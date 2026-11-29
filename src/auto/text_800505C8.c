// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_8004EF2C(void);
extern void* fn_80207C74(void);
extern void fn_80208994(void*, void*, int);
void fn_800505C8(void) {
    void* data = fn_8004EF2C();
    fn_80208994(fn_80207C74(), data, 0x100);
}
