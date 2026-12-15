// 功能：功能未能确认；可见将 1 写入 param_2 偏移 8 处的操作。
// rea decompile_all
// name: FUN_0002c640
// address: 0x2c640
// body: available
// range: 0x2c640-0x2c743 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002c640(int param_1,ushort *param_2,int param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  undefined1 local_20 [8];
  undefined1 *local_18;
  short local_14;
  
  local_18 = local_20;
  if (*(char *)(param_1 + 6) == '\0') {
    local_20[0] = (undefined1)param_2[4];
    if (param_3 == 2) {
      iVar3 = 1;
LAB_0002c676:
      local_20[iVar3] = 0x31;
      local_14 = (short)iVar3 + 3;
      param_2[0x13] = param_2[0x13] + 1;
      puVar2 = local_20;
      goto LAB_0002c664;
    }
    if (param_3 == 3) {
      iVar3 = 1;
LAB_0002c696:
      local_20[iVar3] = 0x32;
      local_14 = (short)iVar3 + 3;
      puVar2 = local_20;
      goto LAB_0002c664;
    }
    puVar2 = local_20;
    if (param_3 != 0) goto LAB_0002c664;
    local_20[1] = 0x30;
    uVar6 = (uint)((ulonglong)DAT_0002c748 * (ulonglong)param_2[0xc] >> 0x22) + 1;
    iVar4 = 2;
    iVar3 = 1;
  }
  else {
    if (param_3 == 2) {
      iVar3 = 0;
      goto LAB_0002c676;
    }
    if (param_3 == 3) {
      iVar3 = 0;
      goto LAB_0002c696;
    }
    puVar2 = local_20;
    if (param_3 != 0) goto LAB_0002c664;
    local_20[0] = 0x30;
    iVar3 = (int)((ulonglong)DAT_0002c744 * (ulonglong)(uint)param_2[0xc] >> 0x20);
    uVar6 = (iVar3 + ((uint)param_2[0xc] - iVar3 >> 1) >> 2) + 1 & 0xffff;
    iVar4 = 1;
    iVar3 = 0;
  }
  bVar1 = *(byte *)(param_1 + 7);
  uVar5 = (ushort)uVar6;
  if (bVar1 <= uVar6) {
    uVar5 = (ushort)bVar1;
  }
  *(byte *)(param_2 + 5) = bVar1;
  local_20[iVar4] = (char)uVar5;
  local_20[iVar3 + 2] = (char)*(undefined2 *)(param_1 + 0x16);
  *param_2 = uVar5;
  local_14 = (short)iVar3 + 3;
  param_2[0x13] = 0;
  puVar2 = local_18;
LAB_0002c664:
  local_18 = puVar2;
  iVar3 = FUN_0002c5b0(param_1,param_2,&local_18);
  if (iVar3 != 0) {
    FUN_000279c8(*(undefined2 *)(param_1 + 4),1);
    *(undefined1 *)(param_2 + 8) = 1;
    param_2[0x14] = 0xffff;
    *(undefined1 *)(param_2 + 0x12) = 0;
  }
  return;
}

