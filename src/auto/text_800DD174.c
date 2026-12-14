// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int a;
    unsigned int id;
    short *obj;
    unsigned int *ref;
} S;

typedef struct {
    unsigned int unk_0;
    int unk_4;
    unsigned int *unk_8;
    unsigned char unk_c[0xc];
    unsigned char state;
    unsigned char unk_19[7];
    short id;
    unsigned char unk_22[2];
    S s;
    unsigned int unk_3c;
    unsigned int unk_40;
    unsigned int unk_44;
    unsigned int unk_48;
} Object;
