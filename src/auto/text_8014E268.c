// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad0[0xE8];
    unsigned char *unkE8;
} Obj8014E268;

typedef struct {
    unsigned char pad0[0xEC];
    unsigned char unkEC;
    unsigned char pad1[0xA3];
    short unk190;
} Sub8014E268;

int fn_8014E268(unsigned char *arg0) {
    switch (*(unsigned char *)(*(unsigned int *)(arg0 + 0xe8) + 0xec)) {
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
        return 0;
    }
    return 1;
}
