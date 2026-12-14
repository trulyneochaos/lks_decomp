// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct { const char* n[4]; } NameTbl;
extern const NameTbl lbl_80473358;

typedef struct {
    int type;
    int pad;
    int unk8;
    float unkc;
} SubObj;

typedef struct {
    int type;
    SubObj* obj;
} Cmd;

