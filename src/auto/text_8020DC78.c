// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
typedef struct {
    int x;
    int y;
    int z;
} Vec3_8020;

extern char lbl_805579E0;
extern float lbl_8055C0E0;
extern float lbl_8055C0E4;
extern float lbl_8055C0E8;
extern int lbl_804A6B78[];

void *fn_8004CCE0(void *p, float a, float b, float c);

void *fn_8020DC78(int a, int b)
{
    int idx;
    Vec3_8020 v;

    idx = b;
    if (b >= 0x10)
        idx = 0;
    if (lbl_805579E0 != 0)
        return &lbl_804A6B78[idx * 6 + 2];
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E0, lbl_8055C0E0);
    lbl_804A6B78[2] = v.x;
    lbl_804A6B78[3] = v.y;
    lbl_804A6B78[4] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E0, lbl_8055C0E0);
    lbl_804A6B78[8] = v.x;
    lbl_804A6B78[9] = v.y;
    lbl_804A6B78[10] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E0, lbl_8055C0E0);
    lbl_804A6B78[14] = v.x;
    lbl_804A6B78[15] = v.y;
    lbl_804A6B78[16] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E4, lbl_8055C0E0);
    lbl_804A6B78[20] = v.x;
    lbl_804A6B78[21] = v.y;
    lbl_804A6B78[22] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E4, lbl_8055C0E0);
    lbl_804A6B78[26] = v.x;
    lbl_804A6B78[27] = v.y;
    lbl_804A6B78[28] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E4, lbl_8055C0E0);
    lbl_804A6B78[32] = v.x;
    lbl_804A6B78[33] = v.y;
    lbl_804A6B78[34] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E4, lbl_8055C0E0);
    lbl_804A6B78[38] = v.x;
    lbl_804A6B78[39] = v.y;
    lbl_804A6B78[40] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E4, lbl_8055C0E0);
    lbl_804A6B78[44] = v.x;
    lbl_804A6B78[45] = v.y;
    lbl_804A6B78[46] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E4, lbl_8055C0E0);
    lbl_804A6B78[50] = v.x;
    lbl_804A6B78[51] = v.y;
    lbl_804A6B78[52] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E4, lbl_8055C0E0);
    lbl_804A6B78[56] = v.x;
    lbl_804A6B78[57] = v.y;
    lbl_804A6B78[58] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E4, lbl_8055C0E0);
    lbl_804A6B78[62] = v.x;
    lbl_804A6B78[63] = v.y;
    lbl_804A6B78[64] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E0, lbl_8055C0E0);
    lbl_804A6B78[68] = v.x;
    lbl_804A6B78[69] = v.y;
    lbl_804A6B78[70] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E0, lbl_8055C0E0);
    lbl_804A6B78[74] = v.x;
    lbl_804A6B78[75] = v.y;
    lbl_804A6B78[76] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E4, lbl_8055C0E0, lbl_8055C0E0);
    lbl_804A6B78[80] = v.x;
    lbl_804A6B78[81] = v.y;
    lbl_804A6B78[82] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E0, lbl_8055C0E8);
    lbl_804A6B78[86] = v.x;
    lbl_804A6B78[87] = v.y;
    lbl_804A6B78[88] = v.z;
    fn_8004CCE0(&v, lbl_8055C0E0, lbl_8055C0E4, lbl_8055C0E0);
    lbl_804A6B78[92] = v.x;
    lbl_804A6B78[93] = v.y;
    lbl_804A6B78[94] = v.z;
    lbl_805579E0 = 1;
    return &lbl_804A6B78[idx * 6 + 2];
}
