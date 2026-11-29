// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80166CB8(void *, int);
extern unsigned long fn_80166698(void);
extern void fn_80168024(void *, int);
int fn_8033FF90(void **self, int id)
{
    void *data = self[1];

    if (data == 0) {
        return 0;
    }
    if (fn_80166CB8(data, id) == 0) {
        fn_80168024((void *)fn_80166698(), id);
    }
    return 1;
}
