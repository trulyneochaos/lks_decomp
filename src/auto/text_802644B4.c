// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk802644B4 Unk802644B4;
typedef struct Unk802644B4Vtbl {
    char pad[0x23c];
    unsigned short (*unk23C)(Unk802644B4 *);
} Unk802644B4Vtbl;

struct Unk802644B4 {
    Unk802644B4Vtbl *vtbl;
};

extern int fn_800AEE70(void);
extern Unk802644B4 *fn_800B3E78(void *self, int idx);
extern int fn_80231BAC(unsigned int flags);
