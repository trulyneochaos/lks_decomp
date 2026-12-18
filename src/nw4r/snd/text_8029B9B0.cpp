// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern "C" {
void AXSetVoiceState(void*, unsigned int);
int fn_80274FE4(unsigned int*, unsigned int, unsigned int);

typedef struct {
    unsigned char pad0[0x8c];
    int count;           /* 0x8c */
    int unk90;           /* 0x90 */
    void* callback;      /* 0x94 */
    int unk98;           /* 0x98 */
    unsigned char unk9c; /* 0x9c */
    unsigned char unk9d; /* 0x9d */
    unsigned char unk9e; /* 0x9e */
    unsigned char unk9f; /* 0x9f */
    unsigned char unka0; /* 0xa0 */
} S8029B9B0;

typedef struct {
    unsigned char pad[0xc];
    unsigned int* vpb; /* 0xc */
} Elem8029B9B0;
} // extern "C"
