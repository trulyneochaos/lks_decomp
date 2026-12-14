// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { int values[8]; } ActionTable;
typedef void (*ActionMethod)(void *, int, int);
extern const ActionTable lbl_80463128;
