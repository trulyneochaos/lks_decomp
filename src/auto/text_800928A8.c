// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Rect;

typedef struct {
    Rect r[2];           /* 0x00 */
    unsigned char flag;  /* 0x20 */
    char pad[3];
    int n;               /* 0x24 */
    Rect bbox;           /* 0x28 */
} Entry;

extern Entry lbl_804990F8[5];
