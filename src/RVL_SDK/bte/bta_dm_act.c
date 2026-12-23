#ifndef DECL_ADDRESS
#ifdef __MWERKS__
#define DECL_ADDRESS(addr) : (addr)
#else
#define DECL_ADDRESS(addr)
#endif
#endif
extern unsigned char _speakerVolume;

// WUD.c: the game's source file of this code, named by the assert strings in it. decompdecomp moved its stand-in file here;
// each keeps its own pragmas between #pragma push and #pragma pop.

// --- auto/text_803D0CAC.c
#pragma push
typedef struct S402F60 { unsigned char used; unsigned char x1[0xf]; unsigned char st; unsigned char x2[3]; unsigned short a; unsigned short b; unsigned char x3[0x1c]; } S402F60;
typedef struct E402F60 { unsigned char pad; unsigned char a : 2; unsigned char f : 1; unsigned char b : 5; } E402F60;
extern char *sdpu_find_ccb_by_cid(unsigned int);
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern unsigned char hd_cb[];
extern const char lbl_804CB708[];
extern const char lbl_804CB720[];
extern const char lbl_804CB738[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char rfc_cb[];
extern void rfcomm_l2cap_if_init(void);
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
extern int _initialized;
extern unsigned char _sensorBarPos;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern char lbl_804CD468[];
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
extern void rfc_check_send_cmd(unsigned char *, int);
struct s805572A0 { unsigned short a; unsigned short b; };
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void __ct__Q36nw4hbm3lyt16ResourceAccessorFv(void *);
extern unsigned char __vt__Q36nw4hbm3lyt19ArcResourceAccessor[];
void ControllerCallback__Q210homebutton10ControllerFll(int, int);
int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char *, int);
int isPlayingId__Q210homebutton9RemoteSpkCFli(void *, int, int);
int WPADGetInfoAsync(int, int, void (*)(int, int));
extern void PORT_FlowInd(unsigned char *, int, int);
extern void PORT_DlcEstablishCnf(unsigned char *, unsigned int, int, int);
extern const char *__HBMVersion[];
#define __HBMVersion (__HBMVersion[0])
extern unsigned char *getInstance__Q210homebutton10HomeButtonFv(void);
extern void calc__Q210homebutton10HomeButtonFPC17HBMControllerData(void *, void *);
extern int getSelectBtnNum__Q210homebutton10HomeButtonFv(void *);
extern void __CtrlMsgInt(int, int, int, int, int, unsigned long, void *, int, int, int);
extern void OSRegisterShutdownFunction(void *);
extern int WUDInit(void);
extern void __dl__FPv(void *);
extern void WPADiExcludeButton(void *);
extern void WPADiCopyOut(void *);
extern void (*__a1_input_reports_array[])(void *, unsigned char *);
extern void WUD_DEBUGPrint(const char *, ...);
extern const char lbl_804D09C4[];
extern void WPADiInitSub(void);
extern unsigned char _regShutdown;
extern int _startup, _initialized, _recFlag, _recCnt;
extern unsigned char ShutdownFunctionInfo[];
extern void init__Q210homebutton10HomeButtonFv(void);
extern const char lbl_804CD2E8[];
extern const char lbl_804CD48C[];
extern void port_rfc_closed(void *, int);
extern const char lbl_804CD4A0[];
extern void rfc_release_multiplexer_channel(void *);
extern void RFCOMM_StartRsp(void *, unsigned short);
extern const float lbl_804959D4[];
extern unsigned char lbl_804CA4BC[];
typedef struct {
    unsigned char flags[8];
    unsigned char firstAlarm[4][0x30];
    unsigned char secondAlarm[4][0x30];
    unsigned char *entries[4];
} StateAlarmTable;
extern unsigned char sBatteryFlag__Q210homebutton10Controller[];
extern unsigned char* _wpdcb[];
extern unsigned char _dev_handle_index[];
extern const char lbl_804CEF28[];
extern const char lbl_804CEF40[];
extern int WPADiHIDParser();
extern const char lbl_804D0A30[];
extern const char lbl_804D1074[];
extern const char lbl_804D0A58[];
extern unsigned int __THPLCWork512[];
extern unsigned int __THPLCWork672[];
extern const char* __THPVersion;
extern int __THPInitFlag;
extern void __mtspr(int, unsigned int);
unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btu_cb[];
extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
extern void btm_cback_803FD850(int, int);
extern unsigned char lbl_804C9738[];
extern unsigned char btm_cb[];
extern unsigned char lbl_80557438[];
extern int memcmp(void*, void*, int);
extern char lbl_804CA8A8[];
extern int btsnd_hcic_reset(void);
extern int btsnd_hcic_read_local_features(void);
extern void btsnd_hcic_change_name(void*, void*);
extern unsigned char lbl_804C90A0[];
extern void bta_dm_search_timer_cback(void);
extern void bta_dm_discover_next_device(void);
extern unsigned char bta_sys_cb[];
extern void bta_hh_co_data(int, void*, int, int, int, int);
extern char bta_hh_reg;
extern void btm_sec_init(int);
extern void btm_sco_init(void);
extern unsigned int btm_esco_defaults[];
typedef struct { unsigned int a, b, c, d; } Q4;
typedef struct { unsigned int x, y; } Q2;
typedef struct { short id; char pad[6]; unsigned char b8; char pad2[0x27]; int f30; } Msg34;
typedef struct { int unk0, unk4, unk8, unkC; } TRKSerialHandler;
extern unsigned char* lbl_80557410;
extern unsigned char appl_trace_level;
extern unsigned char bta_dm_cb[];
typedef struct { unsigned char dev_class[3]; unsigned char pad; unsigned short link_policy; unsigned short page_timeout; unsigned short link_timeout; } BtaDmCfg;
typedef struct { unsigned char peer_dev[11]; unsigned char conn_state; unsigned char pref_role; unsigned char in_use; } BtaDmPeerDev;
typedef struct { BtaDmPeerDev peer[7]; unsigned char count; } BtaDmActiveLink;
typedef struct { BtaDmActiveLink device_list; void (*sec_cback)(int, void*); } BtaDmCbHdr;
extern unsigned char bta_security[];
extern void bta_dm_compress_cback();
extern unsigned char* lbl_805573EC;
extern char lbl_804C9144[];
extern unsigned short bta_service_id_to_uuid_lkup_tbl[];
extern int BTM_SecReadDevName(void *key);
char *SDP_FindAttributeInRec(char *p, unsigned int id);
void *SDP_FindServiceInDb(void *self, unsigned id, void *after);
int BTM_SecDeleteRmtNameNotifyCallback();
void bta_dm_find_services(void *bd_addr);
void bta_dm_service_search_remname_cback();
extern char lbl_804C9180[];
extern unsigned char bta_dm_compress_srvcs_tbl[];
extern BtaDmCfg const lbl_80495448;
extern void bta_dm_acl_change_cback(unsigned char* a, int b, int c, int e, unsigned char d);
typedef struct { unsigned char bd[6]; unsigned char st2; unsigned char pad; } BtaDmDevEnt;
extern void bta_dm_local_addr_cback(void* a);
extern void bta_dm_rm_cback(int a, unsigned int b, unsigned char c, int d);
extern int BTM_SetDeviceClass(void* p);
extern int BTM_SecRegister(unsigned int* s);
extern void BTM_SetDefaultLinkSuperTout(unsigned short v);
extern int BTM_WritePageTimeout(int n);
extern void BTM_SetDefaultLinkPolicy(unsigned short v);
extern int BTM_AclRegisterForChanges(int v);
extern int BTM_ReadLocalDeviceAddr(void (*cb)(void*));
extern void bta_sys_rm_register(unsigned int v);
extern void bta_sys_compress_register(unsigned int v);
extern void bta_dm_init_pm(void);
extern void L2CA_RegisterCompression(void);
extern int WBT_ExtCreateRecord(void);
extern unsigned char bta_hh_cb[];
extern unsigned char btm_cb[];
extern unsigned char lbl_804C9354[];
extern unsigned char HID_HostDeregister(void);
extern unsigned char HID_HostCloseDev(unsigned int);
extern void bta_hh_sm_execute(void* a, int b, void* c);
extern void bta_hh_start_sdp(void* a, void* b);
typedef struct S805448F4 {
    unsigned char pad[0x72];
    unsigned char b72;
    unsigned char pad73;
    unsigned char t74[8];
    void (*cb)(void);
} S805448F4;
extern unsigned char lbl_8055F748;
typedef struct {
    unsigned char pad0[0x31];
    unsigned char conn;
    unsigned char pad32[2];
    unsigned short unk34;
    unsigned char pad36[4];
    unsigned short unk3a;
    unsigned char pad3c[0x18];
    unsigned short unk54;
    unsigned char pad56[2];
    int unk58;
    unsigned char pad5c[0xc0];
} Slot80544C58;
typedef struct {
    Slot80544C58 slots[5];
    unsigned char pad58c[0x38];
    void (*cb)(void*);
} Global80544C58;
typedef struct {
    unsigned char b0;
    unsigned char pad[7];
    unsigned short w8;
} Msg80544C58;
typedef struct {
    unsigned char pad[0x10];
    unsigned int unk10;
} P80544C58;
#define G80544C58 ((Global80544C58*)btm_cb)
void btm_inq_db_reset(void);
void btm_discovery_db_reset(void);
void btm_acl_device_down(void);
void btm_db_reset(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
extern unsigned char lbl_804C9080[];
extern unsigned char lbl_804C9708[];
void L2CA_SetIdleTimeoutByBdAddr(int, int);
void bta_sys_disable(void);
void* GKI_getpoolbuf(int);
void btsnd_hcic_write_scan_enable(void*, int);
void BTM_SendHciReset(void (*)(void));
int L2CA_SetIdleTimeout(int, int, int);
extern unsigned char lbl_804CC228[];
extern unsigned char lbl_80552988[];
extern unsigned char gap_cb[];
extern unsigned char lbl_804CB040[];
void gap_connect_ind(void);
void gap_connect_cfm(void);
void gap_config_ind(void);
void gap_config_cfm(void);
void gap_disconnect_ind(void);
void gap_data_ind(void);
void gap_congestion_ind(void);
void btu_hcif_send_cmd(void);
void bta_dm_reset_complete(void);
void SDP_InitDiscoveryDb(void*, int, int, void*, int, int);
void btsnd_hcic_write_inqscan_type(void*, int);
void BTM_SetDiscoverability(int, int, int);
void BTM_SetConnectability(int, int, int);
void bta_dm_disable_pm(void);
unsigned short BTM_GetNumAclLinks(void);
void bta_dm_disable_conn_down_timer_cback(void);
int btm_remove_acl(void*);
void bta_dm_disable_timer_cback(void);
void ptim_init(void*, int, unsigned char);
extern void (*bta_dm_action[])(unsigned short*);
extern unsigned char bta_dm_st_table[];
extern unsigned char bta_dm_conn_srvcs[];
extern unsigned char* lbl_805573F0;
extern void btsnd_hcic_write_dev_class(void*, void*);
extern void bta_dm_pm_cback(void);
extern void bta_dm_pm_btm_cback(unsigned char*, unsigned char, unsigned short, unsigned char);
extern int BTM_PmRegister(int, void*, void*);
extern void bta_dm_pm_set_mode(void*, int);
extern unsigned char l2cb[];
extern void *List_GetNth__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListUs(void *, int);
extern void *List_GetNext__Q26nw4hbm2utFPCQ36nw4hbm2ut4ListPCv(void *, void *);
extern void List_Remove__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *, void *);
extern unsigned char __vt__Q310homebutton3gui7Manager[];
extern void __dt__Q46nw4hbm2ut6detail12LinkListImplFv(void *, int);
extern void __dt__Q36nw4hbm3lyt16ResourceAccessorFv(void *, int);
extern int ARCFastOpen(unsigned int *, int, unsigned int *);
extern int ARCGetStartAddrInMem(unsigned int *);
extern unsigned int ARCGetLength(const unsigned int *);
extern int ARCClose(void);
extern const char *scBtnName__Q210homebutton10HomeButton[];
extern const char *scFuncTouchPaneName__Q210homebutton10HomeButton[];
extern const char lbl_804CB8B4[];
extern int L2CA_DisconnectReq(void *);
extern const char lbl_804CBD00[], lbl_804CBD34[];
extern unsigned char *l2cu_find_rcb_by_psm(int);
extern const char lbl_804CBFB0[], lbl_804CBFD0[];
extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void PORT_LineStatusInd(unsigned char *, unsigned int, unsigned int);
extern void rfc_send_rls(unsigned char *, unsigned int, int, unsigned int);
extern void rfc_port_timer_stop(unsigned char *);
extern void rfc_send_fcon(unsigned char *, int);
extern void PORT_FlowInd(unsigned char *, int, int);
extern void rfc_send_fcoff(unsigned char *, int);
extern void rfc_send_buf_uih(unsigned char *, int, unsigned char *);
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
extern unsigned char lbl_804CA218[];
extern unsigned char lbl_804CA258[];
extern void btsnd_hcic_write_page_tout(void*, int);
extern void btsnd_hcic_write_pagescan_type(void*, int);
extern void btsnd_hcic_write_inquiry_mode(void*, int);
extern unsigned char btsnd_hcic_rmt_name_req_cancel(void*);
extern unsigned char lbl_804CA49C[];
void ptim_timer_update(void*);
void GKI_remove_from_timer_list(void*, int);
void ptim_stop_timer(void*, int);
void WUDiInitSub(void);
void WUDGetAllocatedMemSize(void);
typedef struct S80540EC0 {
    int w0;
    int pad[3];
    unsigned char b10, b11, b12, b13;
    int pad2[3];
    void (*cb)(int, int);
    int pad3;
    unsigned char b28, b29;
    unsigned char pad4[2];
    unsigned short w34;
    unsigned char pad5[2];
    unsigned char b38;
} S80540EC0;
extern S80540EC0 usb;
extern unsigned char uusb_g_usb_devid_found;
extern unsigned char uusb_g_trace_state_initialized;
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void hcisu_h2_usb_cback(int, signed char);
void bta_usb_close_evt(int);
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
typedef struct S80544C58Entry {
    unsigned short id;
    unsigned char pad0[0x108];
    unsigned short w10a;
    unsigned short w10c;
    unsigned char pad2[0xa];
    unsigned char b118;
    unsigned char enabled;
    unsigned char pad3[2];
} S80544C58Entry;
extern unsigned char btm_cb[];
extern void OSCreateAlarm(void *);
extern long long OSGetTime(void);
extern unsigned int OS_BUS_CLOCK_SPEED;
extern unsigned int OS_BUS_CLOCK;
extern void OSSetPeriodicAlarm(void *, long long, long long, void *);
extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2c_csm_execute(void *, int, void *);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
extern int l2c_link_hci_disc_comp(unsigned short, int);
extern void rfc_port_timer_start(unsigned char *, int);
extern void* memcpy(void*, const void*, unsigned long);
extern void* memset(void*, int, unsigned long);
extern void TRK_memcpy(void *, const void *, unsigned long);
extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb(unsigned char*);
extern void bta_dm_inq_cmpl_cb(unsigned char*);
extern void BTM_DeviceAuthorized(void*, int, void*);
extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];

extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
typedef struct {
    void (*f0)(int, int, int);
    void (*f1)(void*);
    void (*f2)(void);
} CbTable;
extern CbTable* p_hcisu_if;
extern void* p_hcisu_cfg;
extern int WUDStopSyncSimple(void);
extern void GKI_send_msg(int, int, int);
extern void ptim_start_timer(void*, int, int, int);
extern int __ntd_get_allocated_mem_size(void);
typedef struct OSContext { unsigned char data[0x2c8]; } OSContext;
extern void OSClearContext(OSContext *context);
extern void OSSetCurrentContext(OSContext *context);
extern int OSDisableInterrupts(void);
extern int OSRestoreInterrupts(int level);
typedef struct {
    char gpr;
    char fpr;
    char reserved[2];
    char *input_arg_area;
    char *reg_save_area;
} __va_list_struct;
typedef __va_list_struct va_list[1];
extern void __builtin_va_info(void *);
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
#define va_start(ap, fmt) ((void)fmt, __builtin_va_info(&ap))
extern char lbl_80542F20[];
extern char lbl_80557418[];
extern void vsprintf(char *, const char *, va_list);
extern int sprintf(char *, const char *, ...);
extern void OSReport(const char *, ...);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
extern unsigned char ConfBuf_805103A0[];
extern unsigned char gki_cb[];
extern unsigned char bta_sys_cb[];
extern void WUDRegisterAllocator();
extern unsigned char btu_count;
extern int execute_btu;
extern int _btu_g_count;
extern int _btu_last_timer_tick;
extern void btu_init_core(void);
extern void BTE_InitStack(void);
extern void bta_sys_init(void);
extern void GKI_add_to_timer_list(void*, void*);
typedef struct LNode LNode;
struct LNode {
    LNode* next;
    int pad[2];
    int count;
};
typedef struct LHead {
    LNode* first;
    int unk_4;
    int total;
} LHead;
extern void* memset(void*, int, unsigned long);
extern void gki_buffer_init(void);
extern void gki_timers_init(void);
extern int OSEnableInterrupts(void);
extern char Control_80510200[];
extern int SCReplaceIntegerItem(void *, unsigned int, unsigned int);
void CloseCallbackFromReloadError(void);
extern void IUSB_CloseDeviceAsync(int, void (*)(void), int);
extern void WUDStartFastSyncSimple(void);
extern void uusb_CloseDeviceCB(char);
extern int BTM_CancelRemoteDeviceName(void);
extern void* bta_sys_sendmsg(void* p);
extern void BTM_ClearInqDb(int);
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
int GKI_get_taskid(void);
extern void GKI_disable(void);
extern void GKI_enable(void);
extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
extern void *memmove(void *dst, const void *src, unsigned long n);
extern unsigned short _dev_handle_queue_size[];
void fn_803E3988(int result, void* block);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern void IPCSetBufferLo(int);
extern int iosCreateHeap(void *base, unsigned int size);
extern int hid_8055727C;
extern int __ios_Ipc2(void *request, int (*callback)(int, void *));
extern unsigned char bUseSerialIO[];
extern unsigned char gRecvCB[];
extern int DBQueryData(void);
extern int DBRead(unsigned char *buf, int len);
extern void CircleBufferWriteBytes(void *table, unsigned char *buf, int len);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);

typedef void (*EXICallback)(int chan, OSContext *context);

typedef struct EXIControl {
    EXICallback exiCallback;
    EXICallback tcCallback;
    EXICallback extCallback;
    unsigned int state;
    int immLen;
    unsigned char *immBuf;
    unsigned int dev;
    unsigned int id;
    int idTime;
    int items;
    struct {
        unsigned int dev;
        EXICallback callback;
    } queue[3];
} EXIControl;

extern int __ieee754_rem_pio2(double, double *);
extern double __kernel_cos(double, double);
extern double __kernel_sin(double, double, int);
extern double __kernel_tan(double, double, int);
extern unsigned char __WPADiManageHandlerStack[];
extern void WPADiManageHandler(void);
extern int OSSwitchFiberEx(void *, void *, int, int, void (*)(void), void *);
extern unsigned char lbl_80558380;
extern void LogMsg(const char*, ...);
typedef struct TRKEvent {
    int type;
    unsigned int id;
    int bufferId;
} TRKEvent;

