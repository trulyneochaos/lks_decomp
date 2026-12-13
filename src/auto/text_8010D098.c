// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int lbl_8049C624[];
extern void fn_8010C8B4(void *self);
extern void fn_8007288C(void *p);
extern void fn_800728C0(void *p);
extern void __construct_array(void *p, void *ctor, void *dtor, int a, int b);
extern void fn_8010E994(int *p);
extern void dtor_8005EB70(void);
extern void fn_8010DAF0(void *self);
extern int lbl_8049C600[];
void *fn_8010D098(void *self)
{
    char *p = (char *)self;
    fn_8010C8B4(self);
    *(void **)self = lbl_8049C600;
    fn_8007288C(p + 0x2c);
    fn_8007288C(p + 0x50);
    __construct_array(p + 0x80, (void *)fn_8010E994, (void *)dtor_8005EB70, 0xc, 0x10);
    *(int *)(p + 0x20) = -1;
    *(int *)(p + 0x14) = 0;
    *(int *)(p + 0x74) = 0;
    fn_800728C0(p + 0x2c);
    *(int *)(p + 0x24) = 0;
    fn_800728C0(p + 0x50);
    *(int *)(p + 0x28) = 0;
    fn_8010DAF0(self);
    return self;
}
