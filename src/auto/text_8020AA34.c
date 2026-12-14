// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    int unk0;
    int count;
    void *array;
} Mgr;

extern int fn_80052AA4(void *);
extern void *fn_8007342C(unsigned int, void *);
extern void fn_8007351C(void *, void *);
extern void *__construct_new_array(void *, void *, void *, int, int);
extern void fn_803C7660(int, int, int);
extern void *lbl_805579B0;
extern unsigned short lbl_805579B4;
extern Mgr lbl_804DF54C;
extern void fn_8020C670(void *);
extern void fn_8020AB08(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma pool_data on
int fn_8020AA34(void *param_1, void *param_2)
{
    int count;
    void *obj;
    Mgr *mgr;

    count = fn_80052AA4(param_2);
    mgr = (Mgr *)&lbl_804DF54C;
    mgr->unk0 = 0;
    mgr->count = count;
    mgr->array = 0;
    if (count != 0) {
        mgr->array = fn_8007342C(count * 0x90 + 0x10, lbl_805579B0);
        if (mgr->array != 0) {
            mgr->array = __construct_new_array(mgr->array, (void *)fn_8020C670, (void *)fn_8020AB08, 0x90, count);
        }
        fn_8007351C(mgr->array, lbl_805579B0);
        fn_803C7660(0, 0, 0);
    }
    mgr = (Mgr *)&lbl_804DF54C;
    mgr->count = 0;
    mgr->array = 0;
    lbl_805579B4 = 0;
    return 1;
}
