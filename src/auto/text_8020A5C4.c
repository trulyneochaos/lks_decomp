// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *p);
extern void dtor_800728BC(void *p, int flag);
void *fn_8020A5C4(void *p, int flag)
{
	if (p) {
		dtor_800728BC((char *)p + 4, -1);
		if (flag > 0) {
			__dl__FPv(p);
		}
	}
	return p;
}
