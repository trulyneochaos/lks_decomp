// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_8016FEB0(void);
extern void* fn_80059AB4(void);
extern void fn_802C7B48(void* p, int flag);
int fn_801B2E08(int a, int b)
{
    int x;
    char* q;

    if (b == 0) {
        return 0;
    }
    x = fn_8016FEB0();
    q = (char*)fn_80059AB4() + 0x28f8;
    if (x == 0) {
        fn_802C7B48(q, 0);
    } else {
        fn_802C7B48(q, 1);
    }
    return 1;
}
