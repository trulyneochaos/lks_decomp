// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { char pad[0x20]; } Base4E04C;
typedef struct { Base4E04C b; char pad0[8]; void *f28; char pad1[8]; unsigned int f348; } Slot4E04C;
typedef struct { char pad0[0x264]; Slot4E04C s[4]; char pad1[0x3b0-0x264-0xe0]; unsigned int f348; int f3b0; char pad2[0x4c8-0x3b4]; unsigned char f4c8; } Obj4E04C;
