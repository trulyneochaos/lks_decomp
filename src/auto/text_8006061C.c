// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct
{
    /* 0x00 */ int x;
    /* 0x04 */ unsigned char pad_04[0x1C];
} DoorEntry; /* 0x20 */

int memcpy();
int OSReport();

extern char lbl_8055AA38[];
extern char lbl_8045CD30[];
extern short lbl_8055AA39;
