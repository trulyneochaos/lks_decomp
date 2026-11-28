// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* fn_80166884(void** p);
extern void fn_80166874(int* p, int v);
extern void fn_8016687C(int* p, int v);
#pragma optimize_for_size on
#pragma use_lmw_stmw on
int fn_80166810(int* self, int* v)
{
    if (self[0] == 0) {
        self[0] = (int)v;
    } else {
        int* n = (int*)fn_80166884((void**)self);
        fn_80166874(n, (int)v);
        if (v != 0) {
            fn_8016687C(v, (int)n);
        }
    }
    return 1;
}
extern void probe_c1(void);
extern void probe_c2(void);
extern void probe_c3(void);
int probe2(int a, int b)
{
    probe_c1();
    probe_c2();
    return a + b;
}
int probe3(int a, int b, int c)
{
    probe_c1();
    probe_c2();
    probe_c3();
    return a + b + c;
}
