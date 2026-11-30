// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int x, y, z; } Vec3i;
typedef struct { char pad[0x4b4]; Vec3i pos; } Obj80115B08;

int fn_800AEE70();
int fn_800B9DF0(int, Vec3i*, float);
char* fn_80115B08(char* p)
{
    Vec3i v = *(Vec3i*)(p + 0x4b4);
    if (fn_800B9DF0(fn_800AEE70(), &v, *(float*)(p + 0x424)) != 0) {
        return 0;
    }
    if (*(unsigned char*)(p + 0x35c) != 0) {
        return p + 0x3ec;
    }
    return 0;
}
