// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x18];
    char name[0x04];
    int state;
    int unk18;
    char pad2[0x18];
    float x;
    float y;
} St;
