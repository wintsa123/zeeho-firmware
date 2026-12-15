// 功能：功能未能确认；检查条件 *param_3 == 0x2e。
// rea decompile_all
// name: FUN_0101b1d8
// address: 0x101b1d8
// body: available
// range: 0x101b1d8-0x101b3bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0101b1d8(undefined4 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  byte *pbVar5;
  int local_88;
  int *local_7c;
  uint local_78;
  int local_74;
  undefined4 local_70;
  int local_6c;
  int local_64;
  byte local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_35;
  undefined4 local_20;
  
  if (((int)((uint)*(ushort *)(param_2 + 3) << 0x18) < 0) && (param_2[4] == 0)) {
    iVar1 = FUN_01018410(param_1,0x40);
    *param_2 = iVar1;
    param_2[4] = iVar1;
    if (iVar1 == 0) {
      *param_1 = 0xc;
      return -1;
    }
    param_2[5] = 0x40;
  }
  local_64 = 0;
  local_5f = 0x20;
  local_5e = 0x30;
  local_7c = param_4;
  do {
    for (pbVar5 = param_3; (*pbVar5 != 0 && (*pbVar5 != 0x25)); pbVar5 = pbVar5 + 1) {
    }
    if ((int)pbVar5 - (int)param_3 != 0) {
      iVar1 = FUN_0101b114(param_1,param_2,param_3);
      if (iVar1 == -1) {
LAB_0101b39e:
        if ((int)((uint)*(ushort *)(param_2 + 3) << 0x19) < 0) {
          local_64 = -1;
        }
        return local_64;
      }
      local_64 = ((int)pbVar5 - (int)param_3) + local_64;
    }
    if (*pbVar5 == 0) goto LAB_0101b39e;
    local_74 = -1;
    local_78 = 0;
    local_6c = 0;
    local_70 = 0;
    local_35 = 0;
    local_20 = 0;
    pbVar5 = pbVar5 + 1;
    while( true ) {
      iVar2 = FUN_0101aa78(DAT_0101b3c0,*pbVar5,5);
      iVar1 = DAT_0101b3c4;
      param_3 = pbVar5 + 1;
      if (iVar2 == 0) break;
      local_78 = 1 << (iVar2 - DAT_0101b3c0 & 0xffU) | local_78;
      pbVar5 = param_3;
    }
    if ((int)(local_78 << 0x1b) < 0) {
      local_35 = 0x20;
    }
    if ((int)(local_78 << 0x1c) < 0) {
      local_35 = 0x2b;
    }
    if (*pbVar5 == 0x2a) {
      piVar3 = local_7c + 1;
      iVar2 = *local_7c;
      local_7c = piVar3;
      if (-1 < iVar2) goto LAB_0101b2da;
      local_6c = -iVar2;
      local_78 = local_78 | 2;
    }
    else {
      bVar4 = false;
      iVar2 = local_6c;
      param_3 = pbVar5;
      while( true ) {
        if (9 < *param_3 - 0x30) break;
        bVar4 = true;
        iVar2 = iVar2 * 10 + (*param_3 - 0x30);
        param_3 = param_3 + 1;
      }
      if (bVar4) {
LAB_0101b2da:
        local_6c = iVar2;
      }
    }
    if (*param_3 == 0x2e) {
      if (param_3[1] == 0x2a) {
        param_3 = param_3 + 2;
        local_74 = *local_7c;
        if (local_74 < 0) {
          local_74 = -1;
        }
        local_7c = local_7c + 1;
      }
      else {
        bVar4 = false;
        iVar2 = 0;
        local_74 = 0;
        while( true ) {
          param_3 = param_3 + 1;
          if (9 < *param_3 - 0x30) break;
          bVar4 = true;
          iVar2 = iVar2 * 10 + (*param_3 - 0x30);
        }
        if (bVar4) {
          local_74 = iVar2;
        }
      }
    }
    iVar2 = FUN_0101aa78(DAT_0101b3c4,*param_3,3);
    if (iVar2 != 0) {
      param_3 = param_3 + 1;
      local_78 = 0x40 << (iVar2 - iVar1 & 0xffU) | local_78;
    }
    local_60 = *param_3;
    param_3 = param_3 + 1;
    iVar1 = FUN_0101aa78(DAT_0101b3c8,local_60,6);
    if (iVar1 == 0) {
      local_88 = FUN_01018e24(param_1,&local_78,param_2,DAT_0101b3d0,&local_7c);
LAB_0101b396:
      if (local_88 == -1) goto LAB_0101b39e;
    }
    else {
      if (DAT_0101b3cc != 0) {
        local_88 = FUN_010188b4(param_1,&local_78,param_2,DAT_0101b3d0,&local_7c);
        goto LAB_0101b396;
      }
      local_7c = (int *)(((int)local_7c + 7U & 0xfffffff8) + 8);
    }
    local_64 = local_64 + local_88;
  } while( true );
}

