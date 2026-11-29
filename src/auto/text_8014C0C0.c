// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int id;
    float x;
    float y;
    short mode;
} ActionData;

typedef struct {
    int type;
    short unk4;
    short index;
    int unk8;
    ActionData *data;
} Action;
