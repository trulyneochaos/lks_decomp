// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct A80088898 {
    char pad_0[0x8];
    int fields;      /* 0x8 */
    int pad_c;
} A80088898;

typedef struct A80088898_entry {
    char pad_0[0x20];
    float value;     /* 0x20 */
} A80088898_entry;

extern float lbl_80558B20;
extern float lbl_80558B18;
