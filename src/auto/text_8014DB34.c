// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned short unk0;
    unsigned char unk2;
    unsigned char unk3;
    unsigned char pad[0xc];
    unsigned int unk10;
} Entry;

extern void* memset(void*, int, unsigned int);
