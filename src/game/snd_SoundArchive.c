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

void fn_80289E6C(int *p, int v)
{
    if (v == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CED8, 0x46, lbl_8047CED8 + 0x15);
    }
    p[1] = v;
}
#pragma pop

// --- auto/text_80289EC4.c
#pragma push
void fn_8028B58C(void* p);
void Shutdown__Q34nw4r3snd12SoundArchiveFv(char* p) {
    *(int*)(p + 4) = 0;
    p[8] = 0x2f;
    p[9] = 0;
}

void fn_80289EDC(void* self) {
    fn_8028B58C(*(char**)((char*)self + 4));
}

void fn_8028B5FC(void* p);
void fn_80289EE4(void* self) {
    fn_8028B5FC(*(char**)((char*)self + 4));
}

void fn_8028B66C(void* p);
void fn_80289EEC(void* self) {
    fn_8028B66C(*(char**)((char*)self + 4));
}

void fn_8028B800(void* p);
void fn_80289EF4(void* self) {
    fn_8028B800(*(char**)((char*)self + 4));
}

void fn_8028BCB0(void* p, void* q, void* r);
void fn_80289EFC(void* self, void* arg) {
    fn_8028BCB0(*(char**)((char*)self + 4), *(void**)(*(char**)((char*)self + 4) + 0x34), arg);
}

void fn_8028B6E0(void* p);
void fn_80289F0C(void* self) {
    fn_8028B6E0(*(char**)((char*)self + 4));
}

void fn_8028A814(void* p);
void fn_80289F14(void* self) {
    fn_8028A814(*(char**)((char*)self + 4));
}

void fn_8028A96C(void* p);
void fn_80289F1C(void* self) {
    fn_8028A96C(*(char**)((char*)self + 4));
}

void fn_8028AC50(void* p);
void fn_80289F24(void* self) {
    fn_8028AC50(*(char**)((char*)self + 4));
}

void fn_8028AD5C(void* p);
void fn_80289F2C(void* self) {
    fn_8028AD5C(*(char**)((char*)self + 4));
}

void fn_8028AE88(void* p);
void fn_80289F34(void* self) {
    fn_8028AE88(*(char**)((char*)self + 4));
}

void fn_8028B074(void* p);
void fn_80289F3C(void* self) {
    fn_8028B074(*(char**)((char*)self + 4));
}

void fn_8028B4D8(void* p);
void fn_80289F44(void* self) {
    fn_8028B4D8(*(char**)((char*)self + 4));
}

void fn_8028AAD8(void* p);
void fn_80289F4C(void* self) {
    fn_8028AAD8(*(char**)((char*)self + 4));
}

void fn_8028AF84(void* p);
void fn_80289F54(void* self) {
    fn_8028AF84(*(char**)((char*)self + 4));
}

typedef void (*Fn8028A1DC)(void *, int, int, char *, int, int);
typedef int (*Fn8028B170)(void *, void *, void *);

void fn_80289F5C(void* self) {
    fn_8028B170(*(char**)((char*)self + 4));
}

int fn_8028B30C(void *p, unsigned int i1, unsigned int i2, char *out);
void fn_80289F64(void* self) {
    ((void (*)(void *))fn_8028B30C)(*(char**)((char*)self + 4));
}

int fn_8028B970(void *p, unsigned int idx, unsigned int *out);
int fn_8028BAFC(void *p, unsigned int a, unsigned int b, unsigned int *out);
void fn_80289F6C(void* self) {
    ((void (*)(void *))fn_8028B970)(*(char**)((char*)self + 4));
}

int fn_8028BAFC(void *p, unsigned int a, unsigned int b, unsigned int *out);
void fn_80289F74(void* self) {
    ((void (*)(void *))fn_8028BAFC)(*(char**)((char*)self + 4));
}

void fn_8028A30C(void *self, int a, char *b, int c)
{
    char buf[0x108];
    FileInfo8028 *fileInfo;
    int len;
    int l2;

    if (fn_8028B170(*(char **)((char *)self + 4), b, &fileInfo) != 0) {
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
    unsigned int info1[4];
    FileInfo8028 *info2;
    const char *path;
    int len;
    int baseLen;
    int total;
    void (*fn)(char *, int, int, const char *, int, int);

    if (fn_8028B970(*(void **)(self + 4), a, info1) != 0) {
        return 0;
    }
    path = (const char *)info1[2];
    if (path != 0) {
        if (path[0] == '/') {
            fn = *(void (**)(char *, int, int, const char *, int, int))(*(char **)self + 0x1c);
            fn(self, a, b, path, 0, info1[0]);
        } else {
            len = strlen(path);
            baseLen = strlen(self + 8);
            if ((unsigned int)(len + baseLen) >= 0x100) {
                Warning__Q24nw4r2dbFPCciPCce(lbl_8047CED8, 0x15d, lbl_8047CED8 + 0x40, self + 8, path);
                return 0;
            }
            strncpy(buf1, self + 8, baseLen + 1);
            strncat(buf1, path, len + 1);
            fn = *(void (**)(char *, int, int, const char *, int, int))(*(char **)self + 0x1c);
            fn(self, a, b, buf1, 0, info1[0]);
        }
        return 0;
    }
    if (fn_8028BAFC(*(void **)(self + 4), c, 0, info1 + 1) != 0) {
        return 0;
    }
    if (fn_8028B170(*(void **)(self + 4), (const char *)info1[1], &info2) != 0) {
        return 0;
    }
    if (fn_8028B30C(*(void **)(self + 4), info1[1], info1[2], buf2) != 0) {
        return 0;
    }
    total = info2->size + info1[4];
    if (info2->path[0] == '/') {
        fn = *(void (**)(char *, int, int, const char *, int, int))(*(char **)self + 0x1c);
        fn(self, a, b, info2->path, total, info1[4]);
    } else {
        len = strlen(info2->path);
        baseLen = strlen(self + 8);
        if ((unsigned int)(len + baseLen) >= 0x100) {
            Warning__Q24nw4r2dbFPCciPCce(lbl_8047CED8, 0x15d, lbl_8047CED8 + 0x40, self + 8, info2->path);
            return 0;
        }
        strncpy(buf2, self + 8, baseLen + 1);
        strncat(buf2, info2->path, len + 1);
        fn = *(void (**)(char *, int, int, const char *, int, int))(*(char **)self + 0x1c);
        fn(self, a, b, buf2, total, info1[4]);
    }
    return 0;
}

#pragma pop

// --- auto/text_8028A1DC.c
#pragma push

#pragma pop

// --- auto/text_8028A30C.c
// fn_8028A30C: file-info lookup helper; declaration moved to the top of the file
#pragma push
extern int fn_8028B170(void *p, const char *name, FileInfo8028 **fileInfo);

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
