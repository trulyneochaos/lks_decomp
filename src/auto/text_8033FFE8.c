// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern void *fn_80166698(void);
extern void fn_801669A8(void *, int, int);
int fn_8033FFE8(void **self, int a2)
{
    void *data = self[1];

    if (data == 0) {
        return 0;
    }
    if (fn_80166CB8(data, a2) != 0) {
        fn_801669A8(fn_80166698(), a2, 0);
    }
    return 1;
}