typedef struct TRKEventQueue {
    int mutex;
    int count;
    int head;
    TRKEvent events[2];
    unsigned int nextId;
} TRKEventQueue;

extern TRKEventQueue gTRKEventQueue;
extern void Connect__Q210homebutton9RemoteSpkFl(void *self, int index);
extern void TRKReleaseBuffer(int bufferId);
extern int TRKReleaseMutex(int *mutex);
extern int TRKAcquireMutex(int *mutex);
extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern void *spAllocator;
extern int MEMAllocFromAllocator(void *object, int value);
extern void TRK_board_display(const char *message);
extern void TRK_memset(void *dst, int value, unsigned long size);
extern unsigned int g_CurrentSequence[];
static inline unsigned int trk_next_id(unsigned int *p)
{
    unsigned int id = *p;
    *p = id + 1;
    return id;
}
typedef struct WUDBuf {
    unsigned char pad0[4];
    int inUse;
    unsigned char rest[0x888];
} WUDBuf;

extern WUDBuf gTRKMsgBufs[3];
extern int TRKGetFreeBuffer(int *bufferId, void **buffer);
extern int TRKAppendBuffer_ui8(void *buffer, const void *data, unsigned long length);
extern int TRKRequestSend(void *buffer, int *bufferId, int a, int b, int c);
extern void *TRKGetBuffer(int bufferId);
extern int TRKWriteUARTN(const void *data, unsigned long length);
#pragma fp_contract off

typedef struct DBCommTable {
    void (*unk_0x0)(void *arg0, void *arg1);
    int (*unk_0x4)(struct DBCommTable *table);
    void (*unk_0x8)(void);
    int (*unk_0xC)(struct DBCommTable *table);
    int (*unk_0x10)(void *arg0, int arg1);
    int (*unk_0x14)(void);
    void (*unk_0x18)(struct DBCommTable *table);
    void (*unk_0x20)(void);
    void (*unk_0x24)(void);
} DBCommTable;

extern DBCommTable gDBCommTable;
extern volatile unsigned char TRK_Use_BBA;

typedef struct WUDBufRing {
    unsigned char pad[8];
    unsigned long head;
    unsigned long tail;
    unsigned char buf[0x880];
} WUDBufRing;

typedef struct TRKNode {
    void *unk_0x0;
    void *unk_0x4;
} TRKNode;

typedef struct TRKNodeList {
    void *unk_0x0;
    void *unk_0x4;
    unsigned short unk_0x8;
    unsigned short unk_0xA;
} TRKNodeList;

#pragma dont_inline on

extern unsigned int _current_locale[];
int strcasecmp(const signed char* left, const signed char* right);

double __kernel_sin(double x, double y, int iy);

double copysign(double x, double y);

double cos(double x);

#pragma dont_inline reset
#pragma fp_contract on

double frexp(double x, int *exp);

double modf(double x, double *integer);

double sin(double x);

double tan(double x);

void fn_803D4D30(void);

void fn_803D4D34(void);

void fn_803D4D38(void);

void fn_803D4D3C(void);

void log10(void);

void pow(void);

extern double __ieee754_sqrt(double);

void fn_803D4F90(void);

double sqrt(double x);

extern void (*IsTRKConnected[])(void);
extern unsigned char gTRKCPUState[];
extern unsigned char gTRKStepStatus[];
extern EXIControl Ecb_8050D4D0[];
extern unsigned int __OSMaskInterrupts(unsigned int);
extern unsigned int __OSUnmaskInterrupts(unsigned int);
extern int __OSGetInterruptHandler(int);
#pragma scheduling off
void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling reset
extern int EXIImm(int chan, void *buffer, int length, int mode, EXICallback callback);
extern int EXISync(int chan);
int EXIImmEx(int chan, char *bytes, int length, int mode);

#pragma scheduling off
#pragma opt_propagation off
int EXIDma(int chan, void *buffer, int length, int mode, EXICallback callback);
#pragma opt_propagation reset
#pragma scheduling reset
extern void SetExiInterruptMask(int chan, EXIControl *exi);
#pragma scheduling off
#pragma dont_inline on
EXICallback EXISetExiCallback(int chan, EXICallback callback);
#pragma dont_inline reset
#pragma scheduling reset
extern unsigned long spHomeButtonObj__Q210homebutton10HomeButton[8];
#pragma scheduling off
void EXTIntrruptHandler(short interrupt, OSContext *context);
#pragma dont_inline on
int EXILock(int chan, unsigned int dev, EXICallback unlockedCallback);
int EXIUnlock(int chan);
#pragma dont_inline reset
extern int EXIGetID(int, unsigned int, unsigned int *);
extern void OSRegisterVersion(const char *);
extern void SISetSamplingRate(void *);
extern void SIInterruptHandler(int, void *);
extern void __OSSetInterruptHandler(int, void (*)(int, void *));
extern unsigned int SIGetType(int);
extern int OSRestoreInterrupts(int);
extern const char *__SIVersion;
extern int Si_804C87B8[];
extern int Packet_8050D590[][8];
extern int MEMAllocFromExpHeapEx(void *, int, int);
void UnlockedHandler(int chan, void *context);

void SIInit(void);

unsigned int SISetXY(unsigned int x, unsigned int y);

extern unsigned char Alarm[];
extern int __SITransfer(int, int, int, int, int);
int AlarmHandler(void *p);

#pragma optimize_for_size reset
#pragma scheduling reset
extern unsigned long SamplingRate_805582A8;
void SISetSamplingRate(void* p);
void SIRefreshSamplingRate(void);

void TRKDestructEvent(TRKEvent *event);

void TRKConstructEvent(TRKEvent *event, int type);

int TRKPostEvent(const TRKEvent *event);

int TRKGetNextEvent(TRKEvent *event);

int TRKInitializeEventQueue(void);

void TRKNubWelcome(void);

int TRKTerminateNub(void* arg);

int TRKMessageSend(unsigned char *self);

int TRKAppendBuffer_ui8(void *ring, const void *src, unsigned long n);

int TRKReadBuffer(WUDBufRing *ring, void *src, unsigned long len);

int TRKAppendBuffer(unsigned char *self, unsigned char *data, unsigned int len);

int TRKSetBufferPosition(unsigned char *self, unsigned int len);

void TRKResetBuffer(unsigned char *self, int flag);

void TRKReleaseBuffer(int bufferId);

void *TRKGetBuffer(int bufferId);

int TRKInitializeMessageBuffers(void);

int TRKTerminateSerialHandler(void);

extern unsigned char gTRKFramingState[];
extern char lbl_8050F190c[];
extern void TRKConstructEvent(TRKEvent *event, int type);
extern int TRKPostEvent(const TRKEvent *event);
extern int TRKTestForPacket(void);
int TRKInitializeSerialHandler(void);

void TRKProcessInput(int a);

void TRKGetInput(void);

void usr_put_initialize(void);

int TRKInitializeDispatcher(void);

int TRKDoSupportMask(void);

int TRKDoVersions(void);

int __TRK_copy_vectors(void);
int TRKDoOverride(void);

void TRKDoDisconnect(void);

#pragma global_optimizer off
int TRKDoConnect(void);
#pragma global_optimizer reset
void SetTRKConnected(void (*callback)(void));

#pragma scheduling off
extern int nandCreate(void*, void*, void*, int*, int, int);
extern void nandGenerateAbsPath(char*, const char*);
extern char s_currentDir_804C8A40[];
extern void nandConvertPath(char*, const char*, const char*);
extern int nandIsPrivatePath(const char*);
extern int nandIsRelativePath(const char*);
extern int ISFS_Delete(const char*);
#pragma global_optimizer off
int GetTRKConnected(void);
#pragma global_optimizer reset
#pragma scheduling reset
int HandleCloseFileSupportRequest(int arg0, int *arg1);

void SetTRKConnected(void (*callback)(void));

int TRKReleaseMutex(int *mutex);

int TRKAcquireMutex(int *mutex);

int TRKInitializeMutex(int *mutex);

int TRKDoNotifyStopped(int arg0);

extern void DCFlushRange(void *, unsigned long);
extern void ICInvalidateRange(void *, unsigned long);
void __dcbf(void *addr, int size);
void __sync(void);
void __icbi(void *addr, int size);
void __isync(void);
void __dcbst(void *addr, int reg);
void __dcbf(void *addr, int reg);
void __icbi(void *addr, int reg);
void TRK_flush_cache(void *addr, unsigned long size);

void TRK_fill_mem(unsigned char *dst, unsigned char value, unsigned int count);

int TRK_strlen(const char *s);

extern void TRK_memcpy(void *destination, const void *source, unsigned long size);
extern unsigned int PPCMfmsr(void);
extern unsigned int __mfmsr(void);
#pragma inline on
unsigned int __mfmsr(void);
#pragma inline on
unsigned int __TRK_get_MSR(void);
void __TRK_set_MSR(unsigned int value);
extern void PPCMtmsr(unsigned int value);
extern void __mtmsr(unsigned int value);
#pragma inline on
void __TRK_set_MSR(unsigned int value);

unsigned int TRK_ppc_memcpy(unsigned char *dst, const unsigned char *src, unsigned int count, unsigned int msr1, unsigned int msr2);

extern unsigned char gTRKExceptionStatus_804C892C[];
extern unsigned int PPCMfsrr0(void);
extern void PPCMtsrr0(unsigned int value);
extern void TerminalReport(void);
extern void __restorecr(void);
extern void __restoregpr(void);
extern void __restoregpr3(void);
extern unsigned int __mfsrr0(void);
extern void __mtsrr0(unsigned int);
#pragma inline on
void TRKExceptionHandler(unsigned short exceptionID);

unsigned char gTRKState[];
extern void TRKPostInterruptEvent(void);
void TRKInterruptHandlerEnableInterrupts(void);

double __mffs(void);
#pragma inline on
void ReadFPSCR(double *p);
void WriteFPSCR(unsigned int *value);

extern unsigned char gTRKState[];
void TRKTargetSetInputPendingPtr(void *p);

int TRKTargetStop(void);

int TRKTargetStopped(void);

int TRKTargetGetPC(void);

int TRKTargetStepOutOfRange(int arg0, int arg1, int arg2);

int TRKTargetSingleStep(int arg0, int arg1);

int TRKTargetAddExceptionInfo(int arg0);

int TRKTargetAddStopInfo(int bufferId);

void TRKPostInterruptEvent(void);

int TRKTargetReadInstruction(void);
extern int TRKTargetAccessMemory(void *, void *, int *, int);
int TRKTargetReadInstruction(void);

int TRKTargetAccessMemory(void *addr, void *data, int *length, int a4);

extern unsigned char GetUseSerialIO(void);
extern int TRKAccessFile(int chan, int mode, void *dst, int *src);
extern int GetTRKConnected(void);
int __read_console(int *ctx, int offset, int *out);

void TRKUARTInterruptHandler(void);

int TRKReadUARTN(void *arg0, int arg1);

extern unsigned long strnlen(const char *, unsigned long);
extern int IOS_OpenAsync(const char *, int, int (*)(int, void *), void *);
extern int IOS_Seek(int);
extern int IOS_SeekAsync(int, void *, int, int (*)(int, void *), void *);
#pragma push
#pragma optimize_for_size off
#pragma global_optimizer off
void TRKPollUART(void);
#pragma pop
#pragma push
#pragma optimize_for_size off
void EnableEXI2Interrupts(void);
#pragma pop
#pragma optimize_for_size reset
extern unsigned char bta_dm_search_cb[];
extern void OSEnableScheduler(void);
extern void TRKLoadContext(OSContext* context, int id);
extern void TRKTargetSetStopped(int stopped);
extern void UnreserveEXI2Port(void);
extern void TRKSwapAndGo(void);
extern void ReserveEXI2Port(void);
extern void TRKEXICallBack(int chan, OSContext* context);
#pragma push
#pragma optimization_level 1
int TRKInitializeIntDrivenUART(unsigned int baudRate, unsigned int port, unsigned int length, unsigned char* buffer, DBCommTable* commTable);
#pragma pop
void TRKEXICallBack(int chan, OSContext* context);

int TRKTargetContinue(void);

#pragma opt_propagation off
unsigned char GetUseSerialIO(void);
#pragma opt_propagation reset
void SetUseSerialIO(unsigned char value);

int udp_cc_post_stop(void);

int udp_cc_pre_continue(void);

int udp_cc_peek(void);

int udp_cc_write(void);

int udp_cc_read(void);

int udp_cc_close(void);

int udp_cc_open(void);

int udp_cc_shutdown(void);

int udp_cc_initialize(void);

extern void DBInitInterrupts(void*);
int gdev_cc_initinterrupts(void* arg);

int gdev_cc_peek(void);

extern void DBOpen(void*);
int gdev_cc_post_stop(void* arg);

extern void DBClose(void*);
int gdev_cc_pre_continue(void* arg);

extern int gIsInitialized;
extern int DBWrite(void *, unsigned long);
int gdev_cc_write(void* buf, int len);

extern void *CBGetBytesAvailableForRead(void *p);
extern void CircleBufferReadBytes(void *, void *, unsigned long);
#pragma push
#pragma use_lmw_stmw on
#pragma optimization_level 1
int gdev_cc_read(void* buf, int len);
#pragma pop
int gdev_cc_close(void);

int gdev_cc_shutdown(void);

int gdev_cc_initialize(void);

#pragma push
#pragma optimization_level 2
void OutputData(void *p, int n);
#pragma pop
extern void DCInvalidateRange(void *addr, unsigned long len);
extern void __IntrBlkMsgInt(int a, int b, unsigned long c, void *d, int e, int f, int g, int h);
extern void DBInitComm();
extern void CircleBufferInitialize(void *p, void *buf, int size);
extern unsigned char gRecvBuf[];
extern void MWInitializeCriticalSection(void *p);
#pragma push
#pragma peephole off
void CircleBufferInitialize(void *p, void *buf, int size);
#pragma pop
void* CBGetBytesAvailableForRead(void* p);

void MWExitCriticalSection(int* level);

#pragma push
#pragma scheduling off
void MWEnterCriticalSection(int* level);
#pragma pop
void MWInitializeCriticalSection(void* p);

typedef void (*IntrCb)(int);
typedef void (*VoidCb)(void);
extern IntrCb __DBMtrCallback;
extern VoidCb __DBDbgCallback;
extern unsigned char __DBEXIInputFlag;
extern void __DBEXIInit(void);
void __DBMtrHandler(void);

volatile unsigned int __PIRegs_803DD534[12] DECL_ADDRESS(0xCC003000);
void __DBIntrHandler(int chan, void* ctx);

#pragma push
#pragma optimize_for_size on
void DBInitComm(unsigned char** p, IntrCb cb);
#pragma pop
void DBInitInterrupts(void* arg);

extern unsigned int __DBRecvMail;
extern int __DBRecvDataSize;
extern void __DBEXIReadReg(unsigned int, void*, int);
int DBQueryData(void);

extern void __DBEXIReadRam(unsigned int, void*, unsigned int);
int DBRead(unsigned char* buf, int len);

extern int hId_80558304;
extern void *__iosAlloc(int, unsigned, unsigned);
extern int IpcNumPendingReqs_80558330;
extern int IpcNumUnIssuedReqs_80558334;
extern void *IpcReqPtrArray_8050FE40[32];
extern int IpcFdArray_8050FDC0[32];
extern void* iosAllocAligned(int, unsigned, unsigned);
extern void _isfsFuncCb(int, void*);
extern int IOS_ReadAsync(int, void*, int, void (*)(int, void*), void*);
extern unsigned __OSMaskInterrupts(unsigned);
extern int __EXI2Imm(void*, int, int);
void DBOpen(void* arg);

void DBClose(void* arg);

void __DBEXIInit(void);

void __DBEXIReadRam(unsigned int arg0, void *arg1, unsigned int arg2);

int __DBEXIWriteRam(int arg0, unsigned *arg1, int arg2);

int AllocFromHead_(void *heap, unsigned int start, int end);

int AllocUsedBlockFromFreeBlock_(void *, void *, int, int, int);
int AllocFromTail_(char *self, unsigned int start, int end);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyExpHeap(void* p);

void MEMFreeToExpHeap();

int MEMGetSizeForMBlockExpHeap(int p);

extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
extern void MEMiInitHeapHead(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int);
unsigned int MEMCreateFrmHeapEx(unsigned int base, unsigned int size, unsigned int flags);

void MEMiFinalizeHeap(void* p);
void* MEMDestroyFrmHeap(void* p);

void MEMFreeToFrmHeap(unsigned int *heap, unsigned int mode);

#pragma push
#pragma optimize_for_size on
unsigned int MEMGetAllocatableSizeForFrmHeapEx(unsigned int *heap, int alignment);
#pragma pop
// --- MEMGetAllocatableSizeForExpHeapEx
extern void OSLockMutex(void *);
extern void OSUnlockMutex(void *);
void* MEMDestroyUnitHeap(void* p);

extern void *memset(void *, int, unsigned long);
void *MEMAllocFromUnitHeap(unsigned int *pool);

void MEMFreeToUnitHeap(unsigned int *pool, unsigned int *block);

int fn_803DF124(void **args, int alignment);

void MEMFreeToExpHeap();
void fn_803DF134(void* self);

extern int MEMAllocFromFrmHeapEx(void *, int, int);
int fn_803DF13C(void **args, int alignment);

void fn_803DF14C(void);

int MEMAllocFromAllocator(void *object, int value);

void MEMFreeToAllocator(void* self, void* arg);

extern char lbl_8055F6E8[];
void MEMInitAllocatorForExpHeap(int *p, int a, int b);

void MEMInitList(void *self, unsigned short value);

void MEMAppendListObject(TRKNodeList *list, void *data);

void MEMRemoveListObject(TRKNodeList *list, void *data);

extern unsigned char lc_base[];
extern char lbl_8049518C[];
extern void OSReport(const char *, ...);
extern void PPCHalt(void);
extern void ICInvalidateRange(void *, unsigned long);
extern void DCFlushRange(void *, unsigned long);
extern char EndofProgramInstruction_80495188[];
#pragma push
#pragma peephole off
void TRK_board_display(const char *message);

void UnreserveEXI2Port(void);

void ReserveEXI2Port(void);

int TRKWriteUARTN(const void *data, unsigned long length);

#pragma pop

void InitializeProgramEndTrap(void);

void TRKInitializeTarget(void);

int TRKTargetTranslate(unsigned int addr);

int TRKInitializeNub(void);
void TRKNubWelcome(void);
void TRKNubMainLoop(void);
int TRKTerminateNub(void *arg);
int TRK_mainError_8050F738;
int TRK_main(void);

void TRKLoadContext(OSContext *context, int id);

void* MEMGetNextListObject(void* self, void* base);

int InitializeUART(void);

extern unsigned int OSGetConsoleType(void);
extern unsigned int Enabled;
extern int __fsFd_80557268;
extern int IOS_IoctlAsync(int, int, void*, int, void*, int, void (*)(int, void*), void*);
int fn_803DF8D4(void* path, void (*callback)(int, void*), void* arg);

extern void* memcpy(void *, const void *, unsigned long);
extern int IOS_IoctlvAsync(int, int, unsigned int, unsigned int, void *, void (*)(int, void *), void *);
int ISFS_ReadDirAsync(const char* path, int flag, int* out, void (*callback)(int, void*), void* context);

#pragma push
#pragma dont_inline on
#pragma optimize_for_size on
extern unsigned long strnlen(const char*, unsigned long);
extern void* iosAllocAligned(int, unsigned int, unsigned int);
int ISFS_DeleteAsync(char* path, void (*callback)(int, void*), void* context);
#pragma pop

