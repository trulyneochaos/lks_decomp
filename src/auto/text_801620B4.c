// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct
{
    char pad[0x18];
    void (*fn)(void *, void *);
} V18_801620B4;

typedef struct
{
    char pad[0x20];
    void (*fn)(void *, void *);
} V20_801620B4;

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
    char pad2[0x4c];
    unsigned int count;
} Self801620B4;
