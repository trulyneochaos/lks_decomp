// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma use_lmw_stmw on
#pragma optimize_for_size on
#pragma global_optimizer off
extern char lbl_80499528[];
extern char lbl_804978C8[];
extern void fn_8008B728(void *);
extern void fn_80097CE8(void *);
extern void fn_80097D24(void *);
extern void fn_8009854C(void *);
extern void fn_800985A4(void *);

void *fn_80097918(char *self)
{
    fn_8008B728(self);
    *(void **)self = lbl_80499528;
    fn_80097CE8(self + 0x140);
    *(int *)(self + 0x19c) = 0;
    *(void **)(self + 0x198) = lbl_804978C8;
    *(int *)(self + 0x1a0) = 0;
    *(int *)(self + 0x1a4) = 0;
    *(int *)(self + 0x1a8) = 0;
    *(int *)(self + 0x1ac) = 0;
    *(int *)(self + 0x1b0) = 0;
    fn_8009854C(self + 0x1bc);
    *(char *)(self + 0x194) = 1;
    fn_80097D24(self + 0x140);
    fn_800985A4(self + 0x1bc);
    *(int *)(self + 0x1b8) = 0;
    return self;
}
