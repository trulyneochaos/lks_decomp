// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk801321DC_Entry {
    unsigned short unk0;
    unsigned short count;
    void *arr;
} Unk801321DC_Entry;

typedef struct Unk801321DC_Hdr {
    unsigned char pad[0x14];
    unsigned int count;
} Unk801321DC_Hdr;

typedef struct Unk801321DC {
    Unk801321DC_Hdr *hdr;
    unsigned char pad[8];
    void **arr;
} Unk801321DC;

void fn_801321DC(int *p)
{
  *p = 0;
}
