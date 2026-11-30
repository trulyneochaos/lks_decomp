// Code of main that had no source file yet: decomp.wtf gave it this one.
#pragma optimize_for_size on
extern int fn_8016FEB0(void*);
extern void fn_8016FB88(void*, float);
// split_file divides it into the game's real files (file_status shows its range).

int fn_801765F0(char* self, int type) {
    int v;
    float f;
    if (type != 2) {
        return 0;
    }
    v = fn_8016FEB0(self + 8);
    f = (float)v;
    fn_8016FB88(self, f);
    return 1;
}
