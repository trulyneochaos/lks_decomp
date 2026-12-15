// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int DVDConvertPathToEntrynum(const char *path);
extern void fn_804547B0(void *stream, int entrynum);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg);
extern void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *stream, int offset, unsigned long origin);
extern void fn_803C7660(int, int, int);
extern char lbl_8047A544[];
extern char lbl_804A8FC0[];

typedef struct {
    char pad[0x14];
    unsigned int fileSize;
    char pad2[0x58];
    unsigned int offset;
    unsigned int size;
} Stream;

void *fn_8027D888(void *self, void *buffer, unsigned int size, unsigned int offset,
                  unsigned int length, const char *path)
{
    int entrynum;
    void *stream;

    if (*(unsigned char *)((char *)self + 0x188) == 0) {
        return 0;
    }
    if (size < 0x78) {
        return 0;
    }
    entrynum = DVDConvertPathToEntrynum(path);
    if (entrynum < 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0xa7, lbl_8047A544 + 0x10f);
        return 0;
    }
    if (buffer != 0) {
        stream = buffer;
        fn_804547B0(buffer, entrynum);
        *(unsigned int *)((char *)buffer + 0x70) = offset;
        *(void **)buffer = lbl_804A8FC0;
        *(unsigned int *)((char *)buffer + 0x74) = length;
        if (offset > *(unsigned int *)((char *)buffer + 0x14)) {
            Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x145, lbl_8047A544 + 0xcd);
        }
        Seek__Q34nw4r2ut13DvdFileStreamFlUl(stream, *(unsigned int *)((char *)buffer + 0x70), 0);
    } else {
        fn_803C7660(0, 0, 0);
    }
    return (void *)buffer;
}
