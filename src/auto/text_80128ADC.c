// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
extern const float lbl_8055A628;
extern const float lbl_8055A668;
extern const float lbl_8055A66C;
extern const float lbl_8055A670;

extern float fn_80451410(float);
extern void fn_80072390(float *);
extern float *MTX34Trans(float *, const float *, const void *);

typedef struct {
    char pad0[0x10];
    void *unk_0x10;
    float mtx[12];
    float x, y, z;
} Obj80128ADC;

typedef struct {
    float x, y, z;
} Vec80128ADC;
