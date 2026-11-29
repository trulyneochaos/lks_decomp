// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void *fn_80166698(void);
void fn_801669A8(void *, int, int);
void fn_8022AFB8(void *);
void fn_8022BDEC(void *obj)
{
    *((unsigned char *)obj + 0x1818) = 0;
    fn_801669A8(fn_80166698(), 120, 0);
    fn_8022AFB8(obj);
}
