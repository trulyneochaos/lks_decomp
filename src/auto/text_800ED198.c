// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float PSVECSquareDistance(float);
#pragma scheduling off
int fn_800ED198(float x)
{
    float result = PSVECSquareDistance(x);
    float square = x * x;
    return result < square;
}
#pragma scheduling reset
