// 功能：功能未能确认；函数体调用了 FUN_100296b0、FUN_100297ea。
// rea decompile_all
// name: FUN_10028c74
// address: 0x10028c74
// body: available
// range: 0x10028c74-0x10028c95 inclusive
// range: 0x10029bc8-0x10029c4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_10028c74(uint param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  
  iVar4 = *DAT_10028c98;
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x18) == 0)) {
    FUN_100296b0(iVar4);
  }
  puVar1 = *(undefined4 **)(iVar4 + 8);
  if ((iVar4 != 0) && (*(int *)(iVar4 + 0x18) == 0)) {
    FUN_100296b0();
  }
  if (puVar1 == DAT_10029c4c) {
    puVar1 = *(undefined4 **)(iVar4 + 4);
  }
  else if (puVar1 == DAT_10029c50) {
    puVar1 = *(undefined4 **)(iVar4 + 8);
  }
  else if (puVar1 == DAT_10029c54) {
    puVar1 = *(undefined4 **)(iVar4 + 0xc);
  }
  if ((-1 < (int)(puVar1[0x19] << 0x1f)) && (-1 < (int)((uint)*(ushort *)(puVar1 + 3) << 0x16))) {
    FUN_100297ea(puVar1[0x16]);
  }
  uVar2 = puVar1[2] - 1;
  puVar1[2] = uVar2;
  if (((int)uVar2 < 0) && (((int)uVar2 < (int)puVar1[6] || (uVar2 = param_1 & 0xff, uVar2 == 10))))
  {
    param_1 = FUN_100292ec(iVar4,param_1,puVar1,uVar2,unaff_r4,unaff_r5);
  }
  else {
    puVar3 = (undefined1 *)*puVar1;
    *puVar1 = puVar3 + 1;
    *puVar3 = (char)param_1;
    param_1 = param_1 & 0xff;
  }
  if ((-1 < (int)(puVar1[0x19] << 0x1f)) && (-1 < (int)((uint)*(ushort *)(puVar1 + 3) << 0x16))) {
    FUN_100297ec(puVar1[0x16]);
  }
  return param_1;
}

