// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int a, b, c; } Vec3i;

int fn_801CBBC4(void);
int fn_8016FEB0(void *p);
void fn_801813B0(void *p, Vec3i *out);
void fn_801CCB08(int a, int b, Vec3i v);
#pragma use_lmw_stmw on
#pragma optimize_for_size on

int fn_801725EC(char *self, int type)
{
    int mgr;
    int id;
    Vec3i v;
    if (type != 4) {
        return 0;
    }
    mgr = fn_801CBBC4();
    id = fn_8016FEB0(self);
    fn_801813B0(self + 8, &v);
    fn_801CCB08(mgr, id, v);
    return 1;
}
