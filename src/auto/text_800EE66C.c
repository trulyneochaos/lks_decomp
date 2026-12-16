// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;

typedef struct {
    float x, y, z;
} Vec;

typedef struct {
    void *unk0;          /* +0  */
    u8 pad[0x13d2];      /* +4  */
    u16 state;           /* +13d2 */
    u16 unk_13d4;        /* +13d4 */
    u16 field_13d6;      /* +13d6 */
    u16 field_13d8;      /* +13d8 */
    u16 field_13da;      /* +13da */
} Obj800EE66C;

typedef struct {
    u16 pad;
    u16 id;              /* +8  */
    u8 field_a;          /* +a  */
    u8 field_b;          /* +b  */
} Entry800EE66C;
