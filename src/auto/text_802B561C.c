// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned short index[5];
} IndexTable;

typedef struct {
    unsigned short value;
    void *ptr;
    void *vtable;
} Result;

extern char lbl_804AB700[];
extern const char lbl_80482BF0[];
