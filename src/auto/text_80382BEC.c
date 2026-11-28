// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_803BF2F0(void);
void fn_803BEA60(int attr, int type);
void fn_803BF324(int format, int attr, int count, int type, int frac);
void fn_80382BEC(int normals, int texCoords)
{
    int i;
    fn_803BF2F0();
    fn_803BEA60(9, 1);
    if (normals != 0) {
        fn_803BEA60(11, 1);
    }
    for (i = 0; i < texCoords; i++) {
        fn_803BEA60(i + 13, 1);
    }
    fn_803BF324(0, 9, 0, 4, 0);
    if (normals != 0) {
        fn_803BF324(0, 11, 1, 5, 0);
    }
    for (i = 0; i < texCoords; i++) {
        fn_803BF324(0, i + 13, 1, 4, 0);
    }
}