#pragma global_optimizer off
int ISFS_Open(const char *path, int mode);
#pragma global_optimizer reset
extern void *memcpy(void *, const void *, unsigned long);
int ISFS_OpenAsync(const char *path, int mode, void (*callback)(int, void *), void *arg);

#pragma global_optimizer off
extern int IOS_Ioctl(int, int, void*, int, void*, int);
extern int iosFree(int, void*);
int ISFS_GetFileStats(int fd, void *buf);
#pragma global_optimizer reset

int ISFS_Seek(int fd);

int ISFS_SeekAsync(int fd, void *buf, int size, void (*callback)(int, void *), void *arg);

int ISFS_ReadAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_WriteAsync(int, void*, int, void (*)(int, void*), void*);
int ISFS_WriteAsync(int fd, void *buf, void *size, void (*callback)(int, void *), int *arg);

extern int IOS_Close(void *);
extern int IOS_CloseAsync(void *, int (*)(int, void *), void *);
int ISFS_Close(void *usage);

int ISFS_CloseAsync(void *usage, void (*callback)(int, void *), void *arg);

int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);

extern unsigned char lbl_80558308;
extern unsigned long IPCBufferHi, IPCBufferLo, IPCCurrentBufferHi, IPCCurrentBufferLo;
extern unsigned long fn_803A3954(void);
extern unsigned long fn_803A395C(void);
#pragma dont_inline on
void IPCInit(void);
#pragma dont_inline reset

void IPCReInit(void);

#pragma peephole off
unsigned int IPCReadReg(int reg);

#pragma dont_inline on
void IPCWriteReg(int index, unsigned int value);
#pragma dont_inline reset

#pragma peephole reset
extern unsigned long IPCCurrentBufferHi;
#pragma dont_inline on
unsigned long IPCGetBufferHi(void);

extern unsigned long IPCCurrentBufferLo;
unsigned long IPCGetBufferLo(void);

void IPCSetBufferLo(int arg0);
#pragma dont_inline reset

unsigned long strnlen(const char *str, unsigned long maxlen);

extern void IPCInit(void);
extern unsigned long IPCGetBufferLo(void);
extern unsigned long IPCGetBufferHi(void);
extern int iosCreateHeap(void *, unsigned int);
extern void IPCSetBufferLo(int);
extern void IPCInterruptHandler(int, void *);
extern void IPCiProfInit(void);
extern int hid_8055727C;
#pragma push
#pragma inline off
int IPCCltInit(void);

int IPCCltReInit(void);

#pragma auto_inline off
int IOS_CloseAsync(void *fd, int (*callback)(int, void *), void *context);

#pragma auto_inline off
int IOS_Close(void *fd);

#pragma auto_inline off
int IOS_SeekAsync(int fd, void *a, int b, int (*callback)(int, void *), void *context);

int fn_803E217C(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector, int (*callback)(int, void *), void *context);

extern int __ios_Ioctlv(void *, int, unsigned int, unsigned int, unsigned int *);
extern void *iosAllocAligned(int, unsigned int, unsigned int);
int IOS_Ioctlv(int fd, int cmd, unsigned int numIn, unsigned int numOut, unsigned int *vector);

#pragma auto_inline reset

#pragma auto_inline reset

#pragma auto_inline reset

#pragma pop
void *iosAllocAligned(int heap, unsigned size, unsigned alignment);

void IPCiProfInit(void);

void IPCiProfQueueReq(void *request, int fd);
#pragma align_loops reset
void IPCiProfAck(void);

void IPCiProfReply(void* req, int fd);

int NANDCreate(void* path, void* out, void* count);

int NANDPrivateCreate(void* path, void* out, void* count);

extern int nandCreate(void* a, void* b, void* c, int* d, int e, int f);
#pragma push
#pragma optimize_for_size on
int NANDCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateAsync(void* a, void* b, void* c, int d, int* block);

int NANDDelete(const char* path);

typedef struct { unsigned int w[16]; } NandAbsPath;
#pragma always_inline on
static inline int fn_803E1758_alloc(void *fd, unsigned int *volatile *out)
{
    int result = 0;
    if (!out) {
        result = -4;
    } else {
        unsigned int *packet = iosAllocAligned(hid_8055727C, 0x40, 0x20);
        *out = packet;
        if (!packet) {
            result = -22;
        } else {
            packet[8] = 0;
            (*out)[9] = 0;
            (*out)[10] = 0;
            packet[0] = 2;
            packet[2] = (unsigned int)fd;
        }
    }
    return result;
}
#pragma always_inline reset
int NANDPrivateDelete(const char* path);

extern void nandGenerateAbsPath(char *, const char *);
extern int nandIsPrivatePath(const char *);
#pragma optimize_for_size on
int fn_803E3168(const char* path, int callback, int* block);
extern void nandCallback(int, void *);
#pragma optimize_for_size off
int NANDPrivateDeleteAsync(const char *path, int callback, int *block);

extern int nandIsInitialized(void);
extern int nandConvertErrorCode(int);
extern int ISFS_Read(int, void *, unsigned long);
int NANDRead(int* ctx, void* buf, unsigned long len);

extern void nandCallback(int, void*);
extern int ISFS_ReadAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDReadAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop

extern int ISFS_Write(int, void *, unsigned long);
int NANDWrite(int* ctx, void* buf, unsigned long len);

extern int ISFS_WriteAsync(int, void*, void*, void (*)(int, void*), int*);
#pragma push
#pragma optimize_for_size on
int NANDWriteAsync(int* ctx, void* b, void* c, int d, int* block);
#pragma pop
extern int ISFS_DeleteAsync(char *, void (*)(int, void *), void *);
#pragma global_optimizer off
int NANDSeek(int *ctx, int offset, int whence);
#pragma global_optimizer reset
int NANDSeekAsync(int *ctx, void *offset, int whence, int callback, int *block);

extern int nandCreateDir(void* a, void* b, void* c, int* d, int e, int f);
int NANDCreateDirAsync(void* a, void* b, void* c, int d, int* block);

int NANDPrivateCreateDirAsync(void* a, void* b, void* c, int d, int* block);

#pragma inline off
int fn_803E390C(unsigned int* blocks, unsigned int* inodes, void (*callback)(int, void*), void* block);
#pragma inline reset
void fn_803E3988(int result, void* block);

void fn_803E3988(int, void*);
extern int ISFS_GetFileStats(int, void*);
#pragma optimize_for_size on
int NANDGetLength(int* file, unsigned int* length);
#pragma optimize_for_size reset
void nandComposePerm(unsigned char *perm, unsigned int owner, unsigned int group, unsigned int other);

void nandSplitPerm_803E3ADC(unsigned int perm, volatile unsigned int *owner, volatile unsigned int *group, volatile unsigned int *other);

#pragma inline_depth 0
void nandGetStatusCallback(int result, void *block);
#pragma inline_depth reset
extern int nandGetStatus(void*, void*, void**, int, int);
#pragma push
#pragma optimize_for_size on
int NANDGetStatus(void* path, void* status);

int NANDPrivateGetStatus(void* path, void* status);

#pragma push
#pragma optimize_for_size off
int NANDPrivateGetStatusAsync(void* path, void* status, void* callback, void** block);
#pragma pop

void NANDSetUserData(int* arg0, int arg1);

void* NANDGetUserData(void* p);

extern int nandOpen(const char*, unsigned char, void*, int, int);
#pragma push
#pragma optimize_for_size off
int NANDOpen(const char* path, int* info, unsigned char accType);

#pragma push
#pragma optimize_for_size off
int NANDPrivateOpen(const char* path, int* info, unsigned char accType);

int NANDOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

int NANDPrivateOpenAsync(const char* path, void* info, unsigned char accType, void* callback, void** block);

void nandOpenCallback(int result, void** block);

void nandCloseCallback(int, void*);

int NANDClose(void** info);

#pragma push
#pragma auto_inline off
int NANDCloseAsync(void* file, void (*callback)(int, void*), void* block);
#pragma pop
void nandCloseCallback(int result, void* block);

extern int strlen(const char *);
extern char* strcpy(char *, const char *);
extern void strncpy(void *, const void *, int);
void nandRemoveTailToken(char *dst, const char *src);

void nandGetHeadToken(char *arg0, char *arg1, char *arg2);

void nandCloseCallback(int, void*);
extern int strncmp(const void*, const void*, unsigned int);
extern const char lbl_804C8A90[];
int nandIsPrivatePath(const char* path);

int nandIsUnderPrivatePath(const char *path);

extern const char lbl_804C8A9C[];
extern int s_libState_80558338;
int nandIsInitialized(void);

void nandReportErrorCode(void);

void nandGenerateAbsPath(char *absPath, const char *path);

extern long long OSGetTime(void);
extern int ISFS_ShutdownAsync(void (*callback)(int, void *), void *arg);
extern unsigned int __div2i(unsigned int a, unsigned int b, int c, unsigned int d);
void nandShutdownCallback(int result, int *done);
int nandOnShutdown_803E4A4C(int chan, unsigned int flags);
#pragma optimize_for_size reset
void nandShutdownCallback(int result, int *done);

extern int fn_803E4B24(int *, int *, int, int);
int fn_803E4DB8(int *info);

int fn_803E4DFC(int *info, int callback, int *block);

extern char s_currentDir_804C8A40[];
void fn_803E4E44(int result, void* block);

int NANDGetCurrentDir(char* path);

extern char s_homeDir_8050FEC0[];
#pragma push
#pragma opt_branch off
int NANDGetHomeDir(char* path);
#pragma pop
void nandCallback(int result, void* block);

extern int nandGetType(void*, void*, int*, int, int);
int NANDPrivateGetTypeAsync(void* path, void* type, int callback, int* block);

void nandGetTypeCallback(int result, void* block);

extern int ISFS_GetUsage(char*, void*, void*);
int NANDSecretGetUsage(const char* path, void* a, void* b);

int nandCalcUsage(int* a, int* b, int* list);

extern char* nandGetHomeDir(void);
int fn_803E56C4(int a, int b, int c, int d, int* blk);

int reserveFileDescriptor(void);

extern unsigned char Initialized_8055835E;
extern unsigned char BgJobStatus_80558348;
extern unsigned char IsDevKit_8055835C;
extern const char *__SCVersion;
extern void OSInitThreadQueue(void *);
extern int NANDInit(void);
extern int SCReloadConfFileAsync(unsigned char *, unsigned int, void *);
void SCInit(void);

extern void ReadCallbackFromReload(void);
#pragma push
int NANDReadAsync(int *, void *, void *, int, int *);
void OpenCallbackFromReload(int result, void *block);
#pragma pop
void CloseCallbackFromReload(int p);

extern void FinishFromReload(void);
extern int s_fd;
extern char USER_DIR_LIST[];
extern void fn_803E5770(void);
extern int fn_803E0370(int, int*, int*, void (*)(void), int*);
void CloseCallbackFromReloadError(void);

#pragma pop

#pragma pop

extern unsigned char ConfBuf_805103A0[];
extern unsigned int ItemIDMaxPlus1, ItemIDOffsetTblOffset_80558358;

int SCFindByteArrayItem(void* dst, unsigned int len, unsigned int id);

extern int UnpackItem(void*, void*);
extern void* memcpy(void*, const void*, unsigned long);
int SCFindU8Item(void* dst, unsigned int id);

#pragma optimize_for_size on
int SCFindU32Item(void* dst, unsigned int id);
#pragma optimize_for_size reset
#pragma dont_inline on
int SCReplaceU8Item(int c, int x);
#pragma dont_inline reset

extern char Control_80510200[];
void OSWakeupThread(void *p);
void __SCFlushSyncCallback(void);

unsigned char SCGetAspectRatio(void);

int SCFindS8Item(void* dst, unsigned int id);
int SCGetDisplayOffsetH(void);

int SCGetIdleMode(void* p);

extern signed char SCGetProductArea(void);
unsigned char SCGetLanguage(void);

unsigned char SCGetScreenSaverMode(void);

#pragma global_optimizer off
unsigned char SCGetSoundMode(void);
#pragma global_optimizer reset
unsigned int SCGetCounterBias(void);

extern int SCFindByteArrayItem(void *, unsigned int, unsigned int);
int SCGetBtDeviceInfoArray(void *data);

extern int SCReplaceByteArrayItem(void *, unsigned int, unsigned int);
int SCSetBtDeviceInfoArray(void *data);

void SCGetBtCmpDevInfoArray(void *a);

int SCSetBtCmpDevInfoArray(void *a);

unsigned int SCGetBtDpdSensibility(void);

unsigned char SCGetWpadMotorMode(void);

void SCSetWpadMotorMode(int p);

unsigned char SCGetWpadSensorBarPosition(void);

unsigned char SCGetWpadSpeakerVolume(void);

int SCSetWpadSpeakerVolume(int a);

signed char SCGetProductArea(void);

signed char SCGetProductGameRegion(void);

void GKI_init_q(int* p);

unsigned short GKI_get_buf_size(int p);

int* GKI_read_mbox(unsigned int n);

void* GKI_dequeue(int* p);

void* GKI_remove_from_queue(int* p, int node);

void* GKI_getfirst(void* p);

int* GKI_getnext(int* p);

unsigned char GKI_queue_is_empty(int p);

void gki_timers_init(void);

unsigned int GKI_get_tick_count(void);

#pragma global_optimizer off
void GKI_stop_timer(int type);
#pragma global_optimizer reset
void GKI_init_timer_list(unsigned int *p);

int GKI_update_timer_list(LHead* h, int n);

void GKI_init(void);

void GKI_shutdown(void);

void GKI_run(void);

#pragma dont_inline on
void GKI_sched_lock(void);

void GKI_sched_unlock(void);
#pragma dont_inline reset

int SCFindU32Item(void *dst, unsigned int id);
void GKI_delay(void);

int GKI_send_event(unsigned int a, unsigned short b);

#pragma dont_inline on
int GKI_get_taskid(void);
#pragma dont_inline reset

void GKI_enable(void);

void GKI_disable(void);

extern int SCReplaceU8Item(int, int);
extern int __SCF1(void*, char*, int);
extern int strcmp(const char*, const char*);
extern char lbl_805573C8[4];
extern char lbl_805573D0[4];
extern unsigned char ProductAreaAndStringTbl[];
extern unsigned char ProductGameRegionAndStringTbl[];
void GKI_exception(void);

int GKI_os_malloc(void);

extern void App_MEMfree();
void GKI_os_free(void);

void hcisu_h2_usb_cback(int a, signed char b);

void hcisu_h2_init(unsigned char a, unsigned char b, unsigned short c);

int hcisu_h2_open(unsigned short *p);

void hcisu_h2_close(void);

int hcisu_h2_send(int a);

int hcisu_h2_handle_event(int a);

int __ntd_get_allocated_mem_size(void);

void uusb_CloseDeviceCB(char a);

int UUSB_WriteBuf(void);

void UUSB_Unregister(void);

void bte_hcisu_task(void);

void bte_hcisu_close(void);

void bta_ci_hci_msg_handler(int a);

void LogMsg(const char *a, ...);

void LogMsg_0(int type, const char *fmt);

void LogMsg_1(const char* fmt);

void LogMsg_2(const char* fmt);

void LogMsg_3(const char* fmt);

void LogMsg_4(const char* fmt);

void LogMsg_5(const char* fmt);

void LogMsg_6(const char* fmt);

void BTUInterruptHandler(void);

void BTA_CleanUp(int a);

void btu_task_init(void);

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void btu_start_timer(void* p, short a, int b);
#pragma pop
#pragma dont_inline on
void btu_stop_timer(int value);
#pragma dont_inline reset

#pragma dont_inline on
void bdcpy(unsigned char* dst, const unsigned char* src);
#pragma dont_inline reset

#pragma global_optimizer off
int bdcmp(unsigned char* a, unsigned char* b);
#pragma global_optimizer reset
void bta_sys_rm_register(unsigned int v);

void bta_sys_compress_register(unsigned int v);

void bta_sys_pm_register(unsigned int v);

#pragma optimize_for_size on
#pragma use_lmw_stmw on
void bta_sys_conn_open(int a, int b, int c);

#pragma use_lmw_stmw on
void bta_sys_conn_close(int a, int b, int c);
#pragma use_lmw_stmw reset

#pragma use_lmw_stmw reset
#pragma optimize_for_size reset
void bta_sys_sco_close(int a, int b, int c);

void bta_sys_idle(int a, int b, int c);

void bta_sys_busy(int a, int b, int c);

void bta_sys_init(void);

void bta_sys_timer_update(void);

#pragma dont_inline on
void bta_sys_register(unsigned char idx, int value);
#pragma dont_inline reset

#pragma dont_inline on
void* bta_sys_sendmsg(void* a);
#pragma dont_inline reset

void bta_sys_start_timer(int a, int b, int c);

#pragma dont_inline on
void bta_sys_stop_timer(int value);
#pragma dont_inline reset

void bta_sys_disable(void);
#pragma pop
extern unsigned char appl_trace_level;
void bta_sys_set_trace_level(unsigned char a);

#pragma dont_inline on
void ptim_init(void* p, int a, unsigned char b);
#pragma dont_inline reset
#pragma pop
void* GKI_freebuf(void*);
extern void* GKI_getbuf(int n);
extern void strncpy(void*, const void*, int);
#pragma dont_inline on
void fn_803EBD30(void** p);

void bta_dm_enable(unsigned char* p_data)
{
    unsigned char dc[3];

    memset(bta_dm_search_cb, 0, 0x7c);
    memset(bta_dm_conn_srvcs, 0, 0x2e);
    memcpy(dc, &lbl_80495448, 3);
    BTM_SetDeviceClass(dc);
    ((BtaDmCbHdr*)bta_dm_cb)->sec_cback = *(void (**)(int, void*))(p_data + 8);
    BTM_SecRegister((unsigned int*)bta_security);
    BTM_SetDefaultLinkSuperTout(lbl_80495448.link_timeout);
    BTM_WritePageTimeout(lbl_80495448.page_timeout);
    BTM_SetDefaultLinkPolicy(lbl_80495448.link_policy);
    BTM_AclRegisterForChanges((int)bta_dm_acl_change_cback);
    BTM_ReadLocalDeviceAddr(bta_dm_local_addr_cback);
    bta_sys_rm_register((unsigned int)bta_dm_rm_cback);
    bta_sys_compress_register((unsigned int)bta_dm_compress_cback);
    bta_dm_init_pm();
    memset(bta_dm_compress_srvcs_tbl, 0, 0x2d);
    bta_sys_compress_register((unsigned int)bta_dm_compress_cback);
    L2CA_RegisterCompression();
    WBT_ExtCreateRecord();
}

#pragma dont_inline reset

void bta_dm_disable(void)
{
    L2CA_SetIdleTimeoutByBdAddr((int)&lbl_8055F748, 0);
    bta_sys_disable();
    BTM_SetDiscoverability(0, 0, 0);
    BTM_SetConnectability(0, 0, 0);
    bta_dm_disable_pm();
    if (BTM_GetNumAclLinks() == 0) {
        *(void (**)(void))(bta_dm_cb + 0x7c) = bta_dm_disable_conn_down_timer_cback;
        bta_sys_start_timer((int)(bta_dm_cb + 0x74), 0, 1000);
    } else {
        bta_dm_cb[0x72] = 1;
        *(void (**)(void))(bta_dm_cb + 0x7c) = bta_dm_disable_timer_cback;
        bta_sys_start_timer((int)(bta_dm_cb + 0x74), 0, 5000);
    }
}

