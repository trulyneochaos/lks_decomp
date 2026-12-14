// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_80084AD8(float* p, int frames, unsigned int target, int start)
{
    if (start >= 0) p[4] = start;
    if (frames == 0) {
        ((unsigned char*)p)[25] = target;
        p[4] = target;
        p[0] = 0.0f;
    } else {
        p[0] = (target - p[4]) / frames;
        ((unsigned char*)p)[25] = target;
    }
    ((int*)p)[5] = 1;
    ((unsigned char*)p)[24] = 0;
}
