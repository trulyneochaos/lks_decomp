// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct Inner Inner;
typedef struct IVtbl { char pad[0x14]; void (*fn)(Inner *, int); } IVtbl;
struct Inner { char pad[0x20]; IVtbl *vt; };
typedef struct Holder { Inner *obj; int unk4; int arg; } Holder;
