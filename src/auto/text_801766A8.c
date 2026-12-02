// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float fn_8016F998(void*);
extern void* fn_8007243C(float, float, float);
extern void fn_801703C8(void*, void*);
int fn_801766A8(char* self, int count)
{
    float x, y, z;
    if (count != 4) {
        return 0;
    }
    x = fn_8016F998(self + 8);
    y = fn_8016F998(self + 0x10);
    z = fn_8016F998(self + 0x18);
    fn_801703C8(self, fn_8007243C(x, y, z));
    return 1;
}
