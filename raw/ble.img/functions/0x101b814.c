// 功能：功能未能确认；检查 *param_2 与掩码 0x10 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0101b814
// address: 0x101b814
// body: available
// range: 0x101b814-0x101b9fd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0101b814(undefined4 param_1,uint *param_2,int *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  int iVar7;
  uint *local_3c;
  int local_38;
  code *local_30;
  undefined4 local_24 [4];
  
  local_24[0] = *DAT_0101ba00;
  local_24[1] = DAT_0101ba00[1];
  local_24[2] = DAT_0101ba00[2];
  local_30 = DAT_0101ba04;
  if (param_2[6] != 3) {
    local_30 = DAT_0101ba08;
  }
  local_38 = 0;
  if (0x15c < param_2[2] - 1) {
    local_38 = param_2[2] - 0x15d;
    param_2[2] = 0x15d;
  }
  puVar3 = param_2 + 7;
  iVar7 = 0;
  *param_2 = *param_2 | 0xd00;
  local_3c = puVar3;
  do {
    iVar1 = FUN_0101aa78(local_24[iVar7],*(undefined1 *)*param_3,2);
    if (iVar1 != 0) {
      if (iVar7 == 1) {
        if (param_2[1] == 0) {
          param_2[1] = 8;
          *param_2 = *param_2 | 0x200;
        }
        uVar4 = DAT_0101ba0c & *param_2;
LAB_0101b89a:
        *param_2 = uVar4;
      }
      else if (iVar7 == 2) {
        if ((*param_2 & 0x600) == 0x200) {
          param_2[1] = 0x10;
          uVar4 = *param_2 | 0x100;
          goto LAB_0101b89a;
        }
        break;
      }
      uVar4 = param_2[2];
      param_2[2] = uVar4 - 1;
      if (uVar4 != 0) {
        pbVar5 = (byte *)*param_3;
        *param_3 = (int)(pbVar5 + 1);
        *(byte *)local_3c = *pbVar5;
        iVar1 = param_3[1];
        local_3c = (uint *)((int)local_3c + 1);
        param_3[1] = iVar1 + -1;
        if ((iVar1 + -1 < 1) && (iVar1 = (*(code *)param_2[0x60])(param_1,param_3), iVar1 != 0)) {
          iVar7 = 0;
          goto LAB_0101b986;
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 3);
  if (param_2[1] == 0) {
    param_2[1] = 10;
  }
  iVar7 = 0;
  FUN_0101ba40(param_2[5],(0x10 - param_2[1]) + DAT_0101ba10);
  while( true ) {
    if (param_2[2] == 0) break;
    pbVar5 = (byte *)*param_3;
    uVar4 = (uint)*pbVar5;
    if (*(char *)(param_2[5] + uVar4) == '\0') break;
    if ((uVar4 == 0x30) && ((*param_2 & 0x800) != 0)) {
      iVar7 = iVar7 + 1;
      if (local_38 != 0) {
        local_38 = local_38 + -1;
        param_2[2] = param_2[2] + 1;
      }
    }
    else {
      *param_2 = DAT_0101ba14 & *param_2;
      *(byte *)local_3c = *pbVar5;
      local_3c = (uint *)((int)local_3c + 1);
    }
    iVar1 = param_3[1];
    param_3[1] = iVar1 + -1;
    if (iVar1 + -1 < 1) {
      iVar1 = (*(code *)param_2[0x60])(param_1,param_3);
      if (iVar1 != 0) break;
    }
    else {
      *param_3 = *param_3 + 1;
    }
    param_2[2] = param_2[2] - 1;
  }
LAB_0101b986:
  if ((int)(*param_2 << 0x17) < 0) {
    if (puVar3 < local_3c) {
      local_3c = (uint *)((int)local_3c + -1);
      (*(code *)param_2[0x5f])(param_1,*(byte *)local_3c,param_3);
    }
    if (local_3c == puVar3) {
      return 1;
    }
  }
  if ((*param_2 & 0x10) == 0) {
    *(byte *)local_3c = 0;
    uVar2 = (*local_30)(param_1,puVar3,0,param_2[1]);
    puVar6 = (undefined4 *)*param_4;
    if (((int)(*param_2 << 0x1a) < 0) || (-1 < (int)(*param_2 << 0x1f))) {
      *param_4 = puVar6 + 1;
      *(undefined4 *)*puVar6 = uVar2;
    }
    else {
      *param_4 = puVar6 + 1;
      *(short *)*puVar6 = (short)uVar2;
    }
    param_2[3] = param_2[3] + 1;
  }
  param_2[4] = (uint)((int)local_3c + param_2[4] + (iVar7 - (int)puVar3));
  return 0;
}

