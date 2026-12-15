// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int DVDReadPrio(void* fileInfo, void* addr, int length, int offset, int prio);
extern void fn_8028A670(void*, void*, unsigned long);
extern char lbl_8047A544[];
int fn_8027DA94(char* self, char* pDst, unsigned long size)
{
    unsigned long fileSize;

    if (!self[0x188]) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x113, lbl_8047A544 + 0x2d);
    }

    fileSize = *(unsigned long*)(self + 0x11c);

    if (size < fileSize) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x11d, lbl_8047A544 + 0x19a);
        return 0;
    }

    if (DVDReadPrio(self + 0x14c, pDst, fileSize, fileSize, 2) == fileSize) {
        fn_8028A670(self + 0x108, pDst, fileSize);
        return 1;
    }
    Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x12c, lbl_8047A544 + 0x1d9);
    return 0;
}
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int DVDReadPrio(void* fileInfo, void* addr, int length, int offset, int prio);
extern void fn_8028A670(void*, void*, unsigned long);
extern char lbl_8047A544[];

static int load(char* self, char* pDst)
{
    int fileSize;

    fileSize = *(int*)(self + 0x11c);

    if (DVDReadPrio(self + 0x14c, pDst, fileSize, 0x118, 2) != fileSize) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x12c, lbl_8047A544 + 0x1d9);
        return 0;
    }

    fn_8028A670(self + 0x108, pDst, fileSize);
    return 1;
}
