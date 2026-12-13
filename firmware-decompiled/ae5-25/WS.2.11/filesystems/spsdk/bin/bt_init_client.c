/* Ghidra decompilation; not original vendor source. */
/* Program: bt_init_client | Language: ARM:LE:32:v8 */

/* FUNCTION _DT_INIT @ 00010c2c */

void _DT_INIT(void)

{
  FUN_00010d84();
  return;
}



/* FUNCTION abort @ 00010c4c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION __libc_start_main @ 00010c58 */

void __libc_start_main(void)

{
  __libc_start_main();
  return;
}



/* FUNCTION sem_init @ 00010c70 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
  int iVar1;
  
  iVar1 = sem_init(__sem,__pshared,__value);
  return iVar1;
}



/* FUNCTION sem_destroy @ 00010c7c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_destroy(__sem);
  return iVar1;
}



/* FUNCTION __cxa_pure_virtual @ 00010c88 */

void __cxa_pure_virtual(void)

{
  __cxa_pure_virtual();
  return;
}



/* FUNCTION __aeabi_atexit @ 00010c94 */

void __aeabi_atexit(void)

{
  __aeabi_atexit();
  return;
}



/* FUNCTION __gxx_personality_v0 @ 00010ca0 */

void __gxx_personality_v0(void)

{
  __gxx_personality_v0();
  return;
}



/* FUNCTION BTCBK_Rfcomm @ 00010cac */

void __thiscall spbt::BTCBK_Rfcomm::BTCBK_Rfcomm(BTCBK_Rfcomm *this)

{
  BTCBK_Rfcomm(this);
  return;
}



/* FUNCTION GetInstance @ 00010cb8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spbt::SPBlueTooth::GetInstance(void)

{
  GetInstance();
  return;
}



/* FUNCTION ReleaseInstance @ 00010cc4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spbt::SPBlueTooth::ReleaseInstance(SPBlueTooth *param_1)

{
  ReleaseInstance(param_1);
  return;
}



/* FUNCTION sem_post @ 00010cd0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_post(__sem);
  return iVar1;
}



/* FUNCTION ~Init @ 00010ce8 */

void __thiscall std::ios_base::Init::~Init(Init *this)

{
  ~Init(this);
  return;
}



/* FUNCTION checkTimestamp @ 00010cf4 */

void checkTimestamp(void)

{
  checkTimestamp();
  return;
}



/* FUNCTION printf @ 00010d00 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
  int iVar1;
  
  iVar1 = printf(__format);
  return iVar1;
}



/* FUNCTION BTSrvCBK_Service @ 00010d0c */

void __thiscall spbt::BTSrvCBK_Service::BTSrvCBK_Service(BTSrvCBK_Service *this)

{
  BTSrvCBK_Service(this);
  return;
}



/* FUNCTION Init @ 00010d18 */

void __thiscall std::ios_base::Init::Init(Init *this)

{
  Init(this);
  return;
}



/* FUNCTION BTSrvCBK_Connection @ 00010d24 */

void __thiscall spbt::BTSrvCBK_Connection::BTSrvCBK_Connection(BTSrvCBK_Connection *this)

{
  BTSrvCBK_Connection(this);
  return;
}



/* FUNCTION puts @ 00010d30 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
  int iVar1;
  
  iVar1 = puts(__s);
  return iVar1;
}



/* FUNCTION operator.delete @ 00010d3c */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
  operator_delete(param_1,param_2);
  return;
}



/* FUNCTION sem_wait @ 00010d48 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
  int iVar1;
  
  iVar1 = sem_wait(__sem);
  return iVar1;
}



/* FUNCTION entry @ 00010d54 */

void entry(undefined4 param_1)

