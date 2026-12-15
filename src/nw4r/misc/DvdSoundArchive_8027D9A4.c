// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047A544[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int DVDReadPrio(void *self, void *buffer, int size, int offset, int prio);
extern void fn_8028A790(void *self, void *data);
int fn_8027D9A4(unsigned char *self, void *buffer, unsigned int size)
{
    unsigned int end;
    unsigned int position;
    unsigned int result;

    if (*(unsigned char *)((char *)self + 0x188) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0xe3, lbl_8047A544 + 0x2d);
    }
    end = *(unsigned int *)((char *)self + 0x124);
    position = *(unsigned int *)((char *)self + 0x120);
    if (size < end) {
        if (!(size < position)) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0xed, lbl_8047A544 + 0x134);
            return 0;
        }
    }
    result = DVDReadPrio((char *)self + 0x14c, buffer, end, 2, 0);
    if (result != end) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0xfe, lbl_8047A544 + 0x16b);
        return 0;
    }
    fn_8028A790((char *)self + 0x108, buffer);
    return 1;
}
