// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0x434];
    float unk434;
} Unk434;

typedef struct {
    char pad[0x20];
    float unk20;
    float unk24;
    float unk28;
    float unk2c;
} Struct;

extern void fn_8017FA20(void);
extern int fn_801802C8(void);
extern Unk434* fn_801BB5A8(void);
extern void fn_800CD12C(Struct* self, float f);
