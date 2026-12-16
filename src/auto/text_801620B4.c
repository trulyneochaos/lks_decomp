// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
    char pad[0x14];
    char a[3][4];
    char b[0x10];
    char c[0x10];
    char d[0x10];
} Unk801620B4;

typedef struct
{
    float pos[4];
    float unk[10];
    char flag;
} Entry801620B4;

typedef struct
{
    char pad[0x51ec];
    Entry801620B4 entries[20];
    char pad2[0x44];
} Self801620B4;
