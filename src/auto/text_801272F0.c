// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern float lbl_8055A5FC, lbl_8055A5E8, lbl_8055A600;
void fn_8004BFD8(float *, float);
void fn_8004BDB4(float *, float *);
void PSMTXMultVec(void *, float *, float *);
float Atan2FIdx__Q24nw4r4mathFff(float, float);
void fn_80059BA8(float *, float *, float *);
float fn_8007235C(float);
void fn_800724AC(float *);
void fn_801272F0(float *self, float value)
{
    float z;
    float vec[3], tmp[3];
    fn_8004BFD8(tmp, 1.0f);
    fn_8004BDB4(vec, tmp);
    PSMTXMultVec(self + 30, vec, vec);
    self[52] = 0.0f;
    z = vec[2];
    z = 0.024543693f * Atan2FIdx__Q24nw4r4mathFff(vec[0], z);
    self[51] = value;
    self[54] = 0.0f;
    self[53] = z;
    fn_80059BA8(self + 48, self + 52, self + 42);
    self[49] = fn_8007235C(self[49]);
    fn_800724AC(self + 45);
}
