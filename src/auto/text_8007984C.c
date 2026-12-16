// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef struct {
    unsigned char pad[2];
    unsigned char state;
    unsigned char pad2[0x53];
} Entry;


extern float lbl_805575E0;
extern float lbl_805575E4;
extern float lbl_805575E8;
extern float lbl_80555050;
extern float lbl_80555054;
extern float lbl_80555058;
extern float lbl_8055505C;
extern float lbl_80555060;
extern float lbl_80555064;
extern float lbl_80555068;
extern char lbl_805575EC[];
void fn_8042C004(void);
void fn_8042960C(int, float, float);
void fn_80429628(int, float, float);
void fn_80429644(int, float, float);
void fn_80429660(int, float, float);
void fn_8042957C(int, float, float);
void fn_80078E94(unsigned char *);
void *memset(void *, int, unsigned int);
void fn_8007984C(unsigned char *self)
{
    int i, j;

    fn_8042C004();
    for (i = 0; i < 4; i++) {
        fn_8042960C(i, lbl_805575E0, lbl_80555050);
        fn_80429628(i, lbl_805575E4, lbl_80555054);
        fn_80429644(i, lbl_805575E8, lbl_80555058);
        fn_80429660(i, lbl_8055505C, lbl_80555060);
        fn_8042957C(i, lbl_80555064, lbl_80555068);
    }
    for (i = 0; i < 4; i++) {
        fn_80078E94(self + 4 + i * 0x204);
    }
    memset(self + 0x814, 0, 0xaa);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 17; j++) {
            ((unsigned char (*)[17])self)[i][0x816 + j * 5] = 6;
            ((unsigned char (*)[17])self)[i][0x817 + j * 5] = 3;
        }
    }
    self[0] = 1;
}
