// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int a, b, c; } Vec3i;

int fn_801722A4(void *p);
void fn_801813B0(void *p, Vec3i *out);
int fn_8016FEB0(void *p);
int fn_801CBBC4(void);
int fn_801CC8CC(int a, int b, Vec3i *v, int *out, int c);
void fn_801703C8(void *p, int x);
void OSReport(const char *fmt, ...);
extern const char lbl_8046D158[];
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_801723F4(char *self, int type)
{
    int handle;
    int mgr;
    int id;
    int res;
    Vec3i v;
    int out;
    if (type != 6) {
        return 0;
    }
    handle = fn_801722A4(self + 8);
    fn_801813B0(self + 0x10, &v);
    id = fn_8016FEB0(self + 0x28);
    mgr = fn_801CBBC4();
    out = -1;
    {
        Vec3i v2;
        v2.a = v.a;
        v2.b = v.b;
        v2.c = v.c;
        res = fn_801CC8CC(mgr, handle, &v2, &out, id);
    }
    fn_801703C8(self, out);
    if (res == 0) {
        OSReport(lbl_8046D158, handle);
    }
    return 1;
}
