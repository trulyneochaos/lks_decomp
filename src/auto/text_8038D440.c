// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char pad[0xD8];
    unsigned short *buf;
    char pad2[0xFC - 0xDC];
    unsigned short len;
    unsigned short unkFE;
} Str;
