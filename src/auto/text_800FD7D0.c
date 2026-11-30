// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern void* fn_800651A8(void);
extern int fn_80104200(void* a, void* b, void* c, void* d);
extern void* fn_80100974(void* a);
extern void fn_800FF27C(void* a, void* b);
void fn_800FD7D0(void* a, void* b)
{
    if (b != 0) {
        void* r = fn_800651A8();
        if (fn_80104200(b, (char*)r + 0x78, (char*)a + 0x2c, (char*)a + 0x44) != 0) {
            fn_800FF27C(a, fn_80100974(b));
        }
    }
}
