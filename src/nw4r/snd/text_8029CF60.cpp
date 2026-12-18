// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
extern char lbl_804AAB70[];
extern void fn_80279B7C(void *, void *, void *);
extern void fn_8029DA44(void *);
void *fn_8029CF60(void *self, void *a, void *b, void *c)
{
    fn_80279B7C(self, b, c);
    *(void **)self = lbl_804AAB70;
    fn_8029DA44((char *)self + 0x100);
    *(void **)((char *)self + 0x238) = a;
    *(int *)((char *)self + 0x234) = 0;
    *(char *)((char *)self + 0x23c) = 0;
    return self;
}
} // extern "C"
