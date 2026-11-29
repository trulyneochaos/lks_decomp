// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct { int unk0; void *p; } Holder;
extern Holder *lbl_805579F0;
extern void fn_801C6474(void *);

void fn_8021E284(void)
{
    if (lbl_805579F0 != 0 && lbl_805579F0->p != 0) {
        fn_801C6474(lbl_805579F0->p);
    }
    lbl_805579F0 = 0;
}
