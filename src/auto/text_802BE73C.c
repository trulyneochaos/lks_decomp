// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned long lbl_80557B70;
extern unsigned long fn_800733DC(unsigned long, void *);
extern void fn_802BE794(void *);
unsigned long fn_802BE73C(void *heap)
{
    if (heap != 0) {
        unsigned long instance = fn_800733DC(0x80C, heap);
        lbl_80557B70 = instance;
        if (instance != 0) {
            fn_802BE794((void *)instance);
        }
    }
    return lbl_80557B70;
}
