// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad0[0x10];
    void *unk10;
    char pad14[0x4];
    unsigned char state;   /* 0x18 */
    char pad19[0x21];
    int field3c;           /* 0x3c */
    int field40;           /* 0x40 */
    int field44;           /* 0x44 */
    unsigned char field48; /* 0x48 */
    char pad49[0x3];
    int field4c;           /* 0x4c */
    int field50;           /* 0x50 */
    float field54;         /* 0x54 */
    float field58;         /* 0x58 */
} Self58;