void bta_dm_disable_timer_cback(void)
{
    unsigned char i;
    if (appl_trace_level >= 4) {
        ((void (*)(int, void*))LogMsg_0)(0x503, lbl_804C9080);
    }
    if (BTM_GetNumAclLinks() != 0 && bta_dm_cb[0x101] == 0) {
        for (i = 0; i < bta_dm_cb[0x4d]; i++) {
            btm_remove_acl(bta_dm_cb + i * 0xb);
        }
    } else {
        bta_dm_cb[0x72] = 0;
        (*(void (**)(int, int))(bta_dm_cb + 0x50))(1, 0);
    }
}

extern int BTM_SetLocalDeviceName(void *self);
void bta_dm_set_dev_name(void *self)
{
    BTM_SetLocalDeviceName((char *)self + 8);
}

void bta_dm_set_visibility(unsigned char *p)
{
    BTM_SetDiscoverability(p[8], 0, 0);
    BTM_SetConnectability(p[9], 0, 0);
}

void bta_dm_bond(unsigned char* p)
{
    unsigned char buf[8];
    void* s = btm_read_trusted_mask(p + 8);
    if (s) memcpy(buf, s, 8);
    else memset(buf, 0, 8);
    BTM_SecBond(p + 8, p[0xe], p + 0xf, buf);
}

void bta_dm_pin_reply(unsigned char* p)
{
    unsigned char buf[8];
    void* s = btm_read_trusted_mask(p + 8);
    if (s) memcpy(buf, s, 8);
    else memset(buf, 0, 8);
    if (p[0xe]) BTM_PINCodeReply(p + 8, 0, p[0xf], p + 0x10, buf);
    else BTM_PINCodeReply(p + 8, 0xb, 0, 0, buf);
}

void bta_dm_auth_reply(unsigned char* p)
{
    unsigned char buf[8];
    unsigned int d;
    unsigned char svc;
    void* s = btm_read_trusted_mask(p + 8);
    if (s) memcpy(buf, s, 8);
    else memset(buf, 0, 8);
    if (p[0xf] == 2) goto tail;
    if (p[0xf] != 0) goto zero;
    svc = p[0xe];
    if (svc > 0x17) goto zero;
    d = ((unsigned int*)bta_service_id_to_btm_srv_id_lkup_tbl)[svc];
    *(unsigned int*)(buf + ((d >> 3) & 0x3fc)) |= 1 << (d - (d & 0x1fe0));
zero:
    BTM_DeviceAuthorized(p + 8, 0, buf);
tail:
    BTM_DeviceAuthorized(p + 8, 0xb, buf);
}

void bta_dm_search_start(unsigned char* p)
{
    BTM_ClearInqDb(0);
    *(int*)bta_dm_search_cb = *(int*)(p + 0x18);
    *(int*)(bta_dm_search_cb + 8) = *(int*)(p + 0x14);
    BTM_StartInquiry(p + 8, bta_dm_inq_results_cb, bta_dm_inq_cmpl_cb);
}

void bta_dm_search_cancel(void)
{
    void* r;
    BTM_ClearInqDb(0);
    if ((unsigned short)BTM_IsInquiryActive() != 0) {
        BTM_CancelInquiry();
        (*(void (**)(int, void*))bta_dm_search_cb)(4, 0);
        r = GKI_getbuf(0x110);
        if (r != 0) {
            *(short*)r = 0x207;
            bta_sys_sendmsg(r);
        }
    } else if (*(int*)(bta_dm_search_cb + 8) == 0) {
        BTM_CancelRemoteDeviceName();
    }
}

void bta_dm_disc_rmt_name(unsigned char* p)
{
    void* r = GKI_getbuf(0x110);
    if (r != 0) {
        *(short*)r = 0x207;
        bta_sys_sendmsg(r);
    }
    *(int*)(p + 0x108) = 0;
    (*(void (**)(int, unsigned char*))bta_dm_search_cb)(2, p + 8);
}

void bta_dm_sdp_result(unsigned char *p_data)
{
    unsigned short result = *(unsigned short *)(p_data + 8);
    void *p_sdp_rec = 0;
    int found = 0;
    unsigned short service;
    unsigned short attr = 0x8001;
    unsigned char *msg;
    char *name;

    if (result == 0 || result == 0xfff0 || result == 0xfff4) {
        service = bta_service_id_to_uuid_lkup_tbl[bta_dm_search_cb[0x70] - 1];
        if (result != 0xfff4) {
            p_sdp_rec = SDP_FindServiceInDb(*(void **)(bta_dm_search_cb + 0x14), service, 0);
        }
        if (p_sdp_rec != 0) {
            if (service == 0x1200) {
                if (p_sdp_rec != 0 && SDP_FindAttributeInRec((char *)p_sdp_rec, attr) != 0) {
                    found = 1;
                }
            } else {
                found = 1;
            }
            if (found) {
                *(unsigned int *)(bta_dm_search_cb + 0x10) |= 1 << (bta_dm_search_cb[0x70] - 1);
            }
        }
        GKI_freebuf(*(void **)(bta_dm_search_cb + 0x14));
        *(void **)(bta_dm_search_cb + 0x14) = 0;
        if (*(unsigned int *)(bta_dm_search_cb + 0xc) != 0) {
            bta_dm_find_services(bta_dm_search_cb + 0x1a);
        } else {
            BTM_SecDeleteRmtNameNotifyCallback((unsigned int)bta_dm_service_search_remname_cback);
            msg = GKI_getbuf(0x110);
            if (msg != 0) {
                *(unsigned short *)msg = 0x208;
                msg[0x10c] = 0;
                *(unsigned int *)(msg + 0x108) = *(unsigned int *)(bta_dm_search_cb + 0x10);
                bdcpy(msg + 8, bta_dm_search_cb + 0x1a);
                name = (char *)(bta_dm_search_cb + 0x20);
                if (*(char *)(bta_dm_search_cb + 0x20) == 0) {
                    char *n = (char *)BTM_SecReadDevName(bta_dm_search_cb + 0x1a);
                    if (n != 0)
                        name = n;
                }
                strncpy(msg + 0xe, name, 0x20);
                bta_sys_sendmsg(msg);
            }
        }
    } else if (result == 0xfff1 || (unsigned short)(result + 10) <= 1) {
        bta_dm_search_cb[0x78] = 0;
        GKI_freebuf(*(void **)(bta_dm_search_cb + 0x14));
        *(void **)(bta_dm_search_cb + 0x14) = 0;
        BTM_SecDeleteRmtNameNotifyCallback((unsigned int)bta_dm_service_search_remname_cback);
        msg = GKI_getbuf(0x110);
        if (msg != 0) {
            *(unsigned short *)msg = 0x208;
            msg[0x10c] = 1;
            *(unsigned int *)(msg + 0x108) = *(unsigned int *)(bta_dm_search_cb + 0x10);
            bdcpy(msg + 8, bta_dm_search_cb + 0x1a);
            name = (char *)(bta_dm_search_cb + 0x20);
            if (*(char *)(bta_dm_search_cb + 0x20) == 0) {
                char *n = (char *)BTM_SecReadDevName(bta_dm_search_cb + 0x1a);
                if (n != 0)
                    name = n;
            }
            strncpy(msg + 0xe, name, 0x20);
            bta_sys_sendmsg(msg);
        }
    }
}

void bta_dm_search_cmpl(void)
{
    (*(void (**)(int, void*))bta_dm_search_cb)(3, 0);
}

void bta_dm_disc_result(unsigned char* self)
{
    unsigned short* p;
    (*(void (**)(int, unsigned char*))bta_dm_search_cb)(2, self + 8);
    p = (unsigned short*)GKI_getbuf(0x110);
    if (p != 0) {
        *p = 0x207;
        bta_sys_sendmsg(p);
    }
}

void bta_dm_search_result(unsigned char* self)
{
    if (*(int*)(self + 0x108) != 0) {
        (*(void (**)(int, unsigned char*))bta_dm_search_cb)(2, self + 8);
    }
    if (bta_dm_search_cb[0x78] == 0) {
        bta_dm_search_cb[0x78] = 0;
        bta_dm_discover_next_device();
    } else {
        bta_dm_search_cb[0x79] = 1;
        *(void**)(bta_dm_search_cb + 0x48) = (void*)bta_dm_search_timer_cback;
        bta_sys_start_timer((int)(bta_dm_search_cb + 0x40), 0, 3000);
    }
}

void bta_dm_search_timer_cback(void)
{
    if (appl_trace_level >= 4) {
        ((void (*)(int, void*))LogMsg_0)(0x503, lbl_804C90A0);
    }
    bta_dm_search_cb[0x78] = 0;
    bta_dm_discover_next_device();
}

void bta_dm_free_sdp_db(void) {
    void** p = (void**)(bta_dm_search_cb + 0x14);
    if (*p != 0) {
        GKI_freebuf(*p);
        *p = 0;
    }
}

void bta_dm_queue_search(void* src) {
    void* r = GKI_getbuf(0x1c);
    *(void**)(bta_dm_search_cb + 0x74) = r;
    memcpy(r, src, 0x1c);
}

void bta_dm_queue_disc(void* src) {
    void* r = GKI_getbuf(0x18);
    *(void**)(bta_dm_search_cb + 0x74) = r;
    memcpy(r, src, 0x18);
}

void bta_dm_search_clear_queue(void) {
    void** p = (void**)(bta_dm_search_cb + 0x74);
    if (*p != 0) {
        GKI_freebuf(*p);
        *p = 0;
    }
}

void bta_dm_search_cancel_cmpl(void) {
    void** p = (void**)(bta_dm_search_cb + 0x74);
    if (*p != 0) {
        bta_sys_sendmsg(*p);
        *p = 0;
    }
}

void bta_dm_search_cancel_transac_cmpl(void) {
    void** p = (void**)(bta_dm_search_cb + 0x14);
    if (*p != 0) {
        GKI_freebuf(*p);
        *p = 0;
    }
    (*(void (**)(int, int))bta_dm_search_cb)(4, 0);
}

void bta_dm_search_cancel_notify(void) {
    (*(void (**)(int, int))bta_dm_search_cb)(4, 0);
}

extern unsigned short lbl_8055F710, lbl_8055F712;
extern unsigned short bta_service_id_to_uuid_lkup_tbl[];
extern int BTM_SecReadDevName(void *key);
extern int SDP_ServiceSearchAttributeRequest(int a, int b, int c);
extern void bta_dm_sdp_callback(short);
void bta_dm_find_services(void *bd_addr)
{
    struct {
        unsigned short len;
        union {
            unsigned short uuid16;
            unsigned int uuid32;
            unsigned char uuid128[16];
        } uu;
    } uuid;
    unsigned short attr_list[2];
    char *name;
    unsigned char *msg;
    int num_attr = 1;

    attr_list[0] = lbl_8055F710;
    attr_list[1] = lbl_8055F712;
    while (bta_dm_search_cb[0x70] < 0x17) {
        if (*(unsigned int *)(bta_dm_search_cb + 0xc) & (1 << bta_dm_search_cb[0x70])) {
            void *db = GKI_getbuf(0xfa);
            *(void **)(bta_dm_search_cb + 0x14) = db;
            if (db != 0) {
                unsigned short id = bta_service_id_to_uuid_lkup_tbl[bta_dm_search_cb[0x70]];
                *(unsigned int *)(bta_dm_search_cb + 0xc) &= ~(1 << bta_dm_search_cb[0x70]);
                uuid.len = 2;
                uuid.uu.uuid16 = id;
                if (id == 0x1200)
                    num_attr = 2;
                SDP_InitDiscoveryDb(*(void **)(bta_dm_search_cb + 0x14), 0xfa, 1, &uuid, num_attr, (int)attr_list);
                if ((unsigned char)SDP_ServiceSearchAttributeRequest((int)bd_addr, *(int *)(bta_dm_search_cb + 0x14), (int)bta_dm_sdp_callback) == 0) {
                    GKI_freebuf(*(void **)(bta_dm_search_cb + 0x14));
                    *(void **)(bta_dm_search_cb + 0x14) = 0;
                    bta_dm_search_cb[0x70] = 0x17;
                } else {
                    bta_dm_search_cb[0x70]++;
                    return;
                }
            }
        }
        bta_dm_search_cb[0x70]++;
    }
    if (bta_dm_search_cb[0x70] >= 0x17) {
        msg = GKI_getbuf(0x110);
        if (msg != 0) {
            *(unsigned short *)msg = 0x208;
            *(int *)(msg + 0x108) = *(int *)(bta_dm_search_cb + 0x10);
            bdcpy(msg + 8, bta_dm_search_cb + 0x1a);
            name = (char *)(bta_dm_search_cb + 0x20);
            if (*(char *)(bta_dm_search_cb + 0x20) == 0) {
                char *n = (char *)BTM_SecReadDevName(bta_dm_search_cb + 0x1a);
                if (n != 0)
                    name = n;
            }
            strncpy(msg + 0xe, name, 0x20);
            bta_sys_sendmsg(msg);
        }
    }
}

extern int BTM_InqDbNext(int);
int BTM_IsAclConnectionUp(unsigned char*);
int BTM_SecAddRmtNameNotifyCallback(unsigned int);
void bdcpy(unsigned char*, const unsigned char*);
void bta_dm_find_services(void*);
void* GKI_getbuf(int);
void* bta_sys_sendmsg(void*);
void bta_dm_service_search_remname_cback(int, int, void*);
void bta_dm_discover_next_device(void)
{
    unsigned char* g = bta_dm_search_cb;
    int r = BTM_InqDbNext(*(int*)(g + 4));
    *(int*)(g + 4) = r;
    if (r != 0) {
        if ((unsigned char)BTM_IsAclConnectionUp((unsigned char*)(r + 2)) != 0) {
            g[0x78] = 0;
        } else {
            g[0x78] = 1;
        }
        g = bta_dm_search_cb;
        g[0x79] = 0;
        BTM_SecAddRmtNameNotifyCallback((unsigned int)bta_dm_service_search_remname_cback);
        g[0x70] = 0;
        *(int*)(g + 0x10) = 0;
        g[0x20] = 0;
        *(int*)(g + 0xc) = *(int*)(g + 8);
        bdcpy(g + 0x1a, (unsigned char*)(*(int*)(g + 4) + 2));
        bta_dm_find_services((void*)(*(int*)(g + 4) + 2));
    } else {
        *(int*)(g + 8) = 0;
        r = (int)GKI_getbuf(0x110);
        if (r != 0) {
            *(short*)r = 0x207;
            bta_sys_sendmsg((void*)r);
        }
    }
}

void bta_dm_sdp_callback(short a) {
    short* p = GKI_getbuf(10);
    if (p != 0) {
        p[0] = 0x206;
        p[4] = a;
        bta_sys_sendmsg(p);
    }
}

void bta_dm_inq_results_cb(unsigned char* self) {
    unsigned char buf[0x110];
    unsigned char* o;
    bdcpy(buf, self + 2);
    memcpy(buf + 6, self + 8, 3);
    buf[9] = self[0xe];
    o = (unsigned char*)BTM_InqDbRead(self + 2);
    if (o != 0) {
        buf[10] = 0;
    }
    (*(void (**)(int, void*))bta_dm_search_cb)(0, buf);
    if (o != 0) {
        o[0x10] = buf[10];
    }
}

void bta_dm_inq_cmpl_cb(unsigned char* self) {
    unsigned char* p = (unsigned char*)GKI_getbuf(0x110);
    if (p != 0) {
        *(unsigned short*)p = 0x203;
        p[8] = self[1];
        bta_sys_sendmsg(p);
    }
}

void bta_dm_service_search_remname_cback(int a, int b, void* c) {
    strncpy(bta_dm_search_cb + 0x20, c, 0x1f);
    BTM_SecDeleteRmtNameNotifyCallback(bta_dm_service_search_remname_cback);
}

extern int BTM_ReadRemoteDeviceName(unsigned char*, void*);
void bta_dm_disc_remname_cback(unsigned char* a);
void bta_dm_discover(unsigned char* p)
{
    unsigned short* msg;
    int x;
    void (*cb)(int, int, void*);
    *(int*)bta_dm_search_cb = *(int*)(p + 0x14);
    *(int*)(bta_dm_search_cb + 8) = *(int*)(p + 0x10);
    *(int*)(bta_dm_search_cb + 0xc) = *(int*)(bta_dm_search_cb + 8);
    bta_dm_search_cb[0x70] = 0;
    *(int*)(bta_dm_search_cb + 0x10) = 0;
    bta_dm_search_cb[0x20] = 0;
    cb = bta_dm_service_search_remname_cback;
    BTM_SecAddRmtNameNotifyCallback((unsigned int)cb);
    bdcpy(bta_dm_search_cb + 0x1a, p + 8);
    if (*(int*)(bta_dm_search_cb + 8) != 0) {
        bta_dm_find_services(bta_dm_search_cb + 0x1a);
    } else {
        x = *(unsigned short*)(btm_cb + 0x64c);
        if ((unsigned int)x < 0x7530) {
            bta_sys_start_timer((int)(bta_dm_search_cb + 0x58), 0x205, x + 0x64);
        }
        if ((unsigned char)BTM_ReadRemoteDeviceName(bta_dm_search_cb + 0x1a, bta_dm_disc_remname_cback) == 1) {
            return;
        }
        bta_sys_stop_timer((int)(bta_dm_search_cb + 0x58));
        msg = GKI_getbuf(0x110);
        if (msg != 0) {
            bdcpy((unsigned char*)(msg + 4), bta_dm_search_cb + 0x1a);
            ((unsigned char*)msg)[0xe] = 0;
            *msg = 0x204;
            bta_sys_sendmsg(msg);
        }
    }
}

