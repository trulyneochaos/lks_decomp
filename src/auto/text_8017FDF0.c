// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void* volatile lbl_80557568;
void fn_8005631C(void*, int);
void fn_8017FDF0(void)
{
    int i = 0;
    void* p;
    do {
        p = lbl_80557568;
        fn_8005631C(p, i);
        i++;
    } while (i < 0x18);
}
