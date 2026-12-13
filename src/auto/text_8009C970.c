// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_80559178;
#pragma use_lmw_stmw on
#pragma optimize_for_size on
void fn_8009C970(char *self)
{
    int value;
    int handle = fn_80095E60();
    if (handle != 0) {
        if (fn_8009BDE8(self, 0x1000) == 0) {
            fn_80059278(handle, 0xf);
            Invalidate__Q34nw4r3g3d8G3DStateFUl(0x7ff);
            if (fn_801571A4() != 0) {
                int b;
                int a;
                a = GetFog__Q34nw4r3g3d7ScnRootFi(*(int *)(self + 0x1fbc), 0);
                b = *(const int *)&lbl_80559178;
                fn_80157CE4(fn_801571A4(), &a, &b, 1);
            }
        }
        if (fn_8005BAAC(self) == 0 && *(unsigned char *)(self + 0x24a0) == 0) {
            fn_802D5E2C(fn_802D59C8(), *(int *)(self + 0x1fbc));
        }
        value = *(int *)(self + 0x1fbc);
        fn_802D6450(fn_802D605C(), value, fn_802D89BC());
    }
}
