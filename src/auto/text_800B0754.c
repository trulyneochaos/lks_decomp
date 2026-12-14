// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad0[0x77e4];
    char unk77e4[0x0];
} GameMain;

typedef struct {
    char pad0[0x288];
    int unk288;
} SubObj;

extern float PSVECSquareDistance(const float*, const float*);
extern void fn_800EC8F4(void*, float*);

