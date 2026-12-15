// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int DVDConvertPathToEntrynum(const char *path);
extern int DVDFastOpen(int entrynum, void *fileInfo);
extern unsigned int DVDReadPrio(void *fileInfo, void *buffer, unsigned int length, int offset, int prio);
extern unsigned int strlen(const char *);
extern char *strncpy(char *, const char *, unsigned int);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047A544[];
extern void fn_8028A510(char *self, void *data);
extern void fn_80289E6C(char *self, void *data);
extern void fn_8028A43C(char *self, char *name);
int fn_8027D548(char *self, char *path)
{
    int entrynum;
    int ret = 0;
    unsigned char buf[0x118];

    entrynum = DVDConvertPathToEntrynum(path);
    if (entrynum < 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x64, lbl_8047A544 + 0x90, path);
        return 0;
    }
    if (DVDFastOpen(entrynum, self + 0x14c) == 0) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x47, lbl_8047A544 + 0x18, entrynum);
        ret = 0;
    } else {
        ret = 1;
    }
    *(unsigned char *)(self + 0x188) = ret;
    if (ret) {
        if (DVDReadPrio(self + 0x14c, (void *)(((unsigned int)buf + 0x1f) & ~0x1f), 0x40, 0, 2) != 0x40) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0xcd, lbl_8047A544 + 0x49);
            ret = 0;
        } else {
            fn_8028A510(self + 0x108, (void *)(((unsigned int)buf + 0x1f) & ~0x1f));
            fn_80289E6C(self, self + 0x108);
            ret = 1;
        }
        if (ret == 0) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x4f, lbl_8047A544 + 0x7c);
            ret = 0;
        } else {
            ret = 1;
        }
    }
    if (ret == 0)
        return 0;
    {
        int i = strlen(path) - 1;
        if (i >= 0) {
            for (; i >= 0; i--) {
                char c = path[i];
                if (c == '/' || c == '\\') {
                    if (i >= 0x100)
                        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x74, lbl_8047A544 + 0xa5);
                    if (i >= 0x100)
                        return 0;
                    strncpy((char *)buf, path, i);
                    buf[i] = 0;
                    fn_8028A43C(self, (char *)buf);
                    break;
                }
            }
        }
    }
    return 1;
}
