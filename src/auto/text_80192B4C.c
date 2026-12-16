// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_801905C8(void* p);
extern int fn_80271B5C(void*, int, int, int, int, int, int);
extern int fn_80271F10(void*, int, int, int, int, int, int);
extern int fn_80191284(void* p);
extern int fn_80190C30(void* p);
extern void dtor_80168D18(void* p, int flag);
extern void fn_80271AFC(void* p);
#pragma optimize_for_size on
int fn_80192B4C(void* self, float* out) {
    char buf[0x50];
    int a;
    int b;

    fn_801905C8(buf);
    fn_80271AFC(buf);
    a = fn_80271B5C(buf, -2, 2, 1, 0, 1, 0);
    b = fn_80271F10(buf, -2, 2, 1, 0, 1, 0);
    out[1] = -fn_80191284(buf);
    out[0] = fn_80190C30(buf);
    if (a != 0 || b != 0) {
        dtor_80168D18(buf, -1);
        return 1;
    }
    dtor_80168D18(buf, -1);
    return 0;
}
