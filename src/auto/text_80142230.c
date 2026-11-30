// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma push
#pragma optimize_for_size on
#pragma use_lmw_stmw on

extern const short lbl_8055AA38;

extern int fn_80133804(void* self, void* x);
extern int fn_80139F24(void* self, int g);
extern int fn_8014E588(void);
extern int fn_80133A68(void* self, int a, int b);

int fn_80142230(void* self, int x)
{
    int r;
    short v;

    r = fn_80133804(self, &x);
    fn_80139F24(self, lbl_8055AA38);
    v = fn_8014E588();
    if (v != lbl_8055AA38)
        fn_80133A68(self, r, v);
    else
        fn_80133A68(self, r, -1);
    return 0;
}
