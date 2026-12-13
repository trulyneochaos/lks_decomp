// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8049BA48[];
extern void fn_8009AD34(void *);
extern void fn_8009AAD8(void *);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_800E96A4(void);
extern void fn_800E96D8(void);
extern void dtor_800AECD4(void);
extern void dtor_800AEC94(void);
void *fn_800E960C(char *self)
{
    void *vt;
    fn_8009AD34(self);
    *(void **)self = &lbl_8049BA48;
    __construct_array(self + 0x68, (void *)fn_800E96A4, (void *)dtor_800AECD4, 0x28, 8);
    fn_8009AAD8(self + 0x1a8);
    __construct_array(self + 0x1b0, (void *)fn_800E96D8, (void *)dtor_800AEC94, 0x14, 0x10);
    vt = *(void **)self;
    (*(void (**)(void *))((char *)vt + 0xc))(self);
    return self;
}
