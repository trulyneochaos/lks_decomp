// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047C3A8[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char* file, int line, const char* format, ...);
extern void fn_802848FC(void* self, void* data, int count);
extern void fn_80284C34(void* self, void* data, int count);
#pragma use_lmw_stmw on
void fn_80285BDC(char* self, void* data, int count, void* extra, int extraCount)
{
    if (data == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047C3A8, 0x7c, lbl_8047C3A8 + 0x3a);
    }
    fn_802848FC(self + 0x100, data, count);
    if (extraCount > 0) {
        fn_80284C34(self + 0x100, extra, extraCount);
    }
    self[0x295] = 1;
}
#pragma use_lmw_stmw reset
