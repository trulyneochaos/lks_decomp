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
extern void *lbl_804DF54C;
extern void fn_8020C670(void *);
extern void fn_8020AB08(void);
#pragma use_lmw_stmw on
#pragma optimize_for_size on
int fn_8020AA34(void *param_1, void *param_2)
{
    int count;
    void *obj;
    void *result;
    int zero = 0;

    count = fn_80052AA4(param_2);
    lbl_805579B0 = (void *)count;
    lbl_804DF54C = (void *)count;
    *(int *)((char *)&lbl_804DF54C + 8) = zero;
    result = 0;
    if (count != 0) {
        obj = fn_8007342C(count * 0x90 + 0x10, lbl_805579B0);
        result = obj;
        if (obj != 0) {
            result = __construct_new_array(obj, (void *)fn_8020C670, (void *)fn_8020AB08, 0x90, count);
        }
        fn_8007351C(result, lbl_805579B0);
        fn_803C7660(0, 0, 0);
    }
    lbl_804DF54C = (void *)result;
    lbl_805579B4 = zero;
    return 1;
}
