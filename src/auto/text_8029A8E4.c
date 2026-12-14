// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x100];
    float unk100;
    float unk104;
    float unk108;
    int unk8c;
    int unk90;
} SndMgr;

extern float lbl_8055D180;
extern SndMgr *GetInstance__Q44nw4r3snd6detail9AxManagerFv(void);
extern float GetOutputVolume__Q44nw4r3snd6detail9AxManagerCFv(void);
