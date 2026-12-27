// SoundArchive.cpp: native C++ (nw4r::snd::SoundArchive).
// Sound archive base state and its sound-thread helpers.

namespace nw4r { namespace snd {

class __declspec(novtable) SoundArchive {
public:
    SoundArchive();
    virtual ~SoundArchive();
    virtual const void* detail_GetFileAddress(unsigned long id) const = 0;
    virtual const void* detail_GetWaveDataFileAddress(unsigned long id) const = 0;
    virtual int detail_GetRequiredStreamBufferSize() const = 0;
    virtual void* OpenStream(void* buffer, int size, unsigned long offset, unsigned long length) const = 0;
    virtual void* OpenWaveStream(void* buffer, int size, unsigned long offset, unsigned long length) const = 0;
    bool IsAvailable() const;
    void Shutdown();
};

}} // namespace nw4r::snd

extern "C" char __vt__Q34nw4r3snd12SoundArchive[];

extern "C" {
struct Length008 { char pad[8]; char str[1]; };
typedef struct FileInfo8028 {
    char path[0x18];
    int offset;
    int size;
} FileInfo8028;
unsigned int strlen(const char *);
void strncpy(void *, const char *, unsigned int);
void strncat(void *, const char *, unsigned int);
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);
extern char lbl_8047CED8[];
void GetSoundCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(void* p);
void GetPlayerCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(void* p);
void GetGroupCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(void* p);
void GetPlayerLabelString__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(void* p);
void GetSoundUserParam__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(void* p);
void ReadFileInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8FileInfo(void* p);
void ReadWaveSoundInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive13WaveSoundInfo(void* p);
void ReadBankInfo__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUlPQ44nw4r3snd12SoundArchive8BankInfo(void* p);
}

using namespace nw4r::snd;

// nw4r::snd::SoundArchive::SoundArchive()
SoundArchive::SoundArchive()
{
    *(void**)this = __vt__Q34nw4r3snd12SoundArchive;
    unsigned char *object = (unsigned char *)this;
    *(unsigned int *)(object + 4) = 0;
    object[8] = '/';
    object[9] = 0;
}

// nw4r::snd::SoundArchive::~SoundArchive()
SoundArchive::~SoundArchive()
{
}

// nw4r::snd::SoundArchive::IsAvailable() const
bool SoundArchive::IsAvailable() const
{
    const unsigned int *object = (const unsigned int *)this;
    return object[1] != 0;
}

extern "C" {

void fn_80289E6C(int *p, int v)
{
    if (v == 0) {
        Panic__Q24nw4r2dbFPCciPCce(lbl_8047CED8, 0x46, lbl_8047CED8 + 0x15);
    }
    p[1] = v;
}

// nw4r::snd::SoundArchive::Shutdown()
void SoundArchive::Shutdown()
{
    char* p = (char*)this;
    *(int*)(p + 4) = 0;
    p[8] = 0x2f;
    p[9] = 0;
}

void fn_80289EDC(void* self) {
    GetSoundCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(*(char**)((char*)self + 4));
}

void fn_80289EE4(void* self) {
    GetPlayerCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(*(char**)((char*)self + 4));
}

void fn_80289EEC(void* self) {
    GetGroupCount__Q44nw4r3snd6detail22SoundArchiveFileReaderCFv(*(char**)((char*)self + 4));
}

void fn_80289EF4(void* self) {
    GetPlayerLabelString__Q44nw4r3snd6detail22SoundArchiveFileReaderCFUl(*(char**)((char*)self + 4));
}

}
