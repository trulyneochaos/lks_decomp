// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
extern unsigned char lbl_804DE6B8[];
extern float fn_80183FE0(void*);
extern float fn_80184030(void*);
extern void fn_8016FB88(void*, float);
int fn_80170994(void* self, int mode)
{
    if (mode != 2) {
        return 0;
    }
    {
        float a = fn_80183FE0(lbl_804DE6B8);
        float b = fn_80184030(lbl_804DE6B8);
        fn_8016FB88(self, a);
        fn_8016FB88((char*)self + 8, b);
    }
    return 1;
}
