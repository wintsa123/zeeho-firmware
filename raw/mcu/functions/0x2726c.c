// 功能：功能未能确认；函数体调用了 FUN_00019a44、FUN_000267b0。
// rea decompile_all
// name: FUN_0002726c
// address: 0x2726c
// body: available
// range: 0x2726c-0x272ed inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0002726c(undefined4 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  
  FUN_00019a44();
  iVar1 = DAT_000272f4;
  if (*DAT_000272f0 == '\x02') {
    if (*(short *)(DAT_000272f4 + 6) != 0) {
      uVar5 = (uint)(ushort)(*(short *)(DAT_000272f4 + 6) - 1);
      piVar6 = (int *)(DAT_000272f8 + uVar5 * 0x10);
      do {
        *(short *)(iVar1 + 6) = (short)uVar5;
        if (((short)piVar6[1] != 0) && (iVar2 = FUN_000267b0(piVar6), iVar2 != 0)) {
          puVar3 = *(undefined4 **)(*piVar6 + 0x1c);
          if ((puVar3 != (undefined4 *)0x0) && (*(char *)(*piVar6 + 0x24) != '\x01')) {
            *param_1 = *puVar3;
            *param_2 = *(undefined1 *)(DAT_000272f8 + uVar5 * 0x10 + 0xb);
            uVar4 = 0;
            goto LAB_00027282;
          }
        }
        piVar6 = piVar6 + -4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0xffffffff);
    }
    *(undefined2 *)(DAT_000272f4 + 6) = 0x28;
    uVar4 = 1;
  }
  else {
    uVar4 = 1;
  }
LAB_00027282:
  FUN_00019a88();
  return uVar4;
}

