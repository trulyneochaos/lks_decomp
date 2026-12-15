// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047A544[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int Read__Q34nw4r2ut19DvdLockedFileStreamFPvUl(void *, int, int);
int fn_8027DB84(void *self, unsigned int buffer, unsigned int size)
{
    unsigned int position;
    unsigned int end;
    if (buffer & 31) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x156, lbl_8047A544 + 0x211, buffer);
    }
    if (size & 31) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x157, lbl_8047A544 + 0x256, size);
    }
    position = *(unsigned int *)((char *)self + 0x18);
    end = *(unsigned int *)((char *)self + 0x70) + *(unsigned int *)((char *)self + 0x74);
    if (position + size > end) {
        size = (end - position + 31) & ~31U;
    }
    return Read__Q34nw4r2ut19DvdLockedFileStreamFPvUl(self, buffer, size);
}
