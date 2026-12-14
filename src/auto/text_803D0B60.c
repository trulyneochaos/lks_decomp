// Code of main that had no source file yet: decomp.wtf gave it this one.
// split_file divides it into the game's real files (file_status shows its range).

typedef int __file_handle;
typedef unsigned long size_t;
typedef void (*__ref_con)(void);
typedef int UARTError;
extern UARTError InitializeUART(int baud);
extern UARTError WriteUARTN(unsigned char * buffer, unsigned long nbytes);
extern int __TRK_write_console(__file_handle handle, unsigned char * buffer, size_t * count, void * idle_proc);
extern unsigned long OSGetConsoleType(void);
extern UARTError lbl_80558260; /* initialized */
int __write_console(__file_handle handle, unsigned char * buffer, size_t * count, __ref_con ref_con)
{
	if (!(OSGetConsoleType() & 0x20000000)) {
		if (lbl_80558260 == 0) {
			if (InitializeUART(0x10000 - 0x1f00) != 0) {
				/* nothing */
			} else {
				lbl_80558260 = 1;
			}
		}
		if (lbl_80558260 != 0) {
			if (WriteUARTN(buffer, *count) != 0) {
				*count = 0;
				return 1;
			}
		}
	}
	__TRK_write_console(handle, buffer, count, ref_con);
	return 0;
}
typedef int __file_handle;
typedef unsigned long size_t;
typedef void (*__ref_con)(void);
typedef int UARTError;

extern UARTError InitializeUART(int baud);
extern UARTError WriteUARTN(unsigned char * buffer, unsigned long nbytes);
extern int __TRK_write_console(__file_handle handle, unsigned char * buffer, size_t * count, void * idle_proc);
extern unsigned long OSGetConsoleType(void);

extern UARTError lbl_80558260; /* initialized */

static UARTError __init_uart_console(void)
{
	UARTError err = 0;

	if (lbl_80558260 == 0)
	{
		err = InitializeUART(0xE100);

		if (err == 0)
			lbl_80558260 = 1;
	}

	return(err);
}
