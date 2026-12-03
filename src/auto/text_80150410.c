// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct Obj80150410 {
    void **vtable;
} Obj80150410;

typedef struct Self80150410 {
    Obj80150410 *obj;      /* 0x0 */
    char pad[0x180];
    float limit;           /* 0x184 */
    short idx;             /* 0x18a */
    char pad2[0x4];
    float vecs[32][3];     /* 0x190 */
} Self80150410;
