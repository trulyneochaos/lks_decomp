// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801826E8(void *, float *);
extern const float lbl_8055B0F0, lbl_8055B0F4, lbl_8055B0F8;

void fn_8018267C(void *obj, int enabled)
{
    float pos[3];

    *((unsigned char *)obj + 0x2ec) = enabled;
    if (!(unsigned char)enabled) {
        pos[0] = lbl_8055B0F4;
        pos[1] = lbl_8055B0F0;
        pos[2] = lbl_8055B0F8;
        fn_801826E8(obj, pos);
    }
}
