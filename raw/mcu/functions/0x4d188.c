// 功能：功能未能确认；函数体调用了 FUN_00030416、FUN_0001df7c。
// rea decompile_all
// name: FUN_0004d188
// address: 0x4d188
// body: available
// range: 0x4d188-0x4d21d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_0004d188(uint param_1,undefined1 *param_2)

{
  byte bVar1;
  short sVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_68 [4];
  undefined4 local_64;
  undefined1 auStack_60 [64];
  undefined1 local_20;
  
  piVar6 = *(int **)(**(int **)(DAT_0004d220 + 4) + 8);
  iVar5 = *(int *)(param_2 + 4);
  sVar2 = (*(code *)piVar6[1])(param_1 & 0xff);
  puVar4 = *(undefined2 **)(*piVar6 + (param_1 & 0xff) * 4);
  if (sVar2 != 0) {
    puVar3 = puVar4 + (uint)(ushort)(sVar2 - 1) * 10 + 10;
    do {
      if ((*(char *)((int)puVar4 + 9) == '\0') && (iVar5 == *(int *)(puVar4 + 2))) {
        local_68[0] = (undefined1)*puVar4;
        local_20 = *param_2;
        local_64 = *(undefined4 *)(param_2 + 4);
        FUN_00030416(auStack_60,*(undefined4 *)(param_2 + 8));
        iVar5 = DAT_0004d228;
        bVar1 = *(byte *)(DAT_0004d224 + param_1);
        FUN_0001df7c(*(undefined4 *)(DAT_0004d228 + (uint)bVar1 * 4),local_68);
        FUN_0001dec4(*(undefined4 *)(iVar5 + (uint)bVar1 * 4),local_68);
        return 0;
      }
      puVar4 = puVar4 + 10;
    } while (puVar4 != puVar3);
  }
  return 1;
}

