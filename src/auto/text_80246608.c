// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x10];
    unsigned short h10w;
    short h12;
    void** anms;
    int count;
    void** unk1c;
    int count1c;
    void** unk24;
    int count24;
    void** unk2c;
    int count2c;
    float f34;
} AnmSys;

typedef struct { float x, y, z; } Vec;

extern void *fn_8015371C(void);
extern void *fn_80153EB4(void *a, int id);
extern float PSVECMag(const Vec *);
extern double tan(double);
extern void fn_80246440(AnmSys *p);
