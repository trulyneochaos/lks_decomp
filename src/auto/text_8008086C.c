// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern int fn_80081BBC(void *player, unsigned int id, const char *label, void *info);
extern void DetachSound__Q34nw4r3snd11SoundHandleFv(void *handle);

typedef struct
{
    /* 0x00 */ unsigned char unk_00[0x24];
    /* 0x24 */ unsigned char numPlayers;
    /* 0x25 */ unsigned char unk_25[0x3F];
    /* 0x64 */ unsigned char initialized;
    /* 0x65 */ unsigned char unk_65[0x17];
    /* 0x7C */ unsigned char unk_7C[0x04];
} SoundSystem;
