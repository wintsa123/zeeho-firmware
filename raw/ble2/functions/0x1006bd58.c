// 功能：功能未能确认；可见将 param_6 写入 iVar4 偏移 10 处的操作。
// rea decompile_all
// name: FUN_1006bd58
// address: 0x1006bd58
// body: available
// range: 0x1006bd58-0x1006bebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1006bd58(int param_1,uint param_2,int param_3,int param_4,undefined2 param_5,ushort param_6,
                undefined1 param_7,ushort param_8,int param_9,int param_10)

{
  int iVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  ushort local_40 [2];
  undefined1 local_3c [8];
  int iStack_34;
  uint uStack_30;
  int local_2c;
  int local_28;
  
  iVar1 = DAT_1006bec0;
  iVar5 = 0;
  if (*(char *)(DAT_1006bec0 + 1) != '\0') {
    if (param_10 == 4) {
      return 0xc;
    }
    return 0x24;
  }
  local_3c[0] = 2;
  iStack_34 = param_1;
  uStack_30 = param_2;
  local_2c = param_3;
  local_28 = param_4;
  iVar3 = (*(code *)*DAT_1006bec4)(0x37,local_3c,local_40);
  if (iVar3 != 0) {
    local_40[0] = 0x4f;
  }
  iVar3 = DAT_1006bec0 + 0xc;
  if (param_10 == 4) {
    if (param_2 == 2) {
      iVar4 = *(int *)(iVar3 + param_1 * 4);
      param_8 = param_8 & local_40[0] & 0xfff8;
      if ((*(int *)(iVar4 + 0xc) != local_2c) || (*(int *)(iVar4 + 0x10) != local_28)) {
        return 0xd;
      }
      if ((param_6 & 3) == 0) {
        if (*(char *)(iVar4 + 0x25) != '\x02') {
          return 0x1d;
        }
      }
      else if ((param_6 & 3) == 1) {
        if (*(char *)(iVar4 + 0x25) != '\0') {
          return 0x1d;
        }
      }
      else if ((param_6 & 3) == 2) {
        if (*(char *)(iVar4 + 0x25) != '\x01') {
          return 0x1d;
        }
      }
      else if (((~param_6 & 3) == 0) && (*(char *)(iVar4 + 0x25) != '\x03')) {
        return 0x1d;
      }
    }
    iVar4 = *(int *)(iVar3 + param_1 * 4);
    if ((*(ushort *)(iVar4 + 4) & param_8) == 0) {
      return 0x1a;
    }
    *(ushort *)(iVar4 + 10) = param_6;
    *(undefined2 *)(*(int *)(iVar3 + param_1 * 4) + 0x16) = param_5;
    *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x18) = param_7;
    *(ushort *)(*(int *)(iVar3 + param_1 * 4) + 6) = param_8;
  }
  else {
    if (param_10 != 5) {
      return 0x1f;
    }
    if (**(byte **)(iVar3 + param_1 * 4) != param_2) {
      return 0x24;
    }
  }
  *(undefined1 *)(*(int *)(iVar3 + param_1 * 4) + 0x14) = 0;
  *(undefined1 *)(iVar1 + 1) = 1;
  *(undefined1 *)(iVar1 + 2) = 0;
  *(undefined1 *)(iVar1 + 4) = 0;
  *(undefined2 *)(iVar1 + 6) = 0;
  uVar2 = FUN_1006b764(*(undefined2 *)(*(int *)(iVar3 + param_1 * 4) + 6));
  *(undefined1 *)(iVar1 + 3) = uVar2;
  if (param_10 == 4) {
    iVar5 = FUN_1006aa64(param_1,param_9);
  }
  else if (((param_10 == 5) && (iVar5 = FUN_1006af60(param_1,param_9), iVar5 == 0)) &&
          (*(char *)(param_9 + 0xf) == '\0')) {
    FUN_1006b688(param_1,param_9 + 5,param_9 + 4,param_9 + 0xe,param_9 + 10,param_9 + 0xc,
                 param_9 + 6,param_9 + 3);
  }
  return iVar5;
}

