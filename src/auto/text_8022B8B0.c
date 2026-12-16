// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).
static inline int ptrOk(unsigned int addr)
{
	return ((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000);
}
static inline int ptrOk2(unsigned int addr)
{
	return ((addr & 0xff000000) == 0x80000000) || ((addr & 0xff800000) == 0x81000000) ||
	       ((addr & 0xf8000000) == 0x90000000) || ((addr & 0xff000000) == 0xc0000000) ||
	       ((addr & 0xff800000) == 0xc1000000) || ((addr & 0xf8000000) == 0xd0000000) ||
	       ((addr & 0xffffc000) == 0xe0000000);
}
