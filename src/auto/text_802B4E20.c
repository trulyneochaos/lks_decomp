// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef unsigned short u16;
typedef struct { u16 id; void *ptr; void *table; } Entry;
typedef struct { u16 ids[5]; } Mapping;
extern Mapping lbl_80482BF0[];
extern char lbl_804AB700[];
