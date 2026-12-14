// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Vec3 {
    int x;
    int y;
    int z;
} Vec3;

int fn_8017E968(void *self, int mode)
{
    int obj = fn_800D9548();
    int v[3];

    if (mode == 3) {
        fn_801813B0(self, v);
        fn_800D9B14(obj, v);
    }
    if (mode == 1) {
        fn_8016F998(self);
    }
    fn_800D9B04(obj);
    return 1;
}
