// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern const float lbl_8055AA40;
extern const float lbl_8055AA44;
void fn_8015483C(void *object) {
    volatile int *words = object;
    float *direction = (float *)((char *)object + 0x14);
    volatile float initial[3];

    words[0] = 0;
    words[1] = 0;
    words[2] = 0;
    words[3] = 0;
    words[4] = 0;
    initial[0] = lbl_8055AA40;
    initial[1] = lbl_8055AA40;
    initial[2] = lbl_8055AA44;
    direction[0] = lbl_8055AA40;
    direction[1] = lbl_8055AA40;
    direction[2] = lbl_8055AA44;
    words[8] = 0;
}
