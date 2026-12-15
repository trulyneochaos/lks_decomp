// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct MemBlock MemBlock;
struct MemBlock {
    MemBlock *prev;
    MemBlock *next;
    MemBlock *unk8;
    MemBlock *unkc;
    unsigned int size;
    unsigned int unk10;
    unsigned char flag14;
    char pad[3];
};

typedef struct {
    char pad[0x2c];
    MemBlock *head;
    MemBlock *unk2c;
    MemBlock *tail;
} MemManager;

extern void Panic__Q24nw4r2dbFPCciPCce(const char *file, int line, const char *fmt, ...);
extern char lbl_8049894C[];
extern char lbl_80498930[];
