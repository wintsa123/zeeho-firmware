// 功能：功能未能确认；可见将 0 写入 *DAT_000822a4 的操作。
// rea decompile_all
// name: FUN_00081fe0
// address: 0x81fe0
// body: available
// range: 0x81fe0-0x81ff1 inclusive
// range: 0x82000-0x82291 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00081fe0(void)

{
  int iVar1;
  byte bVar2;
  
  switch(*DAT_00082294) {
  case 0:
    FUN_00040c88(3,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0xf3,
                 PTR_s__HEADLOCK3__Received_power_on_re_00082298);
    *DAT_000822a4 = 0;
    *DAT_000822a8 = 1;
    *DAT_00082294 = 1;
    iVar1 = FUN_0001a898();
    *DAT_000822ac = iVar1;
    break;
  case 1:
    iVar1 = FUN_0005b328(0x12);
    if ((iVar1 == 0) && (iVar1 = FUN_0005b328(0x11), iVar1 == 0)) {
      FUN_00068c74();
      FUN_00040c88(3,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0xfd,
                   PTR_s__HEADLOCK3__already_unlock_____C_000822b4);
      *DAT_00082294 = 5;
      iVar1 = FUN_0001a898();
      *DAT_000822ac = iVar1;
    }
    else {
      FUN_00040c88(3,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0x102,
                   PTR_s__HEADLOCK3__CHECK_PRE_CONDTION___000822b0);
      *DAT_00082294 = 2;
      iVar1 = FUN_0001a898();
      *DAT_000822ac = iVar1;
    }
    break;
  case 2:
    FUN_000819dc(1);
    FUN_00040c88(3,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0x109,
                 PTR_s__HEADLOCK3__Driving_headlock_mot_000822b8);
    *DAT_00082294 = 3;
    iVar1 = FUN_0001a898();
    *DAT_000822ac = iVar1;
    break;
  case 3:
    iVar1 = FUN_0005b328(0x12);
    if ((iVar1 == 0) && (iVar1 = FUN_0005b328(0x11), iVar1 == 0)) {
      FUN_000819dc();
      FUN_00040c88(3,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0x112,
                   PTR_s__HEADLOCK3__All_Success___All_Un_000822c0);
      FUN_00068c74(0);
      *DAT_000822a4 = 0;
      *DAT_00082294 = 5;
      iVar1 = FUN_0001a898();
      *DAT_000822ac = iVar1;
    }
    else {
      iVar1 = FUN_0001a898();
      if (999 < (uint)(iVar1 - *DAT_000822ac)) {
        FUN_000819dc(0);
        iVar1 = FUN_0005b328(0x12);
        if (iVar1 == 0) {
          iVar1 = FUN_0005b328(0x11);
          if (iVar1 == 0) {
            FUN_00040c88(3,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,
                         0x120,PTR_s__HEADLOCK3__unlocked_successfull_000822c4);
          }
          else {
            FUN_00040c88(2,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,
                         0x125,PTR_s__HEADLOCK3__Success_with_Fault__M_000822c8);
            FUN_00068c74(1);
          }
          *DAT_000822a4 = 0;
          *DAT_00082294 = 5;
          iVar1 = FUN_0001a898();
          *DAT_000822ac = iVar1;
        }
        else if (*DAT_000822a4 < 3) {
          bVar2 = *DAT_000822a4 + 1;
          *DAT_000822a4 = bVar2;
          FUN_00040c88(2,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0x131
                       ,PTR_s__HEADLOCK3__Latch_Locked__>_Retr_000822bc,bVar2);
          *DAT_00082294 = 4;
          iVar1 = FUN_0001a898();
          *DAT_000822ac = iVar1;
        }
        else {
          FUN_00040c88(1,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0x136
                       ,PTR_s__HEADLOCK3__Failed_after_3_retri_000822cc);
          iVar1 = FUN_0005b328(0x11);
          if (iVar1 == 0) {
            FUN_00040c88(1,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,
                         0x139,PTR_s__HEADLOCK3__Fault__Latch_Sensor_B_000822d0);
          }
          else {
            FUN_00040c88(1,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,
                         0x13f,PTR_s__HEADLOCK3__Fault___Wire_Break___000822d4);
          }
          *DAT_000822a4 = 0;
          *DAT_00082294 = 6;
          iVar1 = FUN_0001a898();
          *DAT_000822ac = iVar1;
        }
      }
    }
    break;
  case 4:
    iVar1 = FUN_0001a898();
    if (499 < (uint)(iVar1 - *DAT_000822ac)) {
      *DAT_00082294 = 2;
      iVar1 = FUN_0001a898();
      *DAT_000822ac = iVar1;
    }
    break;
  case 5:
    FUN_00040c88(3,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0x151,
                 PTR_s__HEADLOCK3__State__UNLOCKED__Rea_000822d8);
    *DAT_000822a8 = 2;
    FUN_0005a01c(7,0);
    *DAT_000822dc = 0;
    *DAT_00082294 = 0;
    iVar1 = FUN_0001a898();
    *DAT_000822ac = iVar1;
    break;
  case 6:
    FUN_00040c88(3,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0x159,
                 DAT_000822e0);
    FUN_00068c74(1);
    *DAT_000822a8 = 3;
    *DAT_000822dc = 0;
    *DAT_00082294 = 0;
    iVar1 = FUN_0001a898();
    *DAT_000822ac = iVar1;
    break;
  default:
    FUN_00040c88(1,PTR_s_NO_TAG_000822a0,PTR_s____Application_src_App_BCM_BCM_A_0008229c,0x161,
                 DAT_000822e4,*DAT_00082294);
    *DAT_000822dc = 0;
    *DAT_00082294 = 0;
    iVar1 = FUN_0001a898();
    *DAT_000822ac = iVar1;
  }
  return;
}

