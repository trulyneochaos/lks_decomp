// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Unk8028FF54_El {
    unsigned int unk0;
    unsigned int unk4;
} Unk8028FF54_El;

typedef struct Unk8028FF54_Hdr {
    unsigned int count;
    unsigned int unk4;
    Unk8028FF54_El arr[1];
} Unk8028FF54_Hdr;

typedef struct Unk8028FF54 {
    unsigned char pad[0x14];
    Unk8028FF54_Hdr *hdr;
} Unk8028FF54;
