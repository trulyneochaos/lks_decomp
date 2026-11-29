// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* lbl_80555138[];
void fn_80084CA8(void);
void fn_80084D48(void);
void fn_80084E4C(void);
void fn_800859D4(void*, void*, void*);
extern void* lbl_80555138[2];
void fn_80085988(void* a, int b, int c)
{
    void* x;
    void* y;
    if (b != 0) {
        x = lbl_80555138[1];
        fn_800859D4(a, x, c ? (void*)fn_80084E4C : x);
    } else {
        x = (void*)fn_80084CA8;
        y = x;
        if (c) y = (void*)fn_80084D48;
        fn_800859D4(a, x, y);
    }
}
