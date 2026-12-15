// 功能：功能未能确认；可见对 _DAT_50000008 执行掩码为 0x800 的按位或操作。
// rea decompile_all
// name: FUN_1001923c
// address: 0x1001923c
// body: available
// range: 0x1001923c-0x100192df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1001923c(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  if ((code *)*DAT_100192e0 != (code *)0x0) {
    (*(code *)*DAT_100192e0)(DAT_100192e8,3,0x60f,DAT_100192e4);
  }
  FUN_10020334();
  piVar1 = DAT_100192f0;
  _DAT_50000008 = _DAT_50000008 | 0x800;
  _DAT_50000000 = _DAT_50000000 | 0x200;
  _DAT_5000000c = _DAT_5000000c | 0x800;
  local_28 = 0x300;
  uStack_24 = 2;
  local_20 = 0;
  uStack_1c = 1;
  FUN_1001b1d8(DAT_100192ec,&local_28);
  piVar1[3] = 0;
  iVar4 = DAT_100192f8;
  _DAT_50000000 = _DAT_50000000 | 0x200;
  *piVar1 = DAT_100192f4;
  iVar2 = DAT_100192fc;
  piVar1[1] = iVar4;
  piVar1[9] = iVar2;
  piVar1[2] = 3;
  piVar1[4] = 0;
  piVar1[5] = 1;
  piVar1[8] = 0;
  FUN_1001be54(piVar1);
  iVar4 = *piVar1;
  piVar1[7] = piVar1[7] & 0xffffff3f;
  puVar3 = DAT_10019300;
  piVar1[7] = piVar1[7] | 0x40;
  *(int *)(iVar4 + 8) = piVar1[7];
  *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 1;
  *(undefined1 *)((int)puVar3 + 0x303) = 0x60;
  *puVar3 = 8;
  return;
}

