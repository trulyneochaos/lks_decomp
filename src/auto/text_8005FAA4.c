// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8005FB78(void);
extern void dtor_8005FB1C(void);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_8014CC90(void *);
void *fn_8005FAA4(void *p)
{
    char *q;
    unsigned int i;
    __construct_array(p, (void *)fn_8005FB78, (void *)dtor_8005FB1C, 0x1c4, 0x144);
    q = (char *)p;
    i = 0;
    do {
        fn_8014CC90(q);
        i++;
        q += 0x1c4;
    } while (i < 0x144);
    return p;
}