{
  undefined4 in_stack_00000000;
  undefined1 uStack00000004;
  
  __libc_start_main(0x10e15,in_stack_00000000,&uStack00000004,&LAB_00011b28_1,&DAT_00011b69,param_1)
  ;
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00010d84 @ 00010d84 */

/* WARNING: Removing unreachable block (ram,0x00010d98) */

void FUN_00010d84(void)

{
  __gmon_start__();
  return;
}



/* FUNCTION FUN_00010da8 @ 00010da8 */

/* WARNING: Removing unreachable block (ram,0x00010dbc) */
/* WARNING: Removing unreachable block (ram,0x00010dc6) */

void FUN_00010da8(void)

{
  return;
}



/* FUNCTION FUN_00010dcc @ 00010dcc */

/* WARNING: Removing unreachable block (ram,0x00010de8) */
/* WARNING: Removing unreachable block (ram,0x00010df2) */

void FUN_00010dcc(void)

{
  return;
}



/* FUNCTION _FINI_0 @ 00010df8 */

void _FINI_0(void)

{
  if (DAT_000230d8 == '\0') {
    FUN_00010da8();
    DAT_000230d8 = '\x01';
  }
  return;
}



/* FUNCTION _INIT_0 @ 00010e10 */

/* WARNING: Removing unreachable block (ram,0x00010de8) */
/* WARNING: Removing unreachable block (ram,0x00010df2) */

void _INIT_0(void)

{
  return;
}



/* FUNCTION FUN_00010e14 @ 00010e14 */

undefined4 FUN_00010e14(int param_1,int param_2)

{
  int iVar1;
  int local_38;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [16];
  
  printf("[BT-INIT-CLIENT] [%s] %s in\n","bt_init_client.cpp","main");
  DAT_000230f4 = (SPBlueTooth *)spbt::SPBlueTooth::GetInstance();
  FUN_000111e8(auStack_1c);
  FUN_00011a38(auStack_28);
  FUN_000117b8(auStack_34);
  if (param_1 < 2) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"main",0x16a);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  DAT_000230f8 = *(undefined4 *)(param_2 + 4);
  if (DAT_000230f4 != (SPBlueTooth *)0x0) {
    local_38 = 3;
    iVar1 = (**(code **)(*(int *)DAT_000230f4 + 0x50))(DAT_000230f4,&local_38);
    if (iVar1 != 0) {
      printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
             ,"main",0x174);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (local_38 == 0) {
      puts("[BT-INIT-CLIENT] Good job! bt is enabled ! So break!");
    }
    else {
      sem_init((sem_t *)&DAT_000230e4,1,0);
      iVar1 = sem_init((sem_t *)&DAT_000230e4,1,0);
      if (iVar1 == -1) {
        puts("[BT-INIT-CLIENT] Error: sem_init failed");
      }
      else {
        (**(code **)(*(int *)DAT_000230f4 + 8))(DAT_000230f4,auStack_1c);
        (**(code **)(*(int *)DAT_000230f4 + 8))(DAT_000230f4,auStack_34);
        (**(code **)(*(int *)DAT_000230f4 + 8))(DAT_000230f4,auStack_28);
        puts("[BT-INIT-CLIENT] register service");
        (**(code **)(*(int *)DAT_000230f4 + 0x14))(DAT_000230f4,DAT_000230f8);
        puts("[BT-INIT-CLIENT] bt init service");
        (**(code **)(*(int *)DAT_000230f4 + 0x84))(DAT_000230f4);
        puts("[BT-INIT-CLIENT] bt enable service");
        puts("[BT-INIT-CLIENT] bt wait callback!");
        sem_wait((sem_t *)&DAT_000230e4);
      }
    }
  }
  sem_destroy((sem_t *)&DAT_000230e4);
  printf("[BT-INIT-CLIENT] [%s] %s out\n","bt_init_client.cpp","main");
  spbt::SPBlueTooth::ReleaseInstance(DAT_000230f4);
  FUN_000117dc(auStack_34);
  FUN_00011a5c(auStack_28);
  FUN_0001120c(auStack_1c);
  return 0;
}



/* FUNCTION FUN_000110c4 @ 000110c4 */

