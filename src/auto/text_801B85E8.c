// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

void fn_801B85E8(int *dst, int *from, int *to, float t)
{
	dst[0] = (int)((float)(from[0] - to[0]) * t + (float)to[0]);
	dst[1] = (int)((float)(from[1] - to[1]) * t + (float)to[1]);
	dst[2] = (int)((float)(from[2] - to[2]) * t + (float)to[2]);
	dst[3] = (int)((float)(from[3] - to[3]) * t + (float)to[3]);
	dst[5] = (int)((float)(from[5] - to[5]) * t + (float)to[5]);
	dst[7] = (int)((float)(from[7] - to[7]) * t + (float)to[7]);
	dst[8] = (int)((float)(from[8] - to[8]) * t + (float)to[8]);
	dst[4] = from[4];
	dst[6] = from[6];
}
