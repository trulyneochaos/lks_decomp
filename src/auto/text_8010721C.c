// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __construct_array(void *, void *, void *, int, int);
extern char lbl_804995B0[];
extern void fn_800FB0A4(void);
extern void fn_8007288C(void *);
extern void fn_801072BC(void *);
void *dtor_80065484(void *, int);
void *fn_8010721C(void *p)
{
    __construct_array((char *)p + 4, (void *)fn_800FB0A4, (void *)dtor_80065484, 0x148, 9);
    *(char **)((char *)p + 0xb8c) = lbl_804995B0;
    fn_8007288C((char *)p + 0xbb4);
    *(int *)((char *)p + 0xbe0) = -1;
    fn_801072BC(p);
    return p;
}
