// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    char pad[0x10];
    int state;              /* 0x10 */
    char pad2[0x68];
    int obj;                /* 0x78 */
    unsigned char list[8];  /* 0x7c */
    unsigned char flag;     /* 0x84 */
    char pad4[0x3];
    int count;              /* 0x88 */
} T8022D524;