extern unsigned char* BTM_InqDbFirst(void);
extern int BTM_IsAclConnectionUp(unsigned char*);
extern int BTM_SecAddRmtNameNotifyCallback(unsigned int);
extern void bta_dm_find_services(void*);
extern void bta_dm_service_search_remname_cback(int, int, void*);
extern void bta_dm_remname_cback(unsigned char *);
void bta_dm_inq_cmpl(unsigned char *p)
{
    unsigned char a[0x108];
    unsigned char b[0x100];
    int flag = 1;
    int inq;
    unsigned short *msg;
    unsigned char *q;

    inq = (int)BTM_InqDbFirst();
    *(int *)(bta_dm_search_cb + 4) = inq;
    if (inq != 0) {
        flag = 0;
        if (*(int *)(bta_dm_search_cb + 8) != 0) {
            if ((unsigned char)BTM_IsAclConnectionUp((unsigned char *)(inq + 2)) != 0)
                bta_dm_search_cb[0x78] = 0;
            else
                bta_dm_search_cb[0x78] = 1;
            q = bta_dm_search_cb;
            q[0x79] = 0;
            BTM_SecAddRmtNameNotifyCallback((unsigned int)bta_dm_service_search_remname_cback);
            q[0x70] = 0;
            *(int *)(q + 0x10) = 0;
            *(int *)(q + 0xc) = *(int *)(q + 8);
            q[0x20] = 0;
            bdcpy(q + 0x1a, (unsigned char *)(*(int *)(q + 4) + 2));
            bta_dm_find_services((void *)(*(int *)(q + 4) + 2));
        } else {
            flag = 1;
            while (*(int *)(bta_dm_search_cb + 4) != 0) {
                inq = *(int *)(bta_dm_search_cb + 4);
                if (*(unsigned char *)(inq + 0x10) != 0) {
                    bdcpy(a, (unsigned char *)(inq + 2));
                    a[6] = 0;
                    *(int *)(a + 0x100) = 0;
                    (*(void (**)(int, void *))bta_dm_search_cb)(2, a);
                } else {
                    int x = *(unsigned short *)(btm_cb + 0x64c);
                    if ((unsigned int)x < 0x7530)
                        bta_sys_start_timer((int)(bta_dm_search_cb + 0x58), 0x205, x + 0x64);
                    if ((unsigned char)BTM_ReadRemoteDeviceName((unsigned char *)(*(int *)(bta_dm_search_cb + 4) + 2), bta_dm_remname_cback) != 1) {
                        unsigned char *d;
                        bta_sys_stop_timer((int)(bta_dm_search_cb + 0x58));
                        d = (unsigned char *)(*(int *)(bta_dm_search_cb + 4) + 2);
                        msg = GKI_getbuf(0x110);
                        if (msg != 0) {
                            bdcpy((unsigned char *)(msg + 4), d);
                            ((unsigned char *)msg)[0xe] = 0;
                            *msg = 0x204;
                            bta_sys_sendmsg(msg);
                            flag = 0;
                            break;
                        }
                    }
                }
                *(int *)(bta_dm_search_cb + 4) = BTM_InqDbNext(*(int *)(bta_dm_search_cb + 4));
            }
        }
    }
    if (flag) {
        *(int *)(bta_dm_search_cb + 8) = 0;
        msg = GKI_getbuf(0x110);
        if (msg != 0) {
            *msg = 0x207;
            bta_sys_sendmsg(msg);
        }
    }
    b[0] = p[8];
    (*(void (**)(int, void *))bta_dm_search_cb)(1, b);
}

#pragma push
#pragma optimize_for_size off
#pragma dont_inline on
void bta_dm_remname_cback(unsigned char* a) {
    short* p;
    bta_sys_stop_timer((int)(bta_dm_search_cb + 0x58));
    p = GKI_getbuf(0x110);
    if (p != 0) {
        bdcpy((unsigned char*)(p + 4), *(unsigned char**)(bta_dm_search_cb + 4) + 2);
        strncpy(p + 7, a + 4, 0x20);
        *p = 0x204;
        bta_sys_sendmsg(p);
    }
}
extern void strncpy(void*, const void*, int);
void bta_dm_disc_remname_cback(unsigned char* a) {
    short* p;
    bta_sys_stop_timer((int)(bta_dm_search_cb + 0x58));
    p = GKI_getbuf(0x110);
    if (p != 0) {
        bdcpy((unsigned char*)(p + 4), bta_dm_search_cb + 0x1a);
        strncpy(p + 7, a + 4, 0x20);
        *p = 0x204;
        bta_sys_sendmsg(p);
    }
}
#pragma pop
void bta_dm_cancel_rmt_name(void)
{
    BTM_CancelRemoteDeviceName();
}

extern unsigned char bta_service_id_to_btm_srv_id_lkup_tbl[];
extern void bdcpy(unsigned char*, const unsigned char*);
int bta_dm_authorize_cback_803ED27C(unsigned char* a, int b, unsigned char* c, int d)
{
    unsigned char buf[0x120 - 8];
    unsigned char i;
    void (*cb)(int, void*);
    i = 1;
    bdcpy(buf, a);
    strncpy((char*)buf + 6, c, 0x20);
    for (; i < 0x18; i++) {
        if ((unsigned)d == ((unsigned*)bta_service_id_to_btm_srv_id_lkup_tbl)[i]) break;
    }
    buf[0xfe] = i;
    cb = *(void (**)(int, void*))(bta_dm_cb + 0x50);
    if (cb != 0 && i <= 0x17) {
        cb(4, buf);
        return 1;
    }
    return 0xb;
}

void bta_dm_pinname_cback(unsigned short* a)
{
    unsigned char buf[0x110];
    bdcpy(buf, bta_dm_cb + 0xf8);
    buf[0xfe] = bta_dm_cb[0xfe];
    buf[0xff] = bta_dm_cb[0xff];
    buf[0x100] = bta_dm_cb[0x100];
    if (a != 0 && a[0] == 0) {
        unsigned long n = 0x20;
        if (a[1] < 0x20) n = a[1];
        memcpy(buf + 6, a + 2, n);
        buf[0x26] = 0;
    } else {
        buf[6] = 0;
    }
    (*(void (**)(int, void*))(bta_dm_cb + 0x50))(2, buf);
}

extern const char lbl_804C90C0[];
int bta_dm_pin_cback_803ED404(unsigned char* a, unsigned char* b, unsigned char* c)
{
    unsigned char buf[0x110];

    if (*(void (**)(int, void*))(bta_dm_cb + 0x50) == 0) {
        return 0xb;
    }
    if (c[0] == 0) {
        bdcpy(bta_dm_cb + 0xf8, a);
        bta_dm_cb[0xfe] = b[0];
        bta_dm_cb[0xff] = b[1];
        bta_dm_cb[0x100] = b[2];
        if ((unsigned char)BTM_ReadRemoteDeviceName(a, bta_dm_pinname_cback) == 1) {
            return 1;
        }
    } else if (appl_trace_level >= 2) {
        LogMsg_0(0x501, lbl_804C90C0);
    }
    bdcpy(buf, a);
    buf[0xfe] = b[0];
    buf[0xff] = b[1];
    buf[0x100] = b[2];
    strncpy(buf + 6, c, 0x20);
    buf[0x26] = 0;
    (*(void (**)(int, void*))(bta_dm_cb + 0x50))(2, buf);
    return 1;
}

int bta_dm_link_key_request_cback_803ED534(void)
{
    return 0xb;
}

int bta_dm_new_link_key_cback_803ED53C(unsigned char* a, int b, unsigned char* c, unsigned char* d)
{
    unsigned char buf[0x110];
    void (*cb)(int, void*);
    bdcpy(buf, a);
    memcpy(buf + 6, c, 0x1f);
    buf[0x25] = 0;
    memcpy(buf + 0xff, d, 0x10);
    buf[0xfe] = 1;
    buf[0x10f] = 1;
    cb = *(void (**)(int, void*))(bta_dm_cb + 0x50);
    if (cb) cb(3, buf);
    return 1;
}

int bta_dm_authentication_complete_cback_803ED5D8(unsigned char* a, int b, unsigned char* c, int d)
{
    unsigned char buf[0x110];
    void (*cb)(int, void*);
    if (d) {
        bdcpy(buf, a);
        memcpy(buf + 6, c, 0x1f);
        buf[0x25] = 0;
        buf[0x10f] = 0;
        buf[0xfe] = 0;
        cb = *(void (**)(int, void*))(bta_dm_cb + 0x50);
        if (cb) cb(3, buf);
    }
    return 0;
}

void bta_dm_local_addr_cback(void* a)
{
    void (*cb)(int, void*) = *(void (**)(int, void*))(bta_dm_cb + 0x50);
    if (cb) cb(0, a);
}

extern void bta_dm_signal_strength_timer_cback(int a);
void bta_dm_signal_strength(unsigned char* self) {
    if (self[0xc] != 0) {
        bta_dm_cb[0x6c] = self[8];
        *(unsigned short*)(bta_dm_cb + 0x70) = *(unsigned short*)(self + 0xa);
        bta_dm_signal_strength_timer_cback(0);
        return;
    }
    bta_sys_stop_timer((int)(bta_dm_cb + 0x54));
}

extern int BTM_ReadRSSI(void*, void (*)(unsigned char*));
extern int BTM_ReadLinkQuality(void*, void (*)(unsigned char*));
extern void bta_sys_start_timer(int a, int b, int c);
extern void bta_dm_rssi_cback(unsigned char* self);
extern void bta_dm_link_quality_cback(unsigned char* self);
void bta_dm_signal_strength_timer_cback(int a)
{
    unsigned char i;

    if (bta_dm_cb[0x6c] & 1) {
        for (i = 0; i < bta_dm_cb[0x4d]; i++) {
            BTM_ReadRSSI(bta_dm_cb + i * 0xb, bta_dm_rssi_cback);
        }
    }
    if (bta_dm_cb[0x6c] & 2) {
        for (i = 0; i < bta_dm_cb[0x4d]; i++) {
            BTM_ReadLinkQuality(bta_dm_cb + i * 0xb, bta_dm_link_quality_cback);
        }
    }
    if (*(unsigned short*)(bta_dm_cb + 0x70) != 0) {
        *(void (**)(int))(bta_dm_cb + 0x5c) = bta_dm_signal_strength_timer_cback;
        bta_sys_start_timer((int)(bta_dm_cb + 0x54), 0, *(unsigned short*)(bta_dm_cb + 0x70) * 1000);
    }
}

void bta_dm_acl_change_cback(unsigned char* a, int b, int c, int e, unsigned char d) {
    unsigned char* p = (unsigned char*)GKI_getbuf(0x12);
    if (p != 0) {
        bdcpy(p + 0xb, a);
        p[0xa] = d;
        *(unsigned short*)p = 0x105;
        bta_sys_sendmsg(p);
    }
}

extern void bta_dm_disable_conn_down_timer_cback(void);
extern const char lbl_804C9100[];
extern unsigned char btm_get_acl_disc_reason_code(void);
void bta_dm_discover_next_device(void);
void LogMsg_0(int, const char *);
int bdcmp(unsigned char*, unsigned char*);
void bta_dm_acl_change(unsigned char* p_bd_addr)
{
    unsigned char buf[0x118];
    unsigned char *p = p_bd_addr + 0xb;
    unsigned char i;
    void (*cb)(int, void*);

    if (bta_dm_cb[0xa] != 0) {
        for (i = 0; i < bta_dm_cb[0x4d]; i++) {
            if (bdcmp(bta_dm_cb + i * 0xb, p) == 0) break;
        }
        if (i == bta_dm_cb[0x4d]) {
            bdcpy(bta_dm_cb + i * 0xb, p);
            bta_dm_cb[0x4d] = i + 1;
        } else {
            for (; i < bta_dm_cb[0x4d]; i++) {
                memcpy(bta_dm_cb + i * 0xb, bta_dm_cb + (i + 1) * 0xb, 0xb);
            }
            bta_dm_cb[0x4d]--;
        }
        bta_dm_cb[i * 0xb + 6] = 1;
        bta_dm_cb[i * 0xb + 7] = 0;
        bdcpy(buf, p);
        cb = *(void (**)(int, void*))(bta_dm_cb + 0x50);
        cb(5, buf);
        return;
    }

    for (i = 0; i < bta_dm_cb[0x4d]; i++) {
        if (bdcmp(bta_dm_cb + i * 0xb, p) == 0) break;
    }
    if (i == bta_dm_cb[0x4d]) return;
    for (; i < bta_dm_cb[0x4d]; i++) {
        memcpy(bta_dm_cb + i * 0xb, bta_dm_cb + (i + 1) * 0xb, 0xb);
    }
    bta_dm_cb[0x4d]--;
    if (bta_dm_search_cb[0x78] != 0 && bdcmp(bta_dm_search_cb + 0x1a, p) == 0) {
        bta_dm_search_cb[0x78] = 0;
        if (bta_dm_search_cb[0x79] != 0) {
            if (appl_trace_level >= 4) {
                LogMsg_0(0x503, lbl_804C9100);
            }
            bta_sys_stop_timer((int)(bta_dm_search_cb + 0x40));
            bta_dm_discover_next_device();
        }
    }
    if (bta_dm_cb[0x72] != 0 && BTM_GetNumAclLinks() == 0) {
        bta_dm_cb[0x72] = 0;
        bta_sys_stop_timer((int)(bta_dm_cb + 0x74));
        *(void (**)(void))(bta_dm_cb + 0x7c) = bta_dm_disable_conn_down_timer_cback;
        bta_sys_start_timer((int)(bta_dm_cb + 0x74), 0, 1000);
    }
    bdcpy(buf, p_bd_addr);
    buf[6] = btm_get_acl_disc_reason_code();
    cb = *(void (**)(int, void*))(bta_dm_cb + 0x50);
    cb(6, buf);
}

void bta_dm_disable_conn_down_timer_cback(void)
{
    (*(void (**)(int, int))(bta_dm_cb + 0x50))(1, 0);
}

#pragma global_optimizer off
void bta_dm_rssi_cback(unsigned char* self) {
    unsigned char buf[8];
    if (self[0] == 0) {
        bdcpy(buf, self + 3);
        buf[6] = 1;
        buf[7] = self[2];
        (*(void (**)(int, void*))(bta_dm_cb + 0x50))(7, buf);
    }
}

void bta_dm_link_quality_cback(unsigned char* self) {
    unsigned char buf[16];
    void (*cb)(int, void*);
    if (self[0] == 0) {
        bdcpy(buf, self + 3);
        cb = *(void (**)(int, void*))(bta_dm_cb + 0x50);
        buf[6] = 2;
        buf[8] = self[2];
        cb(7, buf);
    }
}

extern unsigned char bta_dm_compress_srvcs[];
// the linker-renamed table at 0x80544848 (gcc-style naming: symbol is bta_dm_compress_srvcs_80544848)
extern unsigned char bta_dm_compress_srvcs_tbl[];
extern char lbl_804C9114[];
extern int bdcmp(unsigned char*, unsigned char*);
extern int bta_dm_co_get_compress_memory();
#pragma dont_inline on
int bta_dm_l2cap_server_compress_cback(unsigned char* a, int b, int c, int d, unsigned int e, unsigned int f, unsigned int g, unsigned int h)
{
    unsigned char* p = bta_dm_compress_srvcs;
    unsigned char* q = bta_dm_compress_srvcs;
    int r = 0;
    int i;
    for (i = 0; i < 5; i++) {
        if (q[8] == 1 && bdcmp(p, a) == 0) {
            if (appl_trace_level >= 4) {
                ((void (*)(int, char*, int))LogMsg_1)(0x503, lbl_804C9114, q[i * 9 + 6]);
            }
            r = ((int (*)(int, int, int))bta_dm_co_get_compress_memory)(q[i * 9 + 6], b, c);
            break;
        }
        p += 9;
        q += 9;
    }
    return r;
}

void bta_dm_compress_cback(unsigned int event, unsigned int id, unsigned int app_id, unsigned char *bd_addr)
{
    unsigned char *tbl;
    unsigned char *e;
    unsigned char *s;
    unsigned int n;
    unsigned int m;
    unsigned int cnt;
    int found;
    unsigned char i;
    unsigned char j;
    unsigned char k;

    if (event == 0) {
        tbl = lbl_805573EC;
        n = tbl[1];
        for (i = 1; i <= n; i++) {
            e = tbl + i * 3;
            if (app_id == e[1] || (e[1] == 0xff && id == e[0] && e[2] == 1)) {
                found = 0;
                m = tbl[1];
                cnt = bta_dm_conn_srvcs[0];
                for (j = 1; j <= m; j++) {
                    e = tbl + j * 3;
                    if (e[2] == 2) {
                        for (k = 0; k < cnt; k++) {
                            if (e[0] == bta_dm_conn_srvcs[k * 9 + 7]) found = 1;
                        }
                    }
                }
                if (!found) {
                    s = bta_dm_compress_srvcs_tbl + (i - 1) * 9;
                    s[7] = app_id;
                    s[6] = id;
                    bdcpy(s, bd_addr);
                    s[8] = 1;
                    if (appl_trace_level >= 4) {
                        ((void (*)(int, char*, int, int, int))LogMsg_3)(0x503, lbl_804C9144, s[7], s[6], s[8]);
                    }
                }
                return;
            }
        }
    } else if (event == 1) {
        tbl = lbl_805573EC;
        n = tbl[1];
        for (i = 1; i <= n; i++) {
            e = tbl + i * 3;
            if (app_id == e[1] || (e[1] == 0xff && id == e[0])) {
                s = bta_dm_compress_srvcs_tbl + (i - 1) * 9;
                s[8] = 0;
                if (appl_trace_level >= 4) {
                    ((void (*)(int, char*, int, int, int))LogMsg_3)(0x503, lbl_804C9180, s[7], s[6], s[8]);
                }
                return;
            }
        }
    }
}

// lbl_805573E8 declared as a pointer below (it holds a pointer to the rm table)
extern unsigned char *lbl_805573E8;
void bta_dm_rm_cback(int a, unsigned int b, unsigned char c, int d)
{
    unsigned char i;
    unsigned char j;
    unsigned char *p;
    unsigned char *t;

    if (a != 0) return;
    for (i = 0; i < bta_dm_cb[0x4d]; i++) {
        p = bta_dm_cb + i * 0xb;
        if (bdcmp(p, (unsigned char*)&lbl_805573E8[c * 3]) != 0) {
            p[6] = 1;
            for (j = 1; j <= lbl_805573E8[c * 3 + 1]; j++) {
                t = &lbl_805573E8[c * 3 + 1 + j * 3];
                if ((unsigned int)t[1] == b) break;
                if (t[1] == 0xff && (unsigned int)t[0] == 3) {
                    if (t[2] > p[7]) p[7] = t[2];
                    break;
                }
            }
        }
    }
}

#pragma dont_inline reset
extern unsigned int __l2ca_timeout_u16;
void bta_dm_keep_acl(unsigned char* self)
{
    unsigned short s = *(unsigned short*)(self + 6);
    bta_dm_cb[0x101] = s;
    if ((s & 0xff) != 0) {
        L2CA_SetIdleTimeoutByBdAddr((int)&lbl_8055F748, (unsigned short)0xFFFFu);
        L2CA_SetIdleTimeout(0, (unsigned short)0xFFFFu, 1);
    } else {
        L2CA_SetIdleTimeoutByBdAddr((int)&lbl_8055F748, 2);
        L2CA_SetIdleTimeout(0, 2, 1);
    }
}

void bta_dm_immediate_disable(void);
void bta_dm_immediate_disable(void)
{
    (*(void (**)(int, int))(bta_dm_cb + 0x50))(1, 0);
}

#pragma global_optimizer reset
void bta_dm_reset_complete(void)
{
}

void bta_dm_send_hci_reset(void)
{
    unsigned char* b = bta_sys_cb;
    void* r;
    b[0x7e] = 1;
    r = GKI_getpoolbuf(2);
    if (r != 0) {
        btsnd_hcic_write_scan_enable(r, 0);
    }
    BTM_SendHciReset(bta_dm_reset_complete);
}

int BTA_EnableBluetooth(int a);

void BTA_DisableBluetooth(void);

int BTA_DmIsDeviceUp(void);

void BTA_DmSetDeviceName(void* src);

void BTA_DmSetVisibility(unsigned char a, unsigned char b);

void BTA_DmSearch(void* src, int a, int b);

void BTA_DmSearchCancel(void);

void BTA_DmPinReply(unsigned char* a, int b, unsigned int c, void* d);

typedef unsigned char UINT8;
typedef unsigned int UINT32;
typedef unsigned char BOOLEAN;
typedef unsigned char BD_ADDR[6];
typedef unsigned char DEV_CLASS[3];
typedef unsigned char BD_NAME[0x20];
typedef unsigned char BD_FEATURES[8];
typedef unsigned char LINK_KEY[0x10];
int BTA_DmAddDevice(BD_ADDR bd_addr, unsigned int dev_class, unsigned int link_key, unsigned int trusted_mask);

