// 功能：功能未能确认；检查 uVar2 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_10029390
// address: 0x10029390
// body: available
// range: 0x10029390-0x10029459 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_10029390(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = *DAT_1002945c;
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x18) == 0)) {
    FUN_100296b0(iVar3);
  }
  if (param_2 == DAT_10029460) {
    param_2 = *(undefined4 **)(iVar3 + 4);
  }
  else if (param_2 == DAT_10029464) {
    param_2 = *(undefined4 **)(iVar3 + 8);
  }
  else if (param_2 == DAT_10029468) {
    param_2 = *(undefined4 **)(iVar3 + 0xc);
  }
  uVar2 = *(ushort *)(param_2 + 3);
  uVar1 = (uint)uVar2;
  if (-1 < (int)(uVar1 << 0x1c)) {
    if (-1 < (int)(uVar1 << 0x1b)) {
      *param_1 = 9;
      goto LAB_100293c0;
    }
    if ((int)(uVar1 << 0x1d) < 0) {
      if ((undefined4 *)param_2[0xd] != (undefined4 *)0x0) {
        if ((undefined4 *)param_2[0xd] != param_2 + 0x11) {
          FUN_100284dc(param_1);
        }
        param_2[0xd] = 0;
      }
      *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) & 0xffdb;
      param_2[1] = 0;
      *param_2 = param_2[4];
    }
    *(ushort *)(param_2 + 3) = *(ushort *)(param_2 + 3) | 8;
  }
  if ((param_2[4] == 0) && ((*(ushort *)(param_2 + 3) & 0x280) != 0x200)) {
    FUN_10029838(param_1,param_2);
  }
  uVar2 = *(ushort *)(param_2 + 3);
  uVar1 = uVar2 & 1;
  if ((uVar2 & 1) == 0) {
    if (-1 < (int)((uint)uVar2 << 0x1e)) {
      uVar1 = param_2[5];
    }
    param_2[2] = uVar1;
  }
  else {
    param_2[2] = 0;
    param_2[6] = -param_2[5];
  }
  if (param_2[4] != 0) {
    return 0;
  }
  uVar2 = *(ushort *)(param_2 + 3);
  if ((uVar2 & 0x80) == 0) {
    return 0;
  }
LAB_100293c0:
  *(ushort *)(param_2 + 3) = uVar2 | 0x40;
  return 0xffffffff;
}

