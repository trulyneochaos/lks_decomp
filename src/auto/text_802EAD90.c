#pragma optimize_for_size on

// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_8055B330;
extern float lbl_8055E120;
extern char lbl_804871FD[];
extern void fn_8029FB1C(void*, int, int, void*, int, int, float);
extern int fn_80166CB8(void*, int);
extern void fn_80164BD8(int, int, void*);
void fn_802EAD90(char* self)
{
    int name = lbl_8055B330;
    int obj;

    fn_8029FB1C(self, name, 4, lbl_804871FD + 0x129, 1, 0, lbl_8055E120);
    obj = fn_80166CB8(*(void**)(self + 0x78), name);
    if (obj != 0)
        fn_80164BD8(obj, 0, lbl_804871FD);
}
