// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;

void fn_8004BDB4(float* dst, const float* src);
void fn_8008EFA4(void* self, const float* pos, int arg);
extern int lbl_80557654;
extern float lbl_804D9690[3];
extern float lbl_804D96CC[153];
int fn_8008EE84(unsigned char* self)
{
    float pos[3];
    short idx;

    idx = *(short*)(self + 0x70);
    if (idx < 0) {
        return 1;
    }
    if (idx >= 0x100) {
        fn_8004BDB4(pos, lbl_804D9690);
    } else if (lbl_80557654 > idx) {
        fn_8004BDB4(pos, lbl_804D96CC + (idx + 1) * 3);
    } else if (lbl_80557654 == 0) {
        fn_8004BDB4(pos, (const float*)(self + 0x14));
    } else {
        fn_8004BDB4(pos, lbl_804D96CC + lbl_80557654 * 3);
    }
    fn_8008EFA4(self, pos, 0);
    return 1;
}