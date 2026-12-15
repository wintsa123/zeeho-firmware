// 功能：功能未能确认；函数体调用了 FUN_0102a6d4、FUN_0102a880。
// rea decompile_all
// name: FUN_0102bf54
// address: 0x102bf54
// body: available
// range: 0x102bf54-0x102c113 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0102bf54(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9)

{
  int iVar1;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int local_c;
  int local_8;
  int local_4;
  
  local_3c = -1;
  local_38 = -1;
  local_34 = -1;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_24 = 1;
  local_20 = -1;
  local_1c = 0;
  *param_1 = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_c = param_2;
  local_8 = param_3;
  local_4 = param_4;
  while (((local_c != 1 ||
          ((((((local_8 != 0 || local_4 != 0) || param_5 != 0) || param_6 != 0) || param_7 != 0) ||
           param_8 != 0) || param_9 != 0)) &&
         ((local_3c != 1 ||
          ((((((local_38 != 0 || local_34 != 0) || local_30 != 0) || local_2c != 0) || local_28 != 0
            ) || local_24 != 0) || local_20 != 0))))) {
    while (-1 < local_c << 0x1f) {
      FUN_0102a6d4(&local_c);
      if (*param_1 << 0x1f < 0) {
        FUN_0102a880(param_1);
      }
      FUN_0102a6d4(param_1);
    }
    while (-1 < local_3c << 0x1f) {
      FUN_0102a6d4(&local_3c);
      if (local_60 << 0x1f < 0) {
        FUN_0102a880(&local_60);
      }
      FUN_0102a6d4(&local_60);
    }
    iVar1 = FUN_0102a72c(&local_c,&local_3c);
    if (iVar1 == 0) {
      FUN_0102a914(&local_3c,&local_3c,&local_c);
      iVar1 = FUN_0102a72c(&local_60,param_1);
      if (iVar1 == 0) {
        FUN_0102a880(&local_60);
      }
      FUN_0102a914(&local_60,&local_60,param_1);
    }
    else {
      FUN_0102a914(&local_c,&local_c,&local_3c);
      iVar1 = FUN_0102a72c(param_1,&local_60);
      if (iVar1 == 0) {
        FUN_0102a880(param_1);
      }
      FUN_0102a914(param_1,param_1,&local_60);
    }
  }
  if ((local_c != 1) ||
     ((((((local_8 != 0 || local_4 != 0) || param_5 != 0) || param_6 != 0) || param_7 != 0) ||
      param_8 != 0) || param_9 != 0)) {
    *param_1 = local_60;
    param_1[1] = local_5c;
    param_1[2] = local_58;
    param_1[3] = local_54;
    param_1[4] = local_50;
    param_1[5] = local_4c;
    param_1[6] = local_48;
    param_1[7] = local_44;
    param_1[8] = local_40;
  }
  return;
}

