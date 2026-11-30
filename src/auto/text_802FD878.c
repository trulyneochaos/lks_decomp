typedef struct Obj { char pad[0x20]; struct Inner *p; } Obj;
struct Inner { char pad[0x3c]; unsigned short v; };
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
