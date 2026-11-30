typedef struct Obj { char pad[0xc]; struct Inner *p; } Obj;
struct Inner { char pad[0x14]; int v; };
// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
