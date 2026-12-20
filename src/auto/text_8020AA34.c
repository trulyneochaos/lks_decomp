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
#pragma cplusplus on
struct AA34Entry {
    char data[0x90];
    static void *operator new[](unsigned long size, void *heap) { return fn_8007342C(size, heap); }
    static void operator delete[](void *mem, void *heap) { fn_8007351C(mem, heap); }
    AA34Entry();
    ~AA34Entry();
};
#pragma cplusplus off
int fn_8020AA34(void *param_1, void *param_2)
{
    int count;
    int size;
    void *heap;
    void *array;

    count = fn_80052AA4(param_2);
    lbl_804DF54C.unk0 = 0;
    lbl_804DF54C.count = count;
    lbl_804DF54C.array = 0;
    heap = lbl_805579B0;
    if (count != 0) {
        size = count * 0x90;
        array = fn_8007342C(size + 0x10, heap);
        if (array != 0) {
            array = __construct_new_array(array, fn_8020C670, fn_8020AB08, 0x90, count);
        }
        fn_8007351C(array, heap);
        fn_803C7660(0, 0, 0);
    }
    lbl_804DF54C.array = array;
    lbl_805579B4 = 0;
    return 1;
}
