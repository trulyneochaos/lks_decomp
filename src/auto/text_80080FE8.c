// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void *fn_80283ACC(void);
extern void *fn_80283B64(void *, void *);
extern void fn_80283098(void *, void (*)(void));
extern void fn_80283194(void *, int);
extern void fn_80080FE4(void);

void fn_80080FE8(void *a, int mode)
{
    if (mode == 0) {
        fn_80283098(fn_80283B64(fn_80283ACC(), a), fn_80080FE4);
    } else if (mode == -1) {
        fn_80283194(fn_80283B64(fn_80283ACC(), a), 0);
    }
}
