// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern void Panic(const char* pFile, int line, const char* pFunc, ...);

static int IsSoundArchiveAddress(unsigned long v)
{
    if ((v & 0xFF000000UL) == 0x80000000UL) {
        return 1;
    }
    if ((v & 0x7F000000UL) == 0x7F000000UL) {
        return 1;
    }
    if ((v & 0x70000000UL) == 0x70000000UL) {
        return 1;
    }
    if ((v & 0x40000000UL) == 0x40000000UL) {
        return 1;
    }
    if ((v & 0x3F000000UL) == 0x3F000000UL) {
        return 1;
    }
    if ((v & 0x30000000UL) == 0x30000000UL) {
        return 1;
    }
    if ((v & 0x20000000UL) == 0x20000000UL) {
        return 1;
    }
    return 0;
}

typedef struct {
    char pad[0xc];
    float f_SampleRate;
} SndAsset;

float fn_802FE390(SndAsset* p)
{
    unsigned long v = (unsigned long)p;
    int ok1 = (v & 0xFFFFFF00UL) == 0x80000000UL;
    int ok2 = ok1 || (v & 0xFFFFFF80UL) == 0x7F000000UL;
    int ok3 = ok2 || (v & 0xFFFFFFE0UL) == 0x70000000UL;
    int ok4 = ok3 || (v & 0xFFFFC000UL) == 0x40000000UL;
    int ok5 = ok4 || (v & 0xFFFFFF80UL) == 0x3F000000UL;
    int ok6 = ok5 || (v & 0xFFFFFFE0UL) == 0x30000000UL;
    int ok7 = ok6 || (v & 0xFFFFC000UL) == 0x20000000UL;

    if (!ok7) {
        Panic("snd_SoundArchiveFile.cpp", 0x4b8, "", p);
    }
    return p->f_SampleRate;
}
