// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern char lbl_8047CF68[];
void Panic__Q24nw4r2dbFPCciPCce(const char *, int, const char *, ...);

struct SNDADATA {
    unsigned int signature;
    unsigned int filesize;
    unsigned short fileversion;
    unsigned short unk6;
    unsigned int unk8;
    int *offsets;
};
