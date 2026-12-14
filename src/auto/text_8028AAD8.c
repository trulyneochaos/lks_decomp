// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct ResData_ {
    unsigned int size;
    unsigned char dataType;
    unsigned char unk5;
} RefData;

typedef struct {
    unsigned char count;
    unsigned char unk1;
    unsigned short unk2;
    unsigned int unk4;
    RefData *data;
} ResDic;
