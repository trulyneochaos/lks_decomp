// DvdSoundArchive.cpp: native C++ (nw4r::snd::DvdSoundArchive).
// DVD-backed sound archive methods and file-stream helpers.

namespace nw4r { namespace snd {

class DvdSoundArchive {
public:
    void Close();
};

}} // namespace nw4r::snd

extern "C" {
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void DVDClose(void *);
extern void Shutdown__Q34nw4r3snd12SoundArchiveFv(void *);

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk8027D790 {
    unsigned char pad_00[0x14];
    int unk_14;
    unsigned char pad_18[0x70 - 0x18];
    void *unk_70;
    unsigned int unk_74;
} Unk8027D790;

extern char lbl_8047A544[];
extern char lbl_804A8FC0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *obj, long pos, unsigned long origin);
extern void fn_80454834(void *a, void *b, int c);
extern void __throw(int a, int b, int c);

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int DVDConvertPathToEntrynum(const char *path);
extern void fn_804547B0(void *stream, int entrynum);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *stream, long offset, unsigned long origin);
extern void __throw(int, int, int);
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
        __throw(0, 0, 0);
    }
    return (void *)buffer;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int fn_8027D99C(void) {
    return 0x78;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047A544[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern int DVDReadPrio(void *self, void *buffer, int size, int offset, int prio);
extern void SetInfoChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl(void *self, void *data);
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
    SetInfoChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl((char *)self + 0x108, buffer);
    return 1;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int DVDReadPrio(void* fileInfo, void* addr, int length, int offset, int prio);
extern void SetStringChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl(void*, void*, unsigned long);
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
        SetStringChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl(self + 0x108, pDst, fileSize);
        return 1;
    }
    Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x12c, lbl_8047A544 + 0x1d9);
    return 0;
}
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern int DVDReadPrio(void* fileInfo, void* addr, int length, int offset, int prio);
extern void SetStringChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl(void*, void*, unsigned long);
extern char lbl_8047A544[];

static int load(char* self, char* pDst)
{
    int fileSize;

    fileSize = *(int*)(self + 0x11c);

    if (DVDReadPrio(self + 0x14c, pDst, fileSize, 0x118, 2) != fileSize) {
        Warning__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x12c, lbl_8047A544 + 0x1d9);
        return 0;
    }

    SetStringChunk__Q44nw4r3snd6detail22SoundArchiveFileReaderFPCvUl(self + 0x108, pDst, fileSize);
    return 1;
}

#pragma pop
#pragma push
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

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Unk8027DC44 {
    unsigned char pad_00[0x18];
    int unk_18;
    unsigned char pad_1C[0x6C - 0x1C];
    unsigned char unk_6C;
    unsigned char pad_6D[0x70 - 0x6D];
    int unk_70;
    int unk_74;
} Unk8027DC44;

extern char lbl_8047A544[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);
extern void Seek__Q34nw4r2ut13DvdFileStreamFlUl(void *obj, long pos, unsigned long origin);
#pragma global_optimizer off
void fn_8027DC44(Unk8027DC44 *p, int v, int idx)
{
    switch (idx) {
    case 0:
        v += p->unk_70;
        break;
    case 1:
        v += p->unk_18;
        break;
    case 2:
        v = p->unk_70 + p->unk_74 - v;
        break;
    default:
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047A544, 0x170, lbl_8047A544 + 0x29e);
        return;
    }

    if (v < p->unk_70) {
        v = p->unk_70;
    } else if (v > p->unk_70 + p->unk_74) {
        v = p->unk_70 + p->unk_74;
    }
    Seek__Q34nw4r2ut13DvdFileStreamFlUl((char *)p, v, 0);
}
int GetBufferAlign__Q34nw4r2ut13DvdFileStreamCFv(void)
{
    return 0x20;
}

int GetSizeAlign__Q34nw4r2ut13DvdFileStreamCFv(void)
{
    return 0x20;
}

int GetOffsetAlign__Q34nw4r2ut13DvdFileStreamCFv(void)
{
    return 0x4;
}

int fn_8027DCF4(void)
{
    return 0x1;
}

int CanWrite__Q34nw4r2ut13DvdFileStreamCFv(void)
{
    return 0x0;
}

int CanRead__Q34nw4r2ut13DvdFileStreamCFv(void)
{
    return 0x1;
}

int CanSeek__Q34nw4r2ut13DvdFileStreamCFv(void)
{
    return 0x1;
}

int IsBusy__Q34nw4r2ut13DvdFileStreamCFv(Unk8027DC44 *p)
{
    return p->unk_6C;
}

int fn_8027DD1C(void)
{
    return 0x0;
}


#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8027DD78Vtbl {
    unsigned char pad_00[0x28];
    int (*unk_28)(void *);
} Unk8027DD78Vtbl;

typedef struct Unk8027DD78 {
    Unk8027DD78Vtbl *vtbl;
} Unk8027DD78;

extern char lbl_804A90D8[];
extern char lbl_804A90B0[];
extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *msg, ...);

int fn_8027DD78(Unk8027DD78 *p)
{
    if (p->vtbl->unk_28(p) == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_804A90D8, 0x35, lbl_804A90B0);
    }
    return 0;
}

#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int typeInfo__Q34nw4r2ut19DvdLockedFileStream;
void* fn_8027DDCC(void) {
    return &typeInfo__Q34nw4r2ut19DvdLockedFileStream;
}

int fn_8027DDD4(char *p)
{
    return *(int *)(p + 0x74);
}

int fn_8027DDDC(char *p)
{
    return *(int *)(p + 0x18) - *(int *)(p + 0x70);
}

int fn_8027DDEC(void)
{
    return 0x0;
}

int fn_8027DDF4(void)
{
    return 0x0;
}


#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dt__Q34nw4r2ut19DvdLockedFileStreamFv(void *p, int flag);
extern void __dl__FPv(void *p);
void *fn_8027DDFC(void *p, int flag)
{
    if (p != 0) {
        __dt__Q34nw4r2ut19DvdLockedFileStreamFv(p, 0);
        if (flag > 0) {
            __dl__FPv(p);
        }
    }
    return p;
}

#pragma pop
}

// nw4r::snd::DvdSoundArchive::Close()
void nw4r::snd::DvdSoundArchive::Close() {
    unsigned char *self = (unsigned char *)this;
    if (self[0x188] != 0) {
        DVDClose(self + 0x14c);
        self[0x188] = 0;
    }
    Shutdown__Q34nw4r3snd12SoundArchiveFv(self);
}
