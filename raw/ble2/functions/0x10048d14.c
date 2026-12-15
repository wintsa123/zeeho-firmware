// 功能：功能未能确认；可见将 param_1 写入 iVar2 偏移 0x18 处的操作。
// rea decompile_all
// name: FUN_10048d14
// address: 0x10048d14
// body: available
// range: 0x1003b5dc-0x1003b625 inclusive
// range: 0x1003b628-0x1003b639 inclusive
// range: 0x10048d14-0x10048d51 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x1003b5f0) */

void FUN_10048d14(undefined2 param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_98 [128];
  
  iVar2 = FUN_10048cf4();
  if (iVar2 == 0) {
    iVar2 = FUN_10048888(0x1c,1);
    *(undefined2 *)(iVar2 + 0x18) = param_1;
    *(undefined2 *)(iVar2 + 0x1a) = param_2;
    FUN_1003b57c(iVar2 + 4,DAT_10048d54,iVar2);
    FUN_1003b2d6(DAT_10048d58,iVar2);
  }
  uVar1 = DAT_1003b63c;
  *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & DAT_1003b63c;
  if (param_3 == 0) {
    param_3 = 1;
  }
  FUN_1003b440(auStack_98 + 0x80);
  *(int *)(iVar2 + 0x10) = param_3;
  *(uint *)(iVar2 + 0x14) = *(uint *)(iVar2 + 0x14) & 0xffffff00 | uVar1 & 0xff;
  iVar2 = FUN_1003b588(iVar2 + 4);
  if (iVar2 != 0) {
    FUN_1003b4dc();
  }
  return;
}

