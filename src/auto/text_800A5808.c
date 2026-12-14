// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    char unk[0x44];
    int parent;
    char unk48[0x18];
    float matrix[4][4];
} NodeData800A5808;

typedef struct {
    int unk;
    float matrix[3][4];
    int unk34;
    NodeData800A5808 *data;
    char unk3C[12];
} Node800A5808;

typedef struct {
    int unk;
    Node800A5808 *nodes;
    int unk8;
    float matrix[3][4];
    int unk3C;
    int *info;
} Model800A5808;

void PSMTXConcat(float (*)[4], float (*)[4], float (*)[4]);