void FUN_000110c4(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000230e0);
    __aeabi_atexit(&DAT_000230e0,std::ios_base::Init::~Init,&DAT_00023068);
  }
  return;
}



/* FUNCTION _INIT_1 @ 0001110e */

void _INIT_1(void)

{
  FUN_000110c4(1,0xffff);
  return;
}



/* FUNCTION FUN_00011120 @ 00011120 */

undefined4 * FUN_00011120(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00011120_1_000123a0;
  return param_1;
}



/* FUNCTION FUN_00011140 @ 00011140 */

void * FUN_00011140(void *param_1)

{
  FUN_00011120(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_00011160 @ 00011160 */

undefined4 * FUN_00011160(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00011160_1_00012390;
  FUN_00011120(param_1);
  return param_1;
}



/* FUNCTION FUN_00011184 @ 00011184 */

void * FUN_00011184(void *param_1)

{
  FUN_00011160(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_000111a4 @ 000111a4 */

undefined4 * FUN_000111a4(undefined4 *param_1)

{
  *param_1 = &DAT_0001237c;
  FUN_00011160(param_1);
  return param_1;
}



/* FUNCTION FUN_000111c8 @ 000111c8 */

void * FUN_000111c8(void *param_1)

{
  FUN_000111a4(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_000111e8 @ 000111e8 */

BTSrvCBK_Service * FUN_000111e8(BTSrvCBK_Service *param_1)

{
  spbt::BTSrvCBK_Service::BTSrvCBK_Service(param_1);
  *(undefined ***)param_1 = &PTR_FUN_0001120c_1_00012340;
  return param_1;
}



/* FUNCTION FUN_0001120c @ 0001120c */

undefined4 * FUN_0001120c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0001120c_1_00012340;
  FUN_000111a4(param_1);
  return param_1;
}



/* FUNCTION FUN_00011230 @ 00011230 */

void * FUN_00011230(void *param_1)

{
  FUN_0001120c(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_00011250 @ 00011250 */

void FUN_00011250(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char *param2;
  int iVar1;
  int local_c;
  
  param2 = (char *)FUN_000113e4(param_1,param_3,param_3,param_4,param_4,param_3,param_2);
  printf("[BT-INIT-CLIENT] %s,%s\n","BTSrv_ServiceCBK",param2);
  if (param_3 == 0x101) {
    if (DAT_000230fc == '\x01') {
      printf("[BT-INIT-CLIENT] [%s line is %d] BT is ON.So break.\n\n","BTSrv_ServiceCBK",0x6b);
    }
    else {
      DAT_000230fc = '\x01';
      iVar1 = (**(code **)(*DAT_000230f4 + 100))(DAT_000230f4,&local_c);
      if (iVar1 != 0) {
        printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
               ,"BTSrv_ServiceCBK",0x73);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (local_c == 0) {
        puts(
            "[BT-INIT-CLIENT] BT bonded num is 0.It is not auto retry connect.So we killed bt_init_client process.\n"
            );
        sem_post((sem_t *)&DAT_000230e4);
      }
      else {
        iVar1 = (**(code **)(*DAT_000230f4 + 0x30))(DAT_000230f4,0);
        if (iVar1 != 0) {
          printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
                 ,"BTSrv_ServiceCBK",0x7c);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar1 = (**(code **)(*DAT_000230f4 + 0x28))(DAT_000230f4);
        if (iVar1 != 0) {
          printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
                 ,"BTSrv_ServiceCBK",0x7d);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        FUN_00011520(param_1);
        checkTimestamp("bt connect iap2 rfcomm profile.",1,7000);
        FUN_0001169a(param_1);
      }
    }
  }
  return;
}



/* FUNCTION FUN_000113e4 @ 000113e4 */

char * FUN_000113e4(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0x101:
    pcVar1 = "EVENT_SRV_BT_ON";
    break;
  case 0x102:
    pcVar1 = "EVENT_SRV_BT_TURNING_ON";
    break;
  case 0x103:
    pcVar1 = "EVENT_SRV_BT_TURNING_OFF";
    break;
  case 0x104:
    pcVar1 = "EVENT_SRV_BT_OFF";
    break;
  case 0x105:
    pcVar1 = "EVENT_SRV_BT_ERROR";
    break;
  case 0x106:
    pcVar1 = "EVENT_SRV_DISCOVERY_STARTED";
    break;
  case 0x107:
    pcVar1 = "EVENT_SRV_DISCOVERY_FINISHED";
    break;
  case 0x108:
    pcVar1 = "EVENT_SRV_BOND_BONDED";
    break;
  case 0x109:
    pcVar1 = "EVENT_SRV_BOND_NONE";
    break;
  case 0x10a:
    pcVar1 = "EVENT_SRV_SCAN_MODE_CHANGED";
    break;
  case 0x10b:
    pcVar1 = "EVENT_SRV_DEVICE_FOUND";
    break;
  case 0x10c:
    pcVar1 = "EVENT_SRV_DEVICE_PROP_CHANGE";
    break;
  case 0x10d:
    pcVar1 = "EVENT_SRV_PAIRING_REQUEST";
    break;
  case 0x10e:
    pcVar1 = "EVENT_SRV_PAIRING_CANCEL";
    break;
  case 0x10f:
    pcVar1 = "EVENT_SRV_AUTOCONN_START";
    break;
  case 0x110:
    pcVar1 = "EVENT_SRV_AUTOCONN_STOP";
    break;
  case 0x111:
    pcVar1 = "EVENT_SRV_DEVICE_DROPPED";
    break;
  case 0x112:
    pcVar1 = "EVENT_SRV_RESET_FINISHED";
    break;
  case 0x113:
    pcVar1 = "EVENT_SRV_RESET_TIMEOUT";
    break;
  default:
    pcVar1 = "Uknown bt_service event!";
  }
  return pcVar1;
}



/* FUNCTION FUN_00011520 @ 00011520 */

void FUN_00011520(void)

{
  int iVar1;
  undefined1 auStack_48 [48];
  int local_18;
  int local_14 [2];
  
  (**(code **)(*DAT_000230f4 + 0x34))(DAT_000230f4,local_14);
  if (local_14[0] != 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xb3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*DAT_000230f4 + 100))(DAT_000230f4,&local_18);
  if (local_18 == 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xb7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*DAT_000230f4 + 0xe0))(DAT_000230f4,7,0x20,&DAT_00023090);
  iVar1 = (**(code **)(*DAT_000230f4 + 0xec))(DAT_000230f4,&DAT_000230c8,0x10);
  if (iVar1 != 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xbb);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*DAT_000230f4 + 0x68))(DAT_000230f4,1,auStack_48);
  iVar1 = (**(code **)(*DAT_000230f4 + 0xbc))(DAT_000230f4,auStack_48,3);
  if (iVar1 != 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] AssertEqual is not successfully .So abort!!!\n\n\n"
           ,"bt_connect_rfcomm_profile_in_pairedlist",0xc1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return;
}



/* FUNCTION FUN_0001169a @ 0001169a */

void FUN_0001169a(void)

{
  int iVar1;
  undefined1 auStack_48 [48];
  uint local_18;
  uint local_14;
  
  (**(code **)(*DAT_000230f4 + 100))(DAT_000230f4,&local_18);
  if (local_18 == 0) {
    printf("[BT-INIT-CLIENT] Error: [%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n\n"
           ,"bt_deny_all_profile_except_spp",0xcb);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_14 = 0;
  while( true ) {
    if (local_18 <= local_14) {
      return;
    }
    (**(code **)(*DAT_000230f4 + 0x68))(DAT_000230f4,local_14 + 1,auStack_48);
    iVar1 = (**(code **)(*DAT_000230f4 + 200))(DAT_000230f4,auStack_48,7,1);
    if (iVar1 != 0) break;
    local_14 = local_14 + 1;
  }
  printf("[BT-INIT-CLIENT] Error: [%s][line is %d] CHECK_ASSERT is not successfully .So abort!!!\n\n\n"
         ,"bt_deny_all_profile_except_spp",0xd3);
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION FUN_00011774 @ 00011774 */

undefined4 * FUN_00011774(undefined4 *param_1)

{
  *param_1 = &DAT_00012368;
  FUN_00011160(param_1);
  return param_1;
}



/* FUNCTION FUN_00011798 @ 00011798 */

void * FUN_00011798(void *param_1)

{
  FUN_00011774(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_000117b8 @ 000117b8 */

BTSrvCBK_Connection * FUN_000117b8(BTSrvCBK_Connection *param_1)

{
  spbt::BTSrvCBK_Connection::BTSrvCBK_Connection(param_1);
  *(undefined ***)param_1 = &PTR_FUN_000117dc_1_0001232c;
  return param_1;
}



/* FUNCTION FUN_000117dc @ 000117dc */

undefined4 * FUN_000117dc(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_000117dc_1_0001232c;
  FUN_00011774(param_1);
  return param_1;
}



/* FUNCTION FUN_00011800 @ 00011800 */

void * FUN_00011800(void *param_1)

{
  FUN_000117dc(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_00011820 @ 00011820 */

void FUN_00011820(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  char *param2;
  char *param3;
  
  param2 = (char *)FUN_00011888(param_1,param_3);
  param3 = (char *)FUN_0001191c(param_1,param_4);
  printf("[BT-INIT-CLIENT] %s:%s . status is [%s].\n\n","BTSrv_ConnectionCBK",param2,param3);
  if (param_4 == 2) {
    checkTimestamp("profile is connected.We killed bt_init_client process.",1,7000);
    sem_post((sem_t *)&DAT_000230e4);
  }
  return;
}



/* FUNCTION FUN_00011888 @ 00011888 */

char * FUN_00011888(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "HFPHF";
    break;
  case 1:
    pcVar1 = "PBAPC";
    break;
  case 2:
    pcVar1 = "A2DPSNK";
    break;
  case 3:
    pcVar1 = "SPP";
    break;
  case 4:
    pcVar1 = "HID";
    break;
  default:
    pcVar1 = "UNKNOWN_PROFILE_TYPE";
    break;
  case 6:
    pcVar1 = "PROFILES_MAX";
    break;
  case 0xffffffff:
    pcVar1 = "PROFILES_MIN";
  }
  return pcVar1;
}



/* FUNCTION FUN_0001191c @ 0001191c */

char * FUN_0001191c(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "DISCONNECTED";
    break;
  case 1:
    pcVar1 = "CONNECTING";
    break;
  case 2:
    pcVar1 = "CONNECTED";
    break;
  case 3:
    pcVar1 = "DISCONNECTING";
    break;
  default:
    pcVar1 = "UNKNOWN_CONNECTION_STATE";
  }
  return pcVar1;
}



/* FUNCTION FUN_00011980 @ 00011980 */

char * FUN_00011980(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  
  switch(param_2) {
  case 0:
    pcVar1 = "EVENT_RFCOMM_REGISTER_UUID";
    break;
  case 1:
    pcVar1 = "EVENT_RFCOMM_UNREGISTER_UUID";
    break;
  case 2:
    pcVar1 = "EVENT_RFCOMM_CONNECT";
    break;
  case 3:
    pcVar1 = "EVENT_RFCOMM_DISCONNECT";
    break;
  case 4:
    pcVar1 = "EVENT_RFCOMM_DATA_IND";
    break;
  default:
    pcVar1 = "UNKNOWN_EVENT_ID";
  }
  return pcVar1;
}



/* FUNCTION FUN_000119f4 @ 000119f4 */

undefined4 * FUN_000119f4(undefined4 *param_1)

{
  *param_1 = &DAT_00012354;
  FUN_00011160(param_1);
  return param_1;
}



/* FUNCTION FUN_00011a18 @ 00011a18 */

void * FUN_00011a18(void *param_1)

{
  FUN_000119f4(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_00011a38 @ 00011a38 */

BTCBK_Rfcomm * FUN_00011a38(BTCBK_Rfcomm *param_1)

{
  spbt::BTCBK_Rfcomm::BTCBK_Rfcomm(param_1);
  *(undefined ***)param_1 = &PTR_FUN_00011a5c_1_00012318;
  return param_1;
}



/* FUNCTION FUN_00011a5c @ 00011a5c */

undefined4 * FUN_00011a5c(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00011a5c_1_00012318;
  FUN_000119f4(param_1);
  return param_1;
}



/* FUNCTION FUN_00011a80 @ 00011a80 */

void * FUN_00011a80(void *param_1)

{
  FUN_00011a5c(param_1);
  operator_delete(param_1,0xc);
  return param_1;
}



/* FUNCTION FUN_00011aa0 @ 00011aa0 */

void FUN_00011aa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char *param3;
  
  param3 = (char *)FUN_00011980(param_1,param_3,param_3,param_4,param_4,param_3,param_2);
  printf("[BT-INIT-CLIENT] %s:%d:%s\n","BTRfcommCBK",0x13a,param3);
  switch(param_3) {
  case 0:
  case 1:
  case 3:
  case 4:
    break;
  case 2:
    checkTimestamp("RFCOMM profile is connected.We killed bt_init_client process.",1,7000);
    sem_post((sem_t *)&DAT_000230e4);
    break;
  default:
    puts("[BT-INIT-CLIENT] Error: unknown rfcomm event!");
  }
  return;
}



/* FUNCTION _DT_FINI @ 00011b6c */

void _DT_FINI(void)

{
  return;
}



/* FUNCTION __gmon_start__ @ 00024000 */

/* WARNING: Control flow encountered bad instruction data */

void __gmon_start__(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_unwind_cpp_pr1 @ 0002400c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_unwind_cpp_pr1(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BTSrvCBK_Connection @ 00024010 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall spbt::BTSrvCBK_Connection::BTSrvCBK_Connection(BTSrvCBK_Connection *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_wait @ 00024014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_wait(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION abort @ 00024018 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void abort(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_pure_virtual @ 0002401c */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_pure_virtual(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __libc_start_main @ 00024020 */

/* WARNING: Control flow encountered bad instruction data */

void __libc_start_main(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __gxx_personality_v0 @ 00024024 */

/* WARNING: Control flow encountered bad instruction data */

void __gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __cxa_end_cleanup @ 00024028 */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_end_cleanup(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_atexit @ 0002402c */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ~Init @ 00024030 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::Init::~Init(Init *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BTSrvCBK_Service @ 00024034 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall spbt::BTSrvCBK_Service::BTSrvCBK_Service(BTSrvCBK_Service *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION Init @ 00024038 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::ios_base::Init::Init(Init *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION GetInstance @ 0002403c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spbt::SPBlueTooth::GetInstance(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_destroy @ 00024040 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_destroy(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION ReleaseInstance @ 00024044 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void spbt::SPBlueTooth::ReleaseInstance(SPBlueTooth *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_init @ 00024048 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_init(sem_t *__sem,int __pshared,uint __value)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION BTCBK_Rfcomm @ 0002404c */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall spbt::BTCBK_Rfcomm::BTCBK_Rfcomm(BTCBK_Rfcomm *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION puts @ 00024050 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int puts(char *__s)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION operator.delete @ 00024054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void operator_delete(void *param_1,uint param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sem_post @ 00024058 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sem_post(sem_t *__sem)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION checkTimestamp @ 0002405c */

/* WARNING: Control flow encountered bad instruction data */

void checkTimestamp(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printf @ 00024060 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int printf(char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