#pragma dont_inline on
unsigned char BTA_DmRemoveDevice(void* a);
#pragma dont_inline reset
void BTA_DmSendHciReset(void);

int bta_dm_sm_execute(unsigned short* p);

extern unsigned char *bta_dm_search_st_tbl[];
extern void (*bta_dm_search_action[])(unsigned short *);
int bta_dm_search_sm_execute(unsigned short *p);

#pragma dont_inline on
void bta_dm_init_pm(void);
#pragma dont_inline reset
void bta_dm_disable_pm(void);

void bta_dm_pm_btm_cback(unsigned char* a, unsigned char b, unsigned short c, unsigned char d);

void bta_dm_pm_timer(unsigned char* p);

void bta_hh_disc_cmpl(void);

void bta_hh_api_disc_act(unsigned char* self, unsigned short* o);

#pragma global_optimizer off
void bta_hh_open_act(unsigned char* self, unsigned short* o);
#pragma global_optimizer reset
void bta_hh_data_act(unsigned char* a, unsigned char* b);

void bta_hh_get_dscp_act(int a);

void BTA_HhEnable(unsigned char a, int b);

void BTA_HhDisable(void);

#pragma peephole off
void BTA_HhClose(unsigned short a);
#pragma peephole reset
void BTA_HhOpen(unsigned char* src, unsigned char a, unsigned char b);
#pragma global_optimizer reset
void BTA_HhSendData(unsigned short a, int b);

#pragma peephole off
void BTA_HhAddDev(unsigned char* a, unsigned short b, unsigned char c, unsigned char d, void* e);
#pragma peephole reset
void BTA_HhRemoveDev(unsigned short a);

extern void* GKI_getbuf(int);
extern void* bta_sys_sendmsg(void*);
extern unsigned char lbl_804C9738[];
extern void fn_803EBD30(void**);
void bta_hh_clean_up_kdev(unsigned char* p);

void bta_hh_add_device_to_list(void* obj, unsigned char a1, unsigned short a2, unsigned char* a3, unsigned int a4, unsigned char a5);

int bta_hh_tod_spt(unsigned char* obj, unsigned int id);

extern char lbl_804C9A18[];
void bta_hh_trace_dev_db(void);

#pragma optimize_for_size off
#pragma dont_inline on
void btm_acl_init(void);
#pragma dont_inline reset

unsigned int btm_handle_to_acl_index(unsigned int id);

void btm_acl_removed(void* key);

#pragma dont_inline on
void btm_acl_device_down(void);
#pragma dont_inline reset

void BTM_SetDefaultLinkPolicy(unsigned short v);

#pragma optimize_for_size on
void btm_read_remote_version_complete(unsigned char *p);
#pragma optimize_for_size reset
extern unsigned char btsnd_hcic_disconnect(unsigned short, int);
extern void BTM_DeleteStoredLinkKey(void*, int);
void BTM_SetDefaultLinkSuperTout(unsigned short v);

extern unsigned char lbl_804C9EB8[];
int BTM_IsAclConnectionUp(unsigned char* p);

unsigned short BTM_GetNumAclLinks(void);

unsigned char btm_get_acl_disc_reason_code(void);

unsigned short BTM_GetHCIConnHandle(void* key);

void btm_process_clk_off_comp_evt(unsigned int id, unsigned short v);

void btm_acl_timeout(P80544C58* p);

int BTM_AclRegisterForChanges(int v);

extern void btu_stop_timer(int);
extern unsigned char lbl_804C9F5C[];
void btm_qos_setup_complete(signed char a, short b, unsigned char *p);

int btm_remove_acl(void* key);

int BTM_SecDeleteDevice(void* key);

int BTM_SecReadDevName(void *key);

#pragma dont_inline on
unsigned char* btm_find_dev_by_handle(unsigned int id);

unsigned char* btm_find_dev(void* key);

void btm_dev_init(void);

void btm_db_reset(void);

void BTM_DeviceReset(unsigned int a);

void BTM_SendHciReset(void (*a)(void));

#pragma dont_inline on
int BTM_IsDeviceUp(void);
#pragma dont_inline reset

#pragma global_optimizer off
void btm_read_local_version_complete(unsigned char* p);
#pragma global_optimizer reset
int BTM_SetLocalDeviceName(void* p);

#pragma dont_inline reset
void btm_read_local_name_complete(unsigned char* self);
#pragma global_optimizer reset
#pragma dont_inline reset
int BTM_ReadLocalDeviceAddr(void (*cb)(void*));

void btm_read_local_addr_complete(unsigned char* p);

int BTM_ReadLocalVersion(unsigned short* p);

int BTM_SetDeviceClass(void* p);

void *BTM_ReadDeviceClass(void);

unsigned char* BTM_ReadLocalFeatures(void);

int BTM_RegisterForDeviceStatusNotif(int v);

void btm_vsc_complete(void* src, short a, unsigned long n);

int BTM_RegisterForVSEvents(int v);

void btm_vendor_specific_evt(void* a, void* b);

int BTM_WritePageTimeout(int n);

