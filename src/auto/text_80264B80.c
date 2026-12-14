// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk80264B80 Unk80264B80;
typedef struct Unk80264B80Vtbl {
    char pad[0x23c];
    unsigned int (*unk23C)(Unk80264B80 *);
} Unk80264B80Vtbl;

struct Unk80264B80 {
    Unk80264B80Vtbl *vtbl;
};

extern int fn_800AEE70(void);
extern Unk80264B80 *fn_800B3E78(void *self, int idx);
extern int fn_80231BAC(unsigned int flags);
extern unsigned short fn_8023146C(void *p);
extern void fn_803440F4(void *self);

