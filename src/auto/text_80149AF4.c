// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    unsigned int id;
    float x;
    float y;
    unsigned short value;
} Command16Args;

typedef struct {
    unsigned short count;
    unsigned short flags;
} CommandHeader;

extern void fn_80134E88(void *, int, const CommandHeader *, const void *);