extern unsigned char lbl_804CA2C8[];
extern unsigned char lbl_804CA2F4[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void btsnd_hcic_write_stored_key(void*, unsigned int, int, int);
int BTM_WriteStoredLinkKey(unsigned int mode, int arg, int flags, void (*callback)(void*));

extern char lbl_804CA320[];
extern const char *lbl_80557444[];
extern const char *lbl_8055743C[];
extern void LogMsg_1(const char *);
extern int btsnd_hcic_delete_stored_key(unsigned char *, unsigned char);
void BTM_DeleteStoredLinkKey(void *pv, int flag);

void btm_read_stored_link_key_complete(unsigned char* p);

void btm_write_stored_link_key_complete(unsigned char* p);

void btm_delete_stored_link_key_complete(unsigned char* p);

void btm_report_device_status(void* a);

void btm_discovery_db_init(void);

void btm_discovery_db_reset(void);

void btm_discovery_timeout(void);

int BTM_SetInquiryScanType(int a);

int BTM_SetPageScanType(int n);

int BTM_SetInquiryMode(int n);

#pragma dont_inline on
int BTM_IsInquiryActive(void);

int BTM_CancelRemoteDeviceName(void);

int BTM_IsAclConnectionUp(unsigned char* p);
unsigned char* BTM_InqDbRead(unsigned char* p);

#pragma opt_propagation off
unsigned char* BTM_InqDbFirst(void);
#pragma opt_propagation reset

#pragma dont_inline on
void btm_inq_db_init(void);

int btm_inq_find_bdaddr(unsigned char *key);

#pragma dont_inline reset

void btm_inq_rmt_name_failed(void);

void btm_init(void);

int BTM_PmRegister(int flags, void *idxp, void *cbp);

void fn_803F6E70_tmp(int flags, void *idxp, void *cbp) {
    unsigned char *idx = idxp;
    int i;
    unsigned char *p;
    if (flags & 4) {
        if (*idx >= 2) return;
        btm_cb[*idx * 8 + 0x558] = 0;
        return;
    }
    p = btm_cb;
    for (i = 0; i < 2; i++, p += 8) {
        if (p[0x558] == 0) {
            if (flags & 2) {
                if (cbp == 0) return;
                *(void**)(btm_cb + i * 8 + 0x554) = cbp;
            }
            btm_cb[i * 8 + 0x558] = flags;
            *idx = i;
            return;
        }
    }
}

int BTM_ReadPowerMode(void *key, unsigned char *out);

void btm_pm_reset(void);

void btm_pm_sm_alloc(int i);

void btm_pm_proc_cmd_status(int a);

void btm_sco_init(void);

extern void BTM_ChangeEScoLinkParms(unsigned int, unsigned char *, unsigned short, unsigned short);
void btm_sco_connected(unsigned char kind, unsigned char *key, unsigned short id, unsigned char *out);

#pragma global_optimizer reset
int BTM_RemoveSco(unsigned int i);

void btm_remove_sco_links(void *k);

void btm_sco_acl_removed(void *key);

void* btm_route_sco_data(void* p);

int btm_is_sco_active(unsigned int a);

#pragma global_optimizer off
int btm_num_sco_links_active(void);
#pragma global_optimizer reset
int btm_is_sco_active_by_bdaddr(void* mac);

#pragma optimize_for_size on
int BTM_SecRegister(unsigned int* s);
#pragma optimize_for_size reset

#pragma optimize_for_size on
int BTM_SecAddRmtNameNotifyCallback(unsigned int v);
#pragma optimize_for_size reset
extern unsigned char lbl_804CA940[];
extern int btsnd_hcic_write_pin_type(int);
extern int btsnd_hcic_write_auth_enable(unsigned char);
extern int btsnd_hcic_write_encr_mode(int);
#pragma optimize_for_size on
int BTM_SecDeleteRmtNameNotifyCallback(unsigned int id);
#pragma optimize_for_size reset
void BTM_SetPinType(int a, void *b, int c);

void BTM_PINCodeReply(void* self, int b, int c, void* d, void* e);

void btm_sec_init(int v);

void btm_sec_dev_reset(void);

void btm_sec_abort_access_req(unsigned int id);

int btm_sec_is_bonding(unsigned int id);

int btm_sec_disconnect(unsigned int id, int arg);

void btm_sec_pin_code_request_timeout(void);

void btm_sec_update_clock_offset(unsigned int id, unsigned short v);

extern unsigned char btm_sec_execute_procedure(unsigned char *);
extern unsigned char lbl_804CB29C[];
extern void LogMsg_0(int, const char *);
unsigned char btm_sec_collision_timeout(void);

void* btm_read_trusted_mask(void* key);

void btu_hcif_connection_comp_evt(unsigned char *p);

#pragma global_optimizer off
void btu_hcif_connection_request_evt(unsigned char* p);

void btu_hcif_link_key_notification_evt(unsigned char *p);

#pragma global_optimizer reset
void BTE_Init(void);

extern unsigned short SDP_GetLocalDiRecord(unsigned short *, int *);
extern unsigned short SDP_SetLocalDiRecord(unsigned char *, int *);
extern void SDP_AddUuidSequence(unsigned int, unsigned short, int, unsigned short *);
extern int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
int WBT_ExtCreateRecord(void);

extern void btm_sec_conn_req(void*, void*);
extern void btm_sco_conn_req(void*, void*);
void GAP_Init(void);
extern void gap_btm_cback0(int);
extern void gap_btm_cback1(void);
extern void gap_conn_init(void);
#pragma optimize_for_size on
void GAP_Init(void);
#pragma optimize_for_size reset

#pragma push
#pragma optimization_level 2
void gap_conn_init(void);
#pragma pop

extern void btm_cback_803FD850(int, int);
void gap_btm_cback0(int a);

int gap_convert_btm_status(unsigned int param_1);

int btsnd_hcic_inquiry(unsigned char *param_1, unsigned char param_2, unsigned char param_3);

int btsnd_hcic_inq_cancel(void);

#pragma optimize_for_size on
int btsnd_hcic_per_inq_mode(int a, unsigned short b, const unsigned char *c, unsigned char d, unsigned char e);

unsigned char btsnd_hcic_create_conn(unsigned char *k, int a, int b, int c, int d, int e);

unsigned char btsnd_hcic_disconnect(unsigned short a, int b);
#pragma optimize_for_size reset
int btsnd_hcic_add_SCO_conn(int a, unsigned short b);
#pragma scheduling reset
void btsnd_hcic_accept_conn(unsigned char *p, unsigned char *k, unsigned char c);

void btsnd_hcic_reject_conn(unsigned char *p, unsigned char *k, unsigned char c);

int btsnd_hcic_link_key_neg_reply(unsigned char *k);

int btsnd_hcic_pin_code_neg_reply(unsigned char *s);

int btsnd_hcic_change_conn_type(unsigned short a, unsigned short b);

int btsnd_hcic_auth_request(unsigned short a);
#pragma optimize_for_size on
int btsnd_hcic_set_conn_encrypt(unsigned short a, unsigned char b);

int btsnd_hcic_rmt_name_req(unsigned char* k, unsigned char a, unsigned char b, unsigned short c);

#pragma optimize_for_size on
unsigned char btsnd_hcic_rmt_name_req_cancel(void *addr);
#pragma optimize_for_size reset
int btsnd_hcic_rmt_features_req(unsigned short a);
#pragma global_optimizer reset
int btsnd_hcic_rmt_ver_req(unsigned short v);
#pragma optimize_for_size reset
int btsnd_hcic_read_rmt_clk_offset(unsigned short v);

void btsnd_hcic_reject_esco_conn(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_hold_mode(unsigned char *p, int a, int b, unsigned short c);

#pragma schedule on
int btsnd_hcic_sniff_mode(unsigned char *p, int a, int b, int c, int d, unsigned short e);

#pragma global_optimizer reset
int btsnd_hcic_exit_sniff_mode(unsigned char *p, unsigned int value);

int btsnd_hcic_park_mode(unsigned char *p, int a, int b, unsigned int value);

int btsnd_hcic_exit_park_mode(unsigned char *p, unsigned int value);
#pragma global_optimizer off
int btsnd_hcic_switch_role(unsigned char *addr, unsigned char mode);
#pragma global_optimizer reset
int btsnd_hcic_write_policy_set(int first, unsigned short second);

#pragma global_optimizer off
int btsnd_hcic_reset(void);

int btsnd_hcic_write_pin_type(int a);

#pragma global_optimizer reset
void btsnd_hcic_read_stored_key(unsigned char *p, unsigned char *k, unsigned char c);

#pragma global_optimizer off
int btsnd_hcic_delete_stored_key(unsigned char* k, unsigned char c);
#pragma global_optimizer reset
void btsnd_hcic_write_page_tout(void *buffer, int value);

void btsnd_hcic_write_scan_enable(void *buffer, int value);

void btsnd_hcic_write_pagescan_cfg(unsigned char *p, unsigned int value, unsigned int second);

void btsnd_hcic_write_inqscan_cfg(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_write_auth_enable(unsigned char c);

#pragma optimize_for_size on
int btsnd_hcic_write_encr_mode(int value);
#pragma optimize_for_size reset
void btsnd_hcic_write_dev_class(void *packet, void *data);

void btsnd_hcic_write_auto_flush_tout(unsigned char *p, unsigned int a, unsigned int b);

int btsnd_hcic_set_host_buf_size(int a, int b, int c, unsigned int e);

int btsnd_hcic_write_link_super_tout(int a, unsigned int b);

#pragma optimize_for_size on
void btsnd_hcic_write_cur_iac_lap(unsigned char *p, int count, unsigned char *data);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_ver(void);
#pragma optimize_for_size reset
int btsnd_hcic_read_local_features(void);
#pragma schedule reset

#pragma schedule reset
void btsnd_hcic_read_buffer_size(unsigned char *p);

#pragma optimize_for_size on
int btsnd_hcic_read_bd_addr(void);
#pragma optimize_for_size reset
int btsnd_hcic_get_link_quality(unsigned short a);
int btsnd_hcic_read_rssi(unsigned short a);

void btsnd_hcic_write_inqscan_type(void *buffer, int value);

void btsnd_hcic_write_inquiry_mode(void *buffer, int value);

void btsnd_hcic_write_pagescan_type(void *buffer, int value);

extern void rfc_mx_sm_execute(void *, int, unsigned short *);
extern unsigned char hd_cb[];
extern unsigned char hh_cb[];
extern void SDP_InitDiscoveryDb(void *, int, int, void *, int, int);
extern int SDP_ServiceSearchRequest(int, int, int (*)(int, int));
extern void hidd_proc_repage_timeout(void);
void HID_DevInit(void);

int hidd_conn_initiate(void);

void hidd_proc_repage_timeout(void);

void hidd_pm_inact_timeout(void);

extern const char lbl_804CB708[], lbl_804CB720[];
extern unsigned short L2CA_ConnectReq(int, void *);
extern void hidd_pm_set_now(void *);
extern unsigned char hh_cb[];
void HID_HostInit(void);

extern unsigned int hidh_conn_reg(void);
unsigned int HID_HostRegister(int callback);

extern void btu_stop_timer(int value);
extern unsigned char hidh_conn_disconnect(unsigned int index);
#pragma optimize_for_size on
unsigned char HID_HostRemoveDev(unsigned int id);
#pragma optimize_for_size reset
extern int hidh_conn_initiate(unsigned int);
int HID_HostOpenDev(unsigned int id);

extern unsigned char hidh_conn_disconnect(unsigned int);
#pragma optimize_for_size on
unsigned char HID_HostCloseDev(unsigned int id);

unsigned char hidh_conn_disconnect(unsigned int index);

extern const char lbl_804CBBB8[], lbl_804CBBF0[];
void hidh_l2cif_cong_ind_80402F60(unsigned int id, int on);

#pragma optimize_for_size reset

extern void L2CA_Deregister(int);
void hidh_conn_dereg(void);

extern void l2cu_release_rcb(unsigned char *);
void L2CA_Deregister(int handle);

#pragma global_optimizer off
int L2CA_ConfigReq(void *handle, unsigned char *data);

extern char lbl_804CBFFC[];
extern char lbl_804CC028[];
int L2CA_ConfigRsp(void *arg, unsigned short *data);

#pragma global_optimizer reset
extern unsigned char lbl_804CC054[], lbl_804CC078[];
extern void *l2cu_find_ccb_by_cid(int, void *);
extern void l2c_csm_execute(void *, int, void *);
int L2CA_DisconnectReq(void *arg);

extern unsigned char lbl_804CC0A4[], lbl_804CC0C8[];
int L2CA_DisconnectRsp(void *arg);

int L2CA_SetIdleTimeout(int arg, int value, int flag);

unsigned char L2CA_SetTraceLevel(unsigned int v);

int App_MEMalloc();
void L2CA_RegisterCompression(void);

extern void l2c_csm_closed_804044CC(void *, int, void *);
extern void l2c_csm_orig_w4_sec_comp_80404760(void *, int, void *);
extern void l2c_csm_term_w4_sec_comp_804048D0(void *, int, void *);
extern void l2c_csm_w4_l2cap_connect_rsp_80404A38(void *, int, void *);
extern void l2c_csm_w4_l2ca_connect_rsp_80404C7C(void *, int, void *);
extern void l2c_csm_config_80404E54(void *, int, void *);
extern void l2c_csm_open_8040521C(void *, int, void *);
extern void l2c_csm_w4_l2cap_disconnect_rsp_80405478(void *, int, void *);
extern void l2c_csm_w4_l2ca_disconnect_rsp_8040565C(void *, int, void *);
void l2c_csm_execute(void *entry, int event, void *data);

#pragma opt_loop_invariants off
void l2c_link_sec_comp(void *address, int unused, unsigned int enabled);
int l2c_link_hci_disc_comp(unsigned short id, int reason);

int l2c_link_hci_qos_violation(unsigned short id);

void l2c_link_processs_num_bufs(unsigned short v);

#pragma global_optimizer off
int l2cap_link_chk_pkt_end(void);
#pragma global_optimizer reset
void l2c_link_role_changed(void *id, unsigned char value);

void l2c_link_role_change_failed(void);

void l2c_pin_code_request(void *key);

extern void l2c_link_timeout(void *);
extern void l2c_process_held_packets(int);
#pragma global_optimizer off
void l2c_process_timeout(void *message);

extern void l2c_link_adjust_allocation(int, void *);
void *l2cu_allocate_lcb(void *id);

char *l2cu_find_lcb_by_bd_addr(void *key);

char *l2cu_find_lcb_by_handle(unsigned short id);

#pragma global_optimizer reset

unsigned char l2cu_get_conn_role(void);

unsigned char *l2cu_build_header(unsigned short a, int b, int c, int d);

void l2cu_send_peer_connect_req(int param_1);

void l2cu_send_peer_connect_rsp(unsigned char *p, unsigned short a, unsigned short b);

void l2cu_reject_connection(unsigned char *p, int a, int b, unsigned short c);

void WPADControlMotor(int, int);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void GKI_enqueue(void *, void *);
unsigned char *l2cu_build_header(unsigned short, int, int, int);
void l2c_link_check_send_pkts(void *, int, void *);
extern char lbl_804CD1AC[];
void l2cu_send_peer_disc_rsp(unsigned char *p, int a, int b, unsigned short c);

void l2cu_send_peer_info_rsp(void *self, int flags, unsigned short value);

void *l2cu_find_ccb_by_cid(int owner, void *arg);

#pragma optimize_for_size on
unsigned char *l2cu_allocate_rcb(unsigned short value);
#pragma optimize_for_size reset

void l2cu_release_rcb(unsigned char* p);

extern char lbl_804CDEE8[];
extern char lbl_804CDEF8[];
#pragma global_optimizer off
#pragma optimize_for_size on
unsigned char *l2cu_find_rcb_by_psm(int handle);
#pragma optimize_for_size reset
#pragma global_optimizer reset
void l2cu_process_peer_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_process_our_cfg_rsp(unsigned int *dst, unsigned int *src);

void l2cu_device_reset(void);

extern unsigned char* BTM_ReadLocalFeatures(void);
extern unsigned char* BTM_InqDbRead(unsigned char*);
extern unsigned char btsnd_hcic_create_conn(unsigned char*, int, int, int, int, int);
extern void LogMsg_0(int, const char*);
extern void btu_start_timer(void*, short, int);
extern void l2cu_release_lcb(void*);
extern char lbl_804CD250[];
void l2cu_create_conn_after_switch(void *self);

int l2cu_find_lcb_by_state(int id);

void RFCOMM_Init(void);

void PORT_StartInd(void *self);

#pragma global_optimizer off
void PORT_ControlCnf(unsigned char *self);

void PORT_LineStatusInd(unsigned char *self, unsigned int param_2, unsigned int param_3);

#pragma global_optimizer reset
void PORT_DlcReleaseInd(unsigned char *self, unsigned int index);

void PORT_CloseInd(unsigned int id);

void Port_TimeOutCloseMux(unsigned int id);

extern const char lbl_804CD6A8[];
extern void rfc_check_mcb_active(unsigned char *);
void port_release_port(unsigned char *self);

#pragma global_optimizer off
unsigned char *port_find_mcb_dlci_port(unsigned char *p, unsigned int index);
#pragma global_optimizer reset
unsigned char *port_find_dlci_port(unsigned int id);
#pragma optimize_for_size reset
int port_flow_control_user(unsigned char *entry);

unsigned int port_get_signal_changes(unsigned char *entry, unsigned int old, unsigned int value);

extern void L2CA_Register(int);
extern void RFCOMM_ConnectInd(int, int, unsigned int, unsigned char);
extern void RFCOMM_ConnectCnf(void);
extern void RFCOMM_ConfigInd(void);
extern void RFCOMM_ConfigCnf(void);
extern void RFCOMM_DisconnectInd(void);
extern void RFCOMM_QoSViolationInd(void);
extern void RFCOMM_BufDataInd(void);
extern void RFCOMM_CongestionStatusInd(void);
#pragma global_optimizer off
void rfcomm_l2cap_if_init(void);

void RFCOMM_ConnectInd(int a, int b, unsigned int c, unsigned char d);

#pragma global_optimizer reset
extern unsigned char hcisu_h2_cb[];
void UUSB_Register(void *);
void UUSB_Open(void *, void (*)(void));
void UUSB_Close(void);
void UUSB_Unregister(void);
void hcisu_h2_send_msg_now(void *, int);
void RFCOMM_QoSViolationInd(void);

extern unsigned char rfc_cb[];
extern char lbl_804CA8A8[];
void rfc_save_lcid_mcb(unsigned int v, int i);

void rfc_mx_sm_execute(void* self, int event, unsigned short* data);

extern int _initialized;
extern unsigned char _wcb[];
extern char lbl_804D108C[];
extern int rfc_alloc_multiplexer_channel(int, int);
extern void L2CA_ConnectRsp(int, int, int, int, int);
extern void rfc_mx_sm_execute(void*, int, unsigned short*);
extern void rfc_mx_sm_state_idle_8040BD78(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_conn_cnf(void*, int, unsigned short*);
extern void rfc_mx_sm_state_configure_8040C148(void*, int, unsigned short*);
extern void rfc_mx_sm_sabme_wait_ua_8040C270(void*, int, unsigned short*);
extern void rfc_mx_sm_state_wait_sabme(void*, int, unsigned short*);
extern void rfc_mx_sm_state_connected_8040C504(void*, int, unsigned short*);
extern void rfc_mx_sm_state_disc_wait_ua_8040C61C(void*, int, unsigned short*);
extern unsigned char lbl_804CDAE8[];
extern void rfc_port_sm_state_closed_8040CA08(void);
extern void rfc_port_sm_sabme_wait_ua_8040CB7C(void);
extern void rfc_port_sm_orig_wait_sec_check_8040CED4(void);
extern void rfc_port_sm_term_wait_sec_check_8040CD18(void);
extern void rfc_port_sm_opened_8040D024(void);
extern void rfc_port_sm_disc_wait_ua_8040D210(void);
void rfc_port_sm_execute(int self, int event, int data);
#pragma global_optimizer reset
void rfc_process_rls(unsigned char *p, int status, unsigned char *event);
#pragma global_optimizer reset
void rfc_process_nsc(void);

void rfc_process_test_rsp(int a, void* b);

void rfc_process_fcon(unsigned char *p, int status);

void rfc_process_fcoff(unsigned char *p, int status);

void rfc_process_l2cap_congestion(unsigned char *p, int mode);

void rfc_set_port_state(unsigned char *out, unsigned char *in);

void RFCOMM_StartRsp(void *self, unsigned short value);

void RFCOMM_DlcEstablishReq(unsigned char *p, unsigned int index);

void RFCOMM_DlcEstablishRsp(unsigned char *self, unsigned int index, int unused, unsigned short status);

extern void rfc_send_pn(char *, int, int, int, int, int);
void RFCOMM_ParNegRsp(char *self, int a, int b, int c, int e);

void RFCOMM_PortNegReq(unsigned char *self, unsigned int index, int mode);

void RFCOMM_PortNegRsp(char *self, int a, int b, int c);

void RFCOMM_ControlReq(unsigned char *self, unsigned int index, int mode);

#pragma global_optimizer off
void RFCOMM_FlowReq(unsigned char *p, unsigned int index, int enabled);
#pragma global_optimizer reset
void RFCOMM_LineStatusReq(unsigned char *p, unsigned int index, unsigned int arg);

extern unsigned char *port_find_mcb_dlci_port(unsigned char *, unsigned int);
extern void rfc_port_sm_execute(int, int, int);
void RFCOMM_DlcReleaseReq(unsigned char *p, unsigned int index);

void RFCOMM_DataReq(unsigned char *p, unsigned int index, int event);

#pragma optimize_for_size on
void rfc_send_sabme(unsigned char *entry, unsigned char channel);

#pragma global_optimizer off
void rfc_send_ua(unsigned char *self, unsigned char channel);

void rfc_send_dm(unsigned char *self, unsigned int flag, int level);

#pragma global_optimizer reset
void rfc_send_disc(unsigned char *self, unsigned char channel);

void rfc_send_pn(char *self, int a, int flag, int b, int c, int d);

#pragma optimize_for_size reset
void rfc_send_fcon(unsigned char *self, int flag);

void rfc_send_fcoff(unsigned char *p, int flag);

void rfc_send_rls(unsigned char *p, unsigned int size, int flag, unsigned int config);

void rfc_send_test(unsigned char *p, int flag, unsigned char *packet);

extern const unsigned char rfc_crctable[];
unsigned char rfc_calc_fcs(unsigned short count, const unsigned char *p);

unsigned char rfc_check_fcs(unsigned short count, const unsigned char *p, unsigned char value);

void rfc_release_multiplexer_channel(void *self);

void rfc_timer_start(void *self, int arg);

void rfc_timer_stop(int self);

void rfc_port_timer_start(unsigned char *entry, int ticks);

extern const char lbl_804CDF18[];
extern const char lbl_804CDF3C[];
void rfc_port_timer_stop(unsigned char *entry);

void rfc_check_mcb_active(unsigned char *self);

void rfcomm_process_timeout(unsigned char *timer);

#pragma global_optimizer off
void rfc_sec_check_complete(void* unused, unsigned char* self, unsigned char v);
#pragma global_optimizer reset
void rfc_inc_credit(unsigned char* self, unsigned short v);
#pragma global_optimizer reset
void rfc_dec_credit(unsigned char* self);

void rfc_check_send_cmd(unsigned char *self, int packet);

int SDP_ServiceSearchRequest(int a, int b, int (*c)(int, int));

int SDP_ServiceSearchAttributeRequest(int a, int b, int c);

char *SDP_FindAttributeInRec(char *p, unsigned int id);

#pragma optimize_for_size on
void *SDP_FindServiceInDb(void *self, unsigned id, void *after);
#pragma optimize_for_size reset
extern unsigned char sdp_cb[];
unsigned char SDP_SetTraceLevel(unsigned int v);

unsigned int* sdp_db_find_record(unsigned int key);

unsigned char* sdp_db_find_attr_in_rec(unsigned char* p, unsigned int lo, unsigned int hi);

int SDP_CreateRecord(void);

extern const char lbl_804CE004[];
int SDP_AddAttribute(unsigned int, unsigned short, int, int, unsigned char *);
void SDP_AddUuidSequence(unsigned int a0, unsigned short a1, int count, unsigned short *src);

#pragma global_optimizer off
void sdp_disc_connected(unsigned char *p);

void* add_record(unsigned char* self, void* data);

extern char *sdpu_allocate_ccb();
extern int L2CA_ConfigReq(void *, unsigned char *);
extern char lbl_804CE238[];
void sdp_connect_ind(unsigned char *src, unsigned short id, int a3, void *a4);

void sdp_data_ind(int id, int arg);

extern char lbl_804CE37C[];
extern char lbl_804CE3E8[];
extern char lbl_804CE420[];
extern void sdp_disc_server_rsp(int);
extern void sdp_server_handle_client_req(int);
extern char lbl_804CE498[];
extern char lbl_804CE4C8[];
extern char lbl_804CE4F0[];
extern void sdpu_release_ccb(unsigned char *);
extern char *sdpu_find_ccb_by_cid(unsigned int);
void sdp_disconnect(unsigned char *self, unsigned short status);

void sdp_disconnect_cfm(int id);

void sdp_conn_timeout(unsigned char *self);

char *sdpu_find_ccb_by_cid(unsigned int id);

#pragma optimize_for_size on
#pragma opt_lifetimes off
char *sdpu_allocate_ccb(void);
#pragma opt_lifetimes reset
#pragma optimize_for_size reset
void sdpu_release_ccb(unsigned char *self);

#pragma global_optimizer off
unsigned char find_uuid_in_seq(unsigned char *p, int size, int a, int b, int depth);
unsigned char sdpu_compare_uuid_arrays(const void *a, unsigned alen, const void *b, unsigned blen);

const unsigned char *sdpu_get_len_from_type(const unsigned char *p, unsigned flags, unsigned *out);

extern const unsigned char sdp_base_uuid[];
int sdpu_is_base_uuid(const unsigned char *arg0);

#pragma global_optimizer reset

unsigned char sdpu_compare_uuid_with_attr(unsigned char *key, unsigned char *entry);

void sdpu_sort_attr_list(unsigned int count, unsigned char *data);

#pragma push
#pragma optimize_for_size on
void USB_LOG(const char *fmt, ...);
#pragma pop
void USB_ERR(const char *fmt, ...);

#pragma global_optimizer reset
int IUSB_CloseLib(void);

void IUSB_WriteIntrMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

#pragma push
#pragma optimize_for_size on
void IUSB_ReadBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

extern void DCFlushRange(void *addr, unsigned long len);
void IUSB_WriteBlkMsgAsync(int a, int b, unsigned long len, void *buf, int e, int f);

void IUSB_WriteCtrlMsgAsync(int a, int b, int c, int d, int e, unsigned long len, void *buf, int h, int i);

#pragma pop

extern void DEBUGPrint(const char *fmt, ...);
extern const char lbl_804CED34[];
int noAlloc(void);

extern const char lbl_804CED50[];
int noFree(void);

int WPADiManageHandler0(void *arg0, void *arg1);

void WPADInit(void);

void WPADStartFastSimpleSync(void);

void WPADStopSimpleSync(void);

extern int WUDSetSyncSimpleCallback(int);
extern void btu_task_msg_handler(void);
extern char __BTUInterruptHandlerStack[];
extern void OSSwitchFiber(void (*)(void), void *);
extern int _bte_app_info;
extern char _bte_alarm[];
extern void OSCancelAlarm(void *);
extern void bte_hcisu_close(void);
extern void GKI_shutdown(void);
void WPADSetSimpleSyncCallback(int value);

void WPADRegisterAllocator(void);

void WPADGetWorkMemorySize(void);

int WUDGetStatus(void);
int WPADGetStatus(void);

unsigned char WPADGetRadioSensitivity(int index);

unsigned char WPADGetSensorBarPosition(void);

extern unsigned int _WUDGetDevAddr(unsigned int index);
void setupCallback(int index, int channel);

void WPADiRecvCallback(int index);

void WPADGetAccGravityUnit(int index, int type, unsigned short *out);

extern unsigned char *_wpdcb[];
void DisconnectCallback(int index, int channel);

extern unsigned char _scArray[];
extern unsigned char _scFlush;
extern void WPADControlLed(int, int, void (*)(int, int));
void DisconnectCallback(int, int);
void WPADDisconnect(int index);

int WPADProbe(int index, int* out);

extern char lbl_804CEF6C[];
extern char lbl_804CEF88[];
extern char lbl_804CEFA4[];
int WPADSetSamplingCallback(int idx, int value);

int WPADSetConnectCallback(int idx, int value);

int WPADSetExtensionCallback(int idx, int value);

int WPADGetDataFormat(int index);

int fn_8041D6B8(void *, unsigned int, unsigned char, int);
int fn_80419C34(int index, unsigned int value);

void __infoCallback(int index, int status);

void WPADControlMotor(int index, int enabled);

void WPADEnableMotor(int enable);

extern unsigned int _rumble;
unsigned int WPADIsMotorEnabled(void);

#pragma global_optimizer off
int WPADSaveConfig(void (*callback)(int));
#pragma global_optimizer reset
unsigned int WPADGetLatestIndexInBuf(int index);

void WPADiExcludeButton(void *a);

int WPADIsSpeakerEnabled(int index);

unsigned char WPADGetSpeakerVolume(void);

#pragma global_optimizer off
extern unsigned char _speakerVolume;
void WPADSetSpeakerVolume(unsigned int value);

int IsBusyStream(int index);
int WPADCanSendStreamData(int index);

#pragma global_optimizer reset

extern unsigned char _dpdSensitivity;
unsigned char WPADGetDpdSensitivity(void);

int WPADIsDpdEnabled(int index);

char *l2cu_find_lcb_by_bd_addr(void *);
void l2cu_create_conn_after_switch(void *);
void __dpdCb(int index);

void WPADiClearQueue(unsigned char *p);

#pragma global_optimizer off
int WPADiHIDParser(void *p, unsigned char *event);
#pragma global_optimizer reset
void __a1_3d_data_type(void);

void __a1_unused_report(void);

void DEBUGPrint(const char *fmt, ...);

int App_MEMalloc(void *p);

void App_MEMfree(int a);

void SyncFlushCallback(int a);

void DeleteFlushCallback(int a);

void ShutFlushCallback(int a);

void InitFlushCallback(int a);

extern unsigned char __WUDHandlerStack[];
extern void SyncHandler(void);
int SyncHandler0(void *arg0, void *arg1);

int WUDiTerminateDevice(void);

extern void WUDiRemoveDevice(void *);
int WUDiDeleteDevice(void);

extern void DeleteAllHandler_80425478(void);
int DeleteAllHandler0(void *arg0, void *arg1);

extern void EnableStackHandler(void);
int EnableStackHandler0(void *arg0, void *arg1);

extern void InitHandler(void);
int InitHandler0(void *arg0, void *arg1);

extern unsigned int _readNand;
extern int SCSetBtCmpDevInfoArray(void *);
void ShutdownHandler(void);

extern void ShutdownHandler(void);
int ShutdownHandler0(void *arg0, void *arg1);

void WUDRegisterAllocator(int a, int b);

#pragma dont_inline on
void WUDGetAllocatedMemSize(void);

extern char lbl_804CE37C[], lbl_804CE498[], lbl_804CE4C8[], lbl_804CE4F0[];
int WUDGetStatus(void);

unsigned char WUDGetBufferStatus(void);

#pragma global_optimizer off
void WUDSetSniffMode(int channel, int size);
#pragma global_optimizer reset
int WUDSetSyncSimpleCallback(int value);

extern char lbl_804D0D3C[];
extern char lbl_804D09D4[];
extern char lbl_804D09E4[];
extern char lbl_804D0A08[];
extern void StartSyncDevice(int, int, int, int);
void WUDStartFastSyncSimple(void);

extern const char lbl_804D0D70[];
extern int _abortSync;
extern void BTA_DmSearchCancel(void);
#pragma global_optimizer off
int WUDCancelSyncDevice(void);

#pragma global_optimizer off
int WUDStopSyncSimple(void);
#pragma global_optimizer reset
void *WUDSetHidRecvCallback(void *callback);

void *WUDSetHidConnCallback(void *callback);

void WUDSetVisibility(unsigned char a, unsigned char b);

#pragma global_optimizer reset
void reset_again_cb(void);

extern void BTM_DeviceReset(unsigned int);
extern void BTM_VendorSpecificCommand(unsigned short, unsigned char, unsigned char *, void (*)(int));
extern void reset_again_cb(void);
extern unsigned char patch_install[];
extern unsigned char install_num;
extern unsigned char patch_num;
void install_patch_cb(int a);

void* WUDiGetDevInfo(void* key);

extern int __ct__Q210homebutton10HomeButtonFPC11HBMDataInfo(void*, void*);
extern const char lbl_804D1074[];
void* WUDiGetNewDevInfo(void);

int WUDIsBusy(void);

void CleanupCallback(int a);

extern char lbl_804D14A8[];
extern char lbl_804D14C4[];
extern unsigned int _dev_handle_to_bda[];
void WUDDeviceStatusCallback(unsigned int status);

unsigned int _WUDGetDevAddr(unsigned int index);

#pragma global_optimizer off
int _WUDGetQueuedSize(signed char chan);

extern unsigned short _dev_handle_notack_num[];
int _WUDGetNotAckedSize(signed char chan);

#pragma global_optimizer reset
extern unsigned char s_usb_log;
extern unsigned char s_usb_err;
extern char lbl_80557480[4];
extern char lbl_804CE658[];
extern void vprintf(const char *, va_list);
unsigned char _WUDGetLinkNumber(void);

#pragma global_optimizer off
void bta_hh_co_data(int event, void *data, int length, int a, int b, int status);

void bta_hh_co_open(void);

void bta_hh_co_close(void);

#pragma global_optimizer reset
int bta_dm_co_get_compress_memory(void);

void WUD_DEBUGPrint(const char *fmt, ...);

extern unsigned char lbl_805526E8[];
extern void fn_804293FC(int, void*, int);
void fn_804293EC(int a);

#pragma fp_contract off
void fn_8042957C(int index, float x, float y);
#pragma fp_contract reset
void fn_8042960C(int i, float a, float b);

extern unsigned char lbl_80552988[];
void fn_80429628(int i, float a, float b);

void fn_80429644(int i, float a, float b);

void fn_80429660(int idx, float a, float b);

#pragma fp_contract off
void fn_804299E4(unsigned char *self, float *value, float target);
#pragma fp_contract reset
extern float lbl_805574C0;
extern float kp_err_dist_min;
extern float kp_dist_vv1;
void fn_8042C2F8(void);

#pragma fp_contract reset

void fn_8042C398(int param_1);

void fn_8042C3B4(int i);

void fn_8042C6A8(int index, int result);

int TPLGet(unsigned char* p, unsigned int idx);

extern float lbl_805574C0, kp_err_dist_min, kp_dist_vv1;
extern const float lbl_8055F7CC;
extern const char lbl_80557520[];
extern const char lbl_804D1B08[];
extern const char lbl_80557520[8];
int ARCInitHandle(unsigned int *data, unsigned int *archive);

int ARCFastOpen(unsigned int *archive, int index, unsigned int *entry);

int ARCGetStartAddrInMem(unsigned int* p);

unsigned int ARCGetLength(const unsigned int *words);

int ARCClose(void);

int ARCChangeDir(unsigned char* p);

int ARCOpenDir(unsigned char *p, int a2, int *out);

int ARCReadDir(int* p, int* out);

int ARCCloseDir(void);

int THPInit(void);

void init__Q210homebutton15FrameControllerFifff(unsigned char *p, int mode, float a, float b, float c);

void initFrame__Q210homebutton15FrameControllerFv(unsigned char *self);

extern char __vt__Q210homebutton18GroupAnmController[];
void __ct__Q210homebutton18GroupAnmControllerFv(void **o);

void *__dt__Q210homebutton18GroupAnmControllerFv(void *p, int f);

void do_calc__Q210homebutton18GroupAnmControllerFv(char* self);

int isVisible__Q310homebutton3gui9ComponentFv(void);

extern unsigned char* lbl_80557408;
extern unsigned char lbl_804C9A9C[];
unsigned char isPointed__Q310homebutton3gui9ComponentFi(unsigned char* p, int n);

void onMove__Q310homebutton3gui9ComponentFff(void);

#pragma global_optimizer off
void onEvent__Q310homebutton3gui7ManagerFUlUlPv(void *self);
void onEvent__Q310homebutton3gui12EventHandlerFUlUlPv(void);

int getID__Q310homebutton3gui9ComponentFv(char* p);

void setPointed__Q310homebutton3gui9ComponentFib(int param_1, int param_2, unsigned char param_3);

extern void* btm_read_trusted_mask(void*);
extern void BTM_SecBond(void*, int, void*, void*);
extern void BTM_PINCodeReply(void*, int, int, void*, void*);
extern void BTM_ClearInqDb(int);
extern void BTM_StartInquiry(void*, void*, void*);
extern void bta_dm_inq_results_cb();
extern void bta_dm_inq_cmpl_cb();
void onPoint__Q310homebutton3gui9ComponentFv(void);

void offPoint__Q310homebutton3gui9ComponentFv(void);

void *__dt__Q310homebutton3gui7ManagerFv(unsigned char *p, int flag);

#pragma optimize_for_size on
void init__Q310homebutton3gui7ManagerFv(unsigned char *p);
#pragma optimize_for_size reset
void init__Q310homebutton3gui9ComponentFv(unsigned char *p);

extern void *__nw__FUl(int);
extern void List_Append__Q26nw4hbm2utFPQ36nw4hbm2ut4ListPv(void *, void *);
void addComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(char *self, char *obj);

void setManager__Q310homebutton3gui9ComponentFPQ310homebutton3gui7Manager(void* self, unsigned int v);

void delComponent__Q310homebutton3gui7ManagerFPQ310homebutton3gui9Component(unsigned char *p, void *obj);

unsigned int getComponent__Q310homebutton3gui7ManagerFUl(unsigned char *p, int index);

unsigned char isTriggerTarger__Q310homebutton3gui9ComponentFv(unsigned char* p);

void onTrig__Q310homebutton3gui9ComponentFUlR3Vec(void *state, unsigned int mask, float *position);

void calc__Q310homebutton3gui7ManagerFv(unsigned char* self);
#pragma frame_pointer reset
extern int BTM_IsInquiryActive(void);
extern void BTM_CancelInquiry(void);
void calc__Q310homebutton3gui9InterfaceFv(void);

void draw__Q310homebutton3gui7ManagerFv(unsigned char *p);

extern void bta_dm_discover_next_device(void);
extern unsigned char lbl_804C90A0[];
void draw__Q310homebutton3gui9InterfaceFv(void);

void setAllComponentTriggerTarget__Q310homebutton3gui7ManagerFb(unsigned char *p, void *arg);
#pragma global_optimizer reset
#pragma optimize_for_size reset
void setTriggerTarget__Q310homebutton3gui9ComponentFb(unsigned char* p, unsigned char v);

void *__dt__Q310homebutton3gui13PaneComponentFv(void *p, int f);

void *__dt__Q310homebutton3gui9ComponentFv(void *p, int f);

extern unsigned int suIDCounter__Q310homebutton3gui11PaneManager;
void createLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(void *self, unsigned char *arg);

void addLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(void **o, unsigned char *a);

void setPane__Q310homebutton3gui13PaneComponentFPQ36nw4hbm3lyt4Pane(int a, int b);

extern char typeInfo__Q36nw4hbm3lyt4Pane[];
void *GetRuntimeTypeInfo__Q36nw4hbm3lyt4PaneCFv(void);

extern unsigned int btm_esco_defaults[];
void delLayoutScene__Q310homebutton3gui11PaneManagerFRCQ36nw4hbm3lyt6Layout(int **o, unsigned char *a);

#pragma frame_pointer off
unsigned int getPaneComponentByPane__Q310homebutton3gui11PaneManagerFPQ36nw4hbm3lyt4Pane(unsigned char *self, unsigned int key);

#pragma global_optimizer off
void setAllBoundingBoxComponentTriggerTarget__Q310homebutton3gui11PaneManagerFb(unsigned char *self, int arg);
#pragma global_optimizer reset

int getDrawInfo__Q310homebutton3gui11PaneManagerFv(char* p);

unsigned char IsVisible__Q36nw4hbm3lyt4PaneFv(void *);
int GetParent__Q36nw4hbm3lyt4PaneCFv(int *);
int fn_804325FC(void *arg0);

unsigned char IsVisible__Q36nw4hbm3lyt4PaneFv(void* p);

int GetParent__Q36nw4hbm3lyt4PaneCFv(int* p);

int isVisible__Q310homebutton3gui13PaneComponentFv(int param_1);

void draw__Q310homebutton3gui9InterfaceFRA3_A4_f(void);

void create__Q310homebutton3gui9InterfaceFv(void);

int update__Q310homebutton3gui9ComponentFiPC10KPADStatusffPv(void);

void setDraggingButton__Q310homebutton3gui9ComponentFUl(void* self, int value);

void onDrag__Q310homebutton3gui9ComponentFff(void);

int getPane__Q310homebutton3gui13PaneComponentFv(char *p);

#pragma global_optimizer off
void setEventHandler__Q310homebutton3gui7ManagerFPQ310homebutton3gui12EventHandler(void **self, void ***obj);
#pragma global_optimizer reset
void setManager__Q310homebutton3gui12EventHandlerFPQ310homebutton3gui7Manager(int* p, int v);

int update__Q310homebutton3gui7ManagerFiPC10KPADStatusffPv(void);

void setDrawInfo__Q310homebutton3gui11PaneManagerFPCQ36nw4hbm3lyt8DrawInfo(void *self, void *arg);

void soundOnCallback__Q210homebutton10ControllerFP7OSAlarmP9OSContext(void);

#pragma global_optimizer off
unsigned char *__ct__Q210homebutton10ControllerFiPQ210homebutton9RemoteSpk(unsigned char *self, int index, int value);
#pragma global_optimizer reset
void clrKpadButton__Q210homebutton10ControllerFv(unsigned char* p);

void setInValidPos__Q210homebutton10ControllerFv(unsigned char* p);

void connect__Q210homebutton10ControllerFv(void *self);


void disconnect__Q210homebutton10ControllerFv(void);

void setSpeakerVol__Q210homebutton10ControllerFf(void* p, float f);

void InitAxSound__10homebuttonFPCvPvUl(void *, int, int);
void wpadConnectCallback__Q210homebutton10ControllerFll(void);
void wpadExtensionCallback__Q210homebutton10ControllerFll(void);
extern const float lbl_804959D8;
void Play__Q210homebutton9RemoteSpkFliSc(int, int, int, int);
long long OSGetTime(void);
void playSound__Q210homebutton10ControllerFi(unsigned char *self, int value);

extern void *mspAllocator__Q36nw4hbm3lyt6Layout[];
extern int EqualsMaterialName__Q36nw4hbm3lyt6detailFPCcPCc(void *);
extern void AddAnimationLink__Q36nw4hbm3lyt8MaterialFPQ36nw4hbm3lyt13AnimationLink(void *, void *);
int isPlayingSoundId__Q210homebutton10ControllerCFi(int *self, int arg);

void initSound__Q210homebutton10ControllerFv(unsigned char* p);

extern int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);
void isPlayReady__Q210homebutton10ControllerCFv(void *self);

void getController__Q210homebutton10ControllerFv(void);

void startMotor__Q210homebutton10ControllerFv(char *p);

#pragma global_optimizer off
void stopMotor__Q210homebutton10ControllerFv(unsigned char *p);

int getInfoAsync__Q210homebutton10ControllerFP8WPADInfo(int *self, int arg);
#pragma optimize_for_size reset

#pragma global_optimizer reset
void ControllerCallback__Q210homebutton10ControllerFll(int i, int status);

int getBatteryFlag__Q210homebutton10ControllerCFv(int* p);

void clrBatteryFlag__Q210homebutton10ControllerFv(int* p);

extern char lbl_804CCCC4[];
extern char *l2cu_find_lcb_by_bd_addr(void *);
extern char *l2cu_find_lcb_by_handle(unsigned short);
extern void l2cu_release_lcb(void *);
extern int l2cu_find_lcb_by_state(int);
extern void l2cu_create_conn(void);
void ClearPcm__Q210homebutton9RemoteSpkFv(int *p);

extern void UpdateSpeaker__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);
extern unsigned int OS_BUS_CLOCK;
void Start__Q210homebutton9RemoteSpkFv(unsigned char *p, int arg);

void Stop__Q210homebutton9RemoteSpkFv(unsigned char *p);

extern void OSGetAlarmUserData(void);
extern void SpeakerOnCallback__Q210homebutton9RemoteSpkFll(int, int);
extern void SpeakerPlayCallback__Q210homebutton9RemoteSpkFll(void);
extern char *spInstance__Q210homebutton9RemoteSpk;
extern void WPADControlSpeaker(void *, int, void (*)(void));
void DelaySpeakerOnCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

extern void SpeakerPlayCallback__Q210homebutton9RemoteSpkFll(void);
void DelaySpeakerPlayCallback__Q210homebutton9RemoteSpkFP7OSAlarmP9OSContext(void);

int isPlaying__Q210homebutton9RemoteSpkCFl(unsigned char* base, int i);

int isPlayingId__Q210homebutton9RemoteSpkCFli(void *self, int index, int value);

int isPlayReady__Q210homebutton9RemoteSpkCFl(void *self, int index);

extern char *lbl_80554198;
extern char *spInstance__Q210homebutton9RemoteSpk;
extern char __vt__Q210homebutton9RemoteSpk[];
extern void OSSendMessage(void *, int, int);
extern int ARCInitHandle(unsigned int *, unsigned int *);
void fn_80433DB8(void);

extern int BTM_IsDeviceUp(void);
extern unsigned char bta_dm_reg;
extern unsigned char bta_dm_search_reg;
void AxSoundMain__10homebuttonFv(void);

extern void HBMMIXSetSoundMode(void (*callback)(void));
void SetSoundMode__10homebuttonFUl(void (*cb)(void));

int MEMAllocFromAllocator(void *, int);
int MEMAllocFromAllocator(void *p, int value);
int HBMAllocMem__FUl(int value);

void HBMInit(void);

void HBMCalc(void *p);

unsigned char *getInstance__Q210homebutton10HomeButtonFv(void);
void draw__Q210homebutton10HomeButtonFv(void);
void HBMDraw(void);
int getSelectBtnNum__Q210homebutton10HomeButtonFv();
void HBMGetSelectBtnNum(void);

extern void* setAdjustFlag__Q210homebutton10HomeButtonFi(void* self, void* id);
void HBMSetAdjustFlag(void* arg0);

void startBlackOut__Q210homebutton10HomeButtonFv(void);
void HBMStartBlackOut(void);

unsigned char HBMIsReassignedControllers(void);

void HBMSetBlackOutColor(unsigned char a, unsigned char b, unsigned char c);

void HBMCreateSound(void *self, int a, int b);

void update_sound__Q210homebutton10HomeButtonFv();
void HBMUpdateSound(void);

void *__dt__Q36nw4hbm3lyt19ArcResourceAccessorFv(char *self, int flag);

void createInstance__Q210homebutton10HomeButtonFPC11HBMDataInfo(void* a);

unsigned char *getInstance__Q210homebutton10HomeButtonFv(void);

void set_text__Q210homebutton10HomeButtonFv(unsigned char *p);

void OSGetAlarmUserData(void);
void stopMotor__Q210homebutton10ControllerFv(unsigned char *);
void fn_804382BC(void);

extern void OSSetAlarmUserData(void *, int);
extern void OSSetAlarm(void *, long long, void (*)(void *, void *));
extern void WPADStartFastSimpleSync(void);
extern void WPADStopSimpleSync(void);
#pragma opt_common_subs off
void fn_804382E0(void *alarm, void *context);
#pragma opt_common_subs reset
void L2CA_DataWrite(unsigned short, void *);
void *sdp_conn_originate(int, int, int);
void fn_804383AC(int a);

int getPaneNo__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(unsigned char *p, const char *record);

int getSelectBtnNum__Q210homebutton10HomeButtonFv(void* self);

void startPointEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4PanePv(void *, int, unsigned int *);
void startLeftEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(void *, int);
void startTrigEvent__Q210homebutton10HomeButtonFPCQ36nw4hbm3lyt4Pane(void *, int);
void onEvent__Q210homebutton22HomeButtonEventHandlerFUlUlPv(void **self, int unused, int event, unsigned int *flags);

void setBlackOutColor__Q210homebutton10HomeButtonFUcUcUc(unsigned char* p, unsigned char a, unsigned char b, unsigned char c);

void update_sound__Q210homebutton10HomeButtonFv(unsigned char* p);

unsigned short GetFrameSize__Q36nw4hbm3lyt13AnimTransformCFv(const char *self);

extern float lbl_80495D90[];
extern unsigned char __vt__Q36nw4hbm3lyt18AnimTransformBasic[];
#pragma global_optimizer off
void __ct__Q36nw4hbm3lyt18AnimTransformBasicFv(unsigned char* p);

#pragma global_optimizer reset
#pragma global_optimizer reset
int *__dt__Q36nw4hbm3lyt18AnimTransformBasicFv(int *self, int flag);

void Bind__Q36nw4hbm3lyt18AnimTransformBasicFPQ36nw4hbm3lyt8Material(char *self, char *arg);

#pragma global_optimizer reset
void *fn_8043D68C(unsigned char *p, unsigned int key);

int strcasecmp(const signed char *left, const signed char *right);
int ARCChangeDir(unsigned char *p);
int ARCOpenDir(unsigned char *p, int a2, int *out);
int ARCReadDir(int *p, int *out);
int ARCCloseDir(void);
extern unsigned char lbl_804D2FD0[];
extern unsigned char lbl_804D2FD4[];
int fn_8043D6C0(unsigned char *self, int id);

void *__ct__Q36nw4hbm3lyt19ArcResourceAccessorFv(int *self);

#pragma global_optimizer off
int Attach__Q36nw4hbm3lyt19ArcResourceAccessorFPvPCc(char *self, unsigned int *handle, const char *name);
#pragma global_optimizer reset
extern void fn_8043D79C(void*, void*, int, int, int);
void GetResource__Q36nw4hbm3lyt19ArcResourceAccessorFUlPCcPUl(unsigned char* self, int a, int b, int c);

extern int strcmp(const char *, const char *);
int GetFont__Q36nw4hbm3lyt19ArcResourceAccessorFPCc(char *self, char *name);

extern void* __ct__Q36nw4hbm3lyt4PaneFPCQ46nw4hbm3lyt3res4Pane(void*);
extern char __vt__Q36nw4hbm3lyt8Bounding[];
void* __ct__Q36nw4hbm3lyt8BoundingFPCQ46nw4hbm3lyt3res8BoundingRCQ36nw4hbm3lyt11ResBlockSet(void** p);

extern void __dt__Q36nw4hbm3lyt4PaneFv(void *p, int flag);
extern void __dl__FPv(void *p);
void *__dt__Q36nw4hbm3lyt8BoundingFv(void *p, int flag);

extern long long GetVtxPos__Q36nw4hbm3lyt4PaneCFv(void *);
extern void DrawLine__Q36nw4hbm3lyt6detailFRCQ36nw4hbm4math4VEC2RCQ36nw4hbm3lyt4SizeQ36nw4hbm2ut5Color(long long *, void *, int *);
void DrawSelf__Q36nw4hbm3lyt8BoundingFRCQ36nw4hbm3lyt8DrawInfo(void ***self, char *other);

void *__dt__Q36nw4hbm2ut5ColorFv(void *self, int deleting);

extern char typeInfo__Q36nw4hbm3lyt8Bounding[];
void *GetRuntimeTypeInfo__Q36nw4hbm3lyt8BoundingCFv(void);

char* nandGetHomeDir(void);

extern void wcsncpy(unsigned short *, const unsigned short *, int);
extern int wcscmp(const unsigned short *, const unsigned short *);
extern unsigned short lbl_805572A4[];
extern unsigned char lbl_805572A0[];
void NANDInitBanner(void *arg0, int arg1, const unsigned short *arg2, const unsigned short *arg3);

#pragma pop
// --- auto/text_8042C858.c
typedef struct { unsigned int unk0; unsigned int unk4; } WUObj_8042C858;
typedef struct {
    unsigned short unk0;
    unsigned short unk2;
    unsigned int unk4;
    unsigned int unk8;
    unsigned int unkC;
    unsigned int unk10;
    unsigned int unk14;
    unsigned int unk18;
    float unk1C;
    unsigned char unk20;
    unsigned char unk21;
    unsigned char unk22;
} WUEntry_8042C858;
extern void GXInitTexObj(unsigned int *, unsigned int, unsigned short, unsigned short, unsigned int, unsigned int, unsigned int, int);
extern void GXInitTexObjLOD(unsigned int *, unsigned int, unsigned int, float, unsigned int, unsigned int, float, float, float);
