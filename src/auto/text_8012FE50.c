// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

extern void __dl__FPv(void *p);
extern void fn_801300A0(void *p, int flag);
void *fn_8012FE50(void *p, int flag)
{
	if (p) {
		fn_801300A0((char *)p + 4, -1);
		if (flag > 0) {
			__dl__FPv(p);
		}
	}
	return p;
}
