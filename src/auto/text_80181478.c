// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80181478(float *param_1, float *param_2, float *param_3, float *param_4)
{
    float *p;

    if (param_2[0] < param_1[0]) {
        p = param_2;
    } else {
        p = param_1;
    }
    param_3[0] = p[0];
    if (param_2[1] < param_1[1]) {
        p = param_2 + 1;
    } else {
        p = param_1 + 1;
    }
    param_3[1] = p[0];
    if (param_2[2] < param_1[2]) {
        p = param_2 + 2;
    } else {
        p = param_1 + 2;
    }
    param_3[2] = p[0];
    if (param_1[0] < param_2[0]) {
        p = param_2;
    } else {
        p = param_1;
    }
    param_4[0] = p[0];
    if (param_1[1] < param_2[1]) {
        p = param_2 + 1;
    } else {
        p = param_1 + 1;
    }
    param_4[1] = p[0];
    if (param_1[2] < param_2[2]) {
        p = param_2 + 2;
    } else {
        p = param_1 + 2;
    }
    param_4[2] = p[0];
}
