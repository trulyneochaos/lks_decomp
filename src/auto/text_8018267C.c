// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801826E8(void *, float *);
void fn_8018267C(void *obj, int enabled)
{
    float pos[3];

    *((unsigned char *)obj + 0x2ec) = enabled;
    if (!(unsigned char)enabled) {
        pos[0] = -1000.0f;
        pos[1] = 0.0f;
        pos[2] = -10000.0f;
        fn_801826E8(obj, pos);
    }
}
