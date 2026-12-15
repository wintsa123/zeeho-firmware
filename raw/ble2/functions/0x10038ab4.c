// 功能：功能未能确认；函数体调用了 FUN_1003813c、FUN_10039c20。
// rea decompile_all
// name: FUN_10038ab4
// address: 0x10038ab4
// body: available
// range: 0x10038ab4-0x10038b67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10038ab4(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_f8 [32];
  undefined1 auStack_d8 [32];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  byte local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar2 = 0;
  do {
    local_98[iVar2] = 0;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  iVar2 = 0;
  do {
    local_78[iVar2] = *(undefined1 *)(param_1 + (0x1f - iVar2));
    local_58[iVar2] = *(undefined1 *)(param_2 + (0x1f - iVar2));
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x20);
  iVar2 = 0;
  do {
    *(undefined1 *)((int)&local_28 + iVar2) = *(undefined1 *)(param_3 + (0xf - iVar2));
    local_58[iVar2 + 0x20] = *(undefined1 *)(param_4 + (0xf - iVar2));
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x10);
  FUN_1003813c(auStack_f8,local_78,0x20);
  FUN_1003813c(auStack_d8,local_58,0x20);
  local_b8 = local_28;
  uStack_b4 = uStack_24;
  uStack_b0 = uStack_20;
  uStack_ac = uStack_1c;
  local_a8 = local_38;
  uStack_a4 = uStack_34;
  uStack_a0 = uStack_30;
  uStack_9c = uStack_2c;
  FUN_10039c20(auStack_f8,0x300,local_98);
  uVar1 = (uint)local_98[0x1f] + (uint)local_98[0x1c] * 0x1000000 +
          (uint)local_98[0x1d] * 0x10000 + (uint)local_98[0x1e] * 0x100;
  *param_5 = uVar1 - DAT_10038b68 * (uVar1 / DAT_10038b68);
  return;
}

