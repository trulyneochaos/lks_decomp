// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void fn_8045BED0(const char *, int, const char *, ...);
extern void *fn_8038D338(int);
extern char lbl_80493414[];
void fn_8038D28C(void *self, int n)
{
    unsigned int size;
    int r;
    if (n != 0) {
        size = (n + 1) * 2;
        if (size >= 0x10000) {
            fn_8045BED0(lbl_80493414, 0x286, lbl_80493414 + 0x2e3, n);
        }
        if (size > *(unsigned short *)((char *)self + 0xfc)) {
            (**(void (***)(void *))((char *)self))(self);
            r = (int)fn_8038D338(n + 1);
            *(int *)((char *)self + 0xd8) = r;
            if (r != 0) {
                *(unsigned short *)((char *)self + 0xfc) = size;
            }
        }
    }
}
