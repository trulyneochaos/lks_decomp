// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047A544[];
extern void fn_8045BE3C(const char *, int, const char *, ...);
extern int fn_80454944(void *, int, int);
int fn_8027DB84(void *self, unsigned int buffer, unsigned int size)
{
    unsigned int position;
    unsigned int end;
    if (buffer & 31) {
        fn_8045BE3C(lbl_8047A544, 0x156, lbl_8047A544 + 0x211, buffer);
    }
    if (size & 31) {
        fn_8045BE3C(lbl_8047A544, 0x157, lbl_8047A544 + 0x256, size);
    }
    position = *(unsigned int *)((char *)self + 0x18);
    end = *(unsigned int *)((char *)self + 0x70) + *(unsigned int *)((char *)self + 0x74);
    if (position + size > end) {
        size = (end - position + 31) & ~31U;
    }
    return fn_80454944(self, buffer, size);
}
