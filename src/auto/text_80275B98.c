// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int out;
    unsigned int flags;
    unsigned char buf[0x20];
    unsigned short chanInfo0, chanInfo1, chanInfo2, chanInfo3;
} Msg;
