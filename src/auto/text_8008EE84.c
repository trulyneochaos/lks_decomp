// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { float x, y, z; } Vec;

void fn_8004BDB4(float* dst, const float* src);
void fn_8008EFA4(void* self, const float* pos, int arg);
extern int lbl_80557654;
extern Vec lbl_804D9690;
extern Vec lbl_804D96CC[51];

int fn_8008EE84(unsigned char* self)
{
    Vec pos;
    short idx;

    idx = *(short*)(self + 0x70);
    if (idx < 0) {
        return 1;
    }
    if (idx >= 0x100) {
        fn_8004BDB4(&pos.x, &lbl_804D9690.x);
    } else if (idx < lbl_80557654) {
        fn_8004BDB4(&pos.x, &lbl_804D96CC[idx + 1].x);
    } else if (lbl_80557654 == 0) {
        fn_8004BDB4(&pos.x, (const float*)(self + 0x14));
    } else {
        fn_8004BDB4(&pos.x, &lbl_804D96CC[lbl_80557654].x);
    }
    fn_8008EFA4(self, &pos.x, 0);
    return 1;
}