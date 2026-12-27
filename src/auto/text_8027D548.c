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
extern void Init__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCv(char *self, void *data);
extern void Setup__Q34nw4r3snd12SoundArchiveFPQ44nw4r3snd6detail22SoundArchiveFileReader(char *self, void *data);
extern void SetExternalFileRoot__Q34nw4r3snd12SoundArchiveFPCc(char *self, char *name);
#define NW4R_ASSERT(exp) ((void)((exp) || (Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x74, lbl_8047A544 + 0xa5), 0)))
int fn_8027D548(char *self, char *path)
{
    int entrynum;
    int ret;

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
        unsigned char buf[0x118];
        unsigned char *aligned = (unsigned char *)(((unsigned int)buf + 0x1f) & ~0x1f);
        if (DVDReadPrio(self + 0x14c, aligned, 0x40, 0, 2) != 0x40) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0xcd, lbl_8047A544 + 0x49);
            ret = 0;
        } else {
            Init__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCv(self + 0x108, aligned);
            Setup__Q34nw4r3snd12SoundArchiveFPQ44nw4r3snd6detail22SoundArchiveFileReader(self, self + 0x108);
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
        char pathbuf[0x108];
        int i = strlen(path) - 1;
        for (; i >= 0; i--) {
            char c = path[i];
            if (c == '/' || c == '\\') {
                if (!(i < 0x100)) {
                    Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x74, lbl_8047A544 + 0xa5);
                }
                if (i >= 0x100)
                    return 0;
                {
                    char *p = strncpy(pathbuf, path, i);
                    *(p + i) = 0;
                    SetExternalFileRoot__Q34nw4r3snd12SoundArchiveFPCc(self, pathbuf);
                }
                break;
            }
        }
    }
    return 1;
}
