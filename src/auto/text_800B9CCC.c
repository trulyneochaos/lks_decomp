// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct unk_800B9CCC {
    char pad[0x77f4];
    void **unk_77f4;
} unk_800B9CCC;

typedef struct vt_800B9CCC {
    void *pad[9];
    short (*unk_24)(void *);
    void *pad2[0x88 / 4 - 10];
    void (*unk_88)(void *);
} vt_800B9CCC;

extern short lbl_8055AA38;
