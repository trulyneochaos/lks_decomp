// snd_SoundArchive.cpp: the game's source file of this code, named by the assert strings in it. decompdecomp merged 6 stand-in files into it;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_80289E6C.c
struct Len008 {
    char pad[8];
    char str[1];
};

typedef struct FileInfo8028 {
    char path[0x18];
    int offset;
    int size;
} FileInfo8028;

extern unsigned int strlen(const char *);
extern void strncpy(void *, const char *, unsigned int);
extern void strncat(void *, const char *, unsigned int);
extern void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047CED8[];

#pragma push
extern char lbl_8047CED8[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

void fn_80289E6C(int *p, int v);
#pragma pop

// --- auto/text_80289EC4.c
#pragma push
void GetSoundCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(void* p);
void Shutdown__Q34nw4r3snd12SoundArchiveFv(char* p);

void fn_80289EDC(void* self);

void GetPlayerCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(void* p);
void fn_80289EE4(void* self);

void GetGroupCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(void* p);
void fn_80289EEC(void* self);

void GetPlayerLabelString__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(void* p);
void fn_80289EF4(void* self);

void ConvertLabelStringToId__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPCQ54nw4r3snd6detail16SoundArchiveFile10StringTreePCc(void* p, void* q, void* r);
void fn_80289EFC(void* self, void* arg) {
    ConvertLabelStringToId__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPCQ54nw4r3snd6detail16SoundArchiveFile10StringTreePCc(*(char**)((char*)self + 4), *(void**)(*(char**)((char*)self + 4) + 0x34), arg);
}

void GetSoundUserParam__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(void* p);
void fn_80289F0C(void* self) {
    GetSoundUserParam__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(*(char**)((char*)self + 4));
}

void GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(void* p);
void fn_80289F14(void* self) {
    GetSoundType__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(*(char**)((char*)self + 4));
}

void ReadSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(void* p);
void fn_80289F1C(void* self) {
    ReadSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9SoundInfo(*(char**)((char*)self + 4));
}

void ReadSeqSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(void* p);
void fn_80289F24(void* self) {
    ReadSeqSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive12SeqSoundInfo(*(char**)((char*)self + 4));
}

void ReadStrmSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(void* p);
void fn_80289F2C(void* self) {
    ReadStrmSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13StrmSoundInfo(*(char**)((char*)self + 4));
}

void ReadWaveSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(void* p);
void fn_80289F34(void* self) {
    ReadWaveSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(*(char**)((char*)self + 4));
}

void ReadPlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(void* p);
void fn_80289F3C(void* self) {
    ReadPlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive10PlayerInfo(*(char**)((char*)self + 4));
}

void ReadSoundArchivePlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(void* p);
void ReadSoundArchivePlayerInfo__Q34nw4r3snd12SoundArchiveCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(void* self) {
    ReadSoundArchivePlayerInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFPQ44nw4r3snd12SoundArchive22SoundArchivePlayerInfo(*(char**)((char*)self + 4));
}

void ReadSound3DParam__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive12Sound3DParam(void* p);
void fn_80289F4C(void* self) {
    ReadSound3DParam__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive12Sound3DParam(*(char**)((char*)self + 4));
}

void ReadBankInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8BankInfo(void* p);
void fn_80289F54(void* self) {
    ReadBankInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8BankInfo(*(char**)((char*)self + 4));
}

typedef void (*Fn8028A1DC)(void *, int, int, char *, int, int);
typedef int (*Fn8028B170)(void *, void *, void *);

void detail_ReadGroupInfo__Q34nw4r3snd12SoundArchiveCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(void* self) {
    ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(*(char**)((char*)self + 4));
}

int ReadGroupItemInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(void *p, unsigned int i1, unsigned int i2, char *out);
void fn_80289F64(void* self) {
    ((void (*)(void *))ReadGroupItemInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo)(*(char**)((char*)self + 4));
}

int ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo(void *p, unsigned int idx, unsigned int *out);
int ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(void *p, unsigned int a, unsigned int b, unsigned int *out);
void fn_80289F6C(void* self) {
    ((void (*)(void *))ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo)(*(char**)((char*)self + 4));
}

int ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(void *p, unsigned int a, unsigned int b, unsigned int *out);
void fn_80289F74(void* self) {
    ((void (*)(void *))ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos)(*(char**)((char*)self + 4));
}

void detail_OpenGroupWaveDataStream__Q34nw4r3snd12SoundArchiveCFUlPvi(void *self, int a, char *b, int c)
{
    char buf[0x108];
    FileInfo8028 *fileInfo;
    int len;
    int l2;

    if (ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(*(char **)((char *)self + 4), b, &fileInfo) != 0) {
        return;
    }
    if (fileInfo != 0) {
        if (fileInfo->path[0] == '/') {
            len = strlen(fileInfo->path);
            l2 = strlen((char *)self + 8);
            if ((unsigned int)(len + l2) >= 0x100) {
                Panic__Q24nw4r2dbFPCciPCce(lbl_8047CED8, 0x15d, lbl_8047CED8 + 0x40, (char *)self + 8, fileInfo->path);
            }
            strncpy(buf, (char *)self + 8, l2 + 1);
            strncat(buf, fileInfo->path, len + 1);
            fileInfo = (FileInfo8028 *)buf;
        }
        {
            void (*fn)(void *, int, char *, void *, int, int);
            fn = *(void (**)(void *, int, char *, void *, int, int))(*(char **)self + 0x1c);
            fn(self, a, b, fileInfo, fileInfo->size, fileInfo->offset);
        }
    } else {
        void (*fn)(void *, int, char *, int, int);
        fn = *(void (**)(void *, int, char *, int, int))(*(char **)self + 0x18);
        fn(self, a, b, fileInfo->offset, fileInfo->size);
    }
}

// --- auto/text_80289F7C.c
#pragma push
#pragma use_lmw_stmw on
void Warning__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047CED8[];

int fn_80289F7C(char *self, int a, int b, int c, void *cb, int e)
{
    char buf1[0x140];
    char buf2[0x100];
    unsigned int info1[5];
    FileInfo8028 *info2;
    char *resolved;
    const char *path;
    int len;
    int baseLen;
    int total;

    if (ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo(*(void **)(self + 4), a, info1) != 0) {
        return 0;
    }
    path = (const char *)info1[2];
    if (path != 0) {
        if (path[0] == '/') {
            resolved = (char *)path;
        } else {
            len = strlen(path);
            baseLen = strlen(self + 8);
            if ((unsigned int)(len + baseLen) >= 0x100) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_8047CED8, 0x15d, lbl_8047CED8 + 0x40, self + 8, path);
                return 0;
            }
            strncpy(buf1, self + 8, baseLen + 1);
            strncat(buf1, path, len + 1);
            resolved = buf1;
        }
        ((void (*)(char *, int, int, const char *, int, int))(*(void ***)self)[7])(self, a, b, resolved, 0, info1[0]);
        return 0;
    }
    if (ReadFilePos__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive7FilePos(*(void **)(self + 4), c, 0, info1 + 1) != 0) {
        return 0;
    }
    if (ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(*(void **)(self + 4), (const char *)info1[1], &info2) != 0) {
        return 0;
    }
    if (ReadGroupItemInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlUlPQ44nw4r3snd12SoundArchive13GroupItemInfo(*(void **)(self + 4), info1[1], info1[2], buf2) != 0) {
        return 0;
    }
    total = info2->size + info1[4];
    if (info2->path[0] == '/') {
        resolved = info2->path;
    } else {
        len = strlen(info2->path);
        baseLen = strlen(self + 8);
        if ((unsigned int)(len + baseLen) >= 0x100) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047CED8, 0x15d, lbl_8047CED8 + 0x40, self + 8, info2->path);
            return 0;
        }
        strncpy(buf2, self + 8, baseLen + 1);
        strncat(buf2, info2->path, len + 1);
        resolved = buf2;
    }
    ((void (*)(char *, int, int, const char *, int, int))(*(void ***)self)[7])(self, a, b, resolved, total, info1[4]);
    return 0;
}

#pragma pop

// --- auto/text_8028A1DC.c
#pragma push

#pragma pop

// --- auto/text_8028A30C.c
// detail_OpenGroupWaveDataStream__Q34nw4r3snd12SoundArchiveCFUlPvi: file-info lookup helper; declaration moved to the top of the file
#pragma push
extern int ReadGroupInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive9GroupInfo(void *p, const char *name, FileInfo8028 **fileInfo);

#pragma pop

// --- auto/text_8028A43C.c
#pragma push
void fn_8028A43C(int self, char *name)
{
    unsigned int len = strlen(name);
    char *end;
    unsigned int n = len;

    end = name + len;
    if (end[-1] != '/') {
        *(char *)(self + 8 + len) = '/';
        n = len + 1;
    }
    if (n >= 0x100) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CED8, 0x173, lbl_8047CED8 + 0x5b);
    }
    *(char *)(self + 8 + n) = 0;
    strncpy((char *)(self + 8), name, len);
}
#pragma pop
