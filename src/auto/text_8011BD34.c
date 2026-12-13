// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_800EB7CC(void *);
extern void fn_8008DA54(void *);
extern void fn_800E118C(void *);
extern void fn_80231478(void *);
extern void dtor_800AFCCC(void *, int);
extern void __construct_array(void *, void *, void *, int, int);
extern void fn_800EB8FC(void *);
extern void fn_8011BDCC(void *);
extern char lbl_8049D618[];
extern char lbl_80497300[];
void *fn_8011BD34(char *self)
{
    fn_800EB7CC(self);
    *(void **)self = lbl_8049D618;
    fn_8008DA54(self + 0x28c);
    fn_800E118C(self + 0x3b4);
    *(void **)(self + 0x608) = lbl_80497300;
    *(unsigned short *)(self + 0x60c) = 0;
    __construct_array(self + 0x688, (void *)fn_80231478, (void *)dtor_800AFCCC, 4, 16);
    fn_800EB8FC(self);
    fn_8011BDCC(self);
    return self;
}
