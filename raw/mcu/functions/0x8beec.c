// 功能：功能未能确认；检查 param_3 与掩码 0xc 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0008beec
// address: 0x8beec
// body: available
// range: 0x8beec-0x8bfe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0008beec(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  
  if ((param_2 < param_1) && (puVar2 = (undefined4 *)((int)param_2 + param_3), param_1 < puVar2)) {
    puVar5 = (undefined1 *)((int)param_1 + param_3);
    if (param_3 != 0) {
      do {
        puVar2 = (undefined4 *)((int)puVar2 + -1);
        puVar5 = puVar5 + -1;
        *puVar5 = *(undefined1 *)puVar2;
      } while (param_2 != puVar2);
      return;
    }
  }
  else {
    if (param_3 < 0x10) {
      if (param_3 == 0) {
        return;
      }
    }
    else if ((((uint)param_1 | (uint)param_2) & 3) == 0) {
      puVar1 = param_2 + 4;
      puVar2 = param_1;
      do {
        *puVar2 = puVar1[-4];
        puVar2[1] = puVar1[-3];
        puVar2[2] = puVar1[-2];
        puVar2[3] = puVar1[-1];
        puVar1 = puVar1 + 4;
        puVar2 = puVar2 + 4;
      } while (puVar1 != (undefined4 *)((int)param_2 + (param_3 - 0x10 & 0xfffffff0) + 0x20));
      iVar3 = (param_3 - 0x10 >> 4) + 1;
      param_2 = param_2 + iVar3 * 4;
      uVar4 = param_3 & 0xf;
      param_1 = param_1 + iVar3 * 4;
      if ((param_3 & 0xc) != 0) {
        puVar2 = param_1 + -1;
        puVar1 = param_2;
        do {
          puVar2 = puVar2 + 1;
          *puVar2 = *puVar1;
          puVar1 = puVar1 + 1;
        } while (puVar2 != (undefined4 *)((uVar4 - 4 & 0xfffffffc) + (int)param_1));
        iVar3 = (uVar4 - 4 >> 2) + 1;
        uVar4 = param_3 & 3;
        param_1 = param_1 + iVar3;
        param_2 = param_2 + iVar3;
      }
      if (uVar4 != 0) {
        puVar5 = (undefined1 *)((int)param_1 + -1);
        puVar2 = param_2;
        do {
          puVar1 = (undefined4 *)((int)puVar2 + 1);
          puVar5 = puVar5 + 1;
          *puVar5 = *(undefined1 *)puVar2;
          puVar2 = puVar1;
        } while (puVar1 != (undefined4 *)(uVar4 + (int)param_2));
      }
      return;
    }
    puVar5 = (undefined1 *)((int)param_1 + -1);
    puVar2 = param_2;
    do {
      puVar1 = (undefined4 *)((int)puVar2 + 1);
      puVar5 = puVar5 + 1;
      *puVar5 = *(undefined1 *)puVar2;
      puVar2 = puVar1;
    } while (puVar1 != (undefined4 *)(param_3 + (int)param_2));
  }
  return;
}

