#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern unsigned char __vt__Q34nw4r3snd12SoundArchive[];
// nw4r::snd::SoundArchive::SoundArchive()
void __ct__Q34nw4r3snd12SoundArchiveFv(unsigned char *object)
{
    *(unsigned char **)object = __vt__Q34nw4r3snd12SoundArchive;
    *(unsigned int *)(object + 4) = 0;
    object[8] = '/';
    object[9] = 0;
}
#pragma pop
#pragma push
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *);
// nw4r::snd::SoundArchive::~SoundArchive()
void *__dt__Q34nw4r3snd12SoundArchiveFv(void *self, int deleting)
{
    if (self != 0 && deleting > 0) {
        __dl__FPv(self);
    }
    return self;
}
#pragma pop
#pragma push
// nw4r::snd::SoundArchive::IsAvailable() const
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

int IsAvailable__Q34nw4r3snd12SoundArchiveCFv(const unsigned int *object)
{
    return object[1] != 0;
}
#pragma pop
#pragma push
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
// nw4r::snd::SoundArchive::Shutdown()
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
void fn_80289EFC(void* self, void* arg);

void fn_8028B6E0(void* p);
void fn_80289F0C(void* self);

void fn_8028A814(void* p);
void fn_80289F14(void* self);

void fn_8028A96C(void* p);
void fn_80289F1C(void* self);

void fn_8028AC50(void* p);
void fn_80289F24(void* self);

void fn_8028AD5C(void* p);
void fn_80289F2C(void* self);

void fn_8028AE88(void* p);
void fn_80289F34(void* self);

void fn_8028B074(void* p);
void fn_80289F3C(void* self);

void fn_8028B4D8(void* p);
void fn_80289F44(void* self);

void fn_8028AAD8(void* p);
void fn_80289F4C(void* self);

void fn_8028AF84(void* p);
void fn_80289F54(void* self);

typedef void (*Fn8028A1DC)(void *, int, int, char *, int, int);
typedef int (*Fn8028B170)(void *, void *, void *);

void fn_80289F5C(void* self);

void fn_8028B30C(void* p);
void fn_80289F64(void* self);

void fn_8028B970(void* p);
void fn_80289F6C(void* self);

void fn_8028BAFC(void* p);
void fn_80289F74(void* self);
#pragma pop

// --- auto/text_80289F7C.c
#pragma push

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
void fn_8028A43C(int self, char *name);
#pragma pop
#pragma pop
