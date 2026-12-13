// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
#pragma optimize_for_size on
#pragma use_lmw_stmw on
#pragma global_optimizer off
extern void fn_80144254(void*, void*);
extern int lbl_804A1084[];
extern void __construct_array(void*, void*, void*, int, int);
extern void fn_80150F90(void);
extern void dtor_80138754(void);
extern void fn_80148104(void*, void*);

void* fn_80147B28(int* p, int* q) {
    int* t;
    int a;
    fn_80144254(p, q);
    *p = (int)lbl_804A1084;
    __construct_array(p + 6, (void*)fn_80150F90, (void*)dtor_80138754, 0xb0, 2);
    t = (int*)p[1];
    a = q[1];
    switch (*t) {
    case 0xd8:
        fn_80148104(p, (void*)a);
        break;
    }
    return p;
}
