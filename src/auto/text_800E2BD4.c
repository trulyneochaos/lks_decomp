// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_8031F384();
void fn_8007F4C4();
int fn_8007E62C();
void fn_800E2BD4(int *self, int mode)
{
    float out[6];
    float in[6];

    if (mode != 0) {
        fn_8007F4C4(self, in);
        out[0] = in[0];
        out[1] = in[1];
        out[2] = in[2];
        out[3] = in[3];
        out[4] = in[4];
        out[5] = in[5];
        if (fn_8007E62C(self) != 0) {
            fn_8031F384(fn_8007E62C(self), 0, out);
        }
    } else {
        if (fn_8007E62C(self) != 0) {
            fn_8031F384(fn_8007E62C(self), 0, 0);
        }
    }
}
