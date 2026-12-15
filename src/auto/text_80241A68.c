// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    u8 pad[0x1c48];
    u8 *tbl;
    u8 pad2[0x24];
    u8 *slots;
} Mgr;

typedef struct {
    u16 x6;
    u16 x8;
    u32 x12;
    u8 pad[0x6c];
} Slot;

typedef struct {
    int a;
    u32 head;
    u32 tail;
} Tbl;

extern int fn_8005FE94(void);
