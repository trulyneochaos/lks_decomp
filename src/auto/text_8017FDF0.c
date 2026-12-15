// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on
extern void* lbl_80557568;
void fn_8005631C(void*, int);
void fn_8017FDF0(void)
{
    int i;
    for (i = 0; i < 0x18; i++) {
        void* p = lbl_80557568;
        fn_8005631C(p, i);
    }
}
#pragma pop
