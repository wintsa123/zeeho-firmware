// 功能：功能未能确认；函数体调用了 FUN_10038d0c。
// rea decompile_all
// name: FUN_10038c9c
// address: 0x10038c9c
// body: available
// range: 0x10038c9c-0x10038d09 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10038c9c(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 local_24 [16];
  
  uVar1 = 0;
  do {
    iVar2 = 0xf - uVar1;
    local_24[uVar1 - 0x10] = *(undefined1 *)(param_2 + iVar2);
    local_24[uVar1 - 0x20] = *(undefined1 *)(param_3 + iVar2);
    local_24[uVar1] = *(undefined1 *)(param_1 + iVar2);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  local_64 = local_34;
  uStack_60 = uStack_30;
  uStack_5c = uStack_2c;
  uStack_58 = uStack_28;
  local_54 = local_44;
  uStack_50 = uStack_40;
  uStack_4c = uStack_3c;
  uStack_48 = uStack_38;
  iVar2 = FUN_10038d0c(local_24,0x80,&local_64,0x100);
  uVar1 = 0;
  do {
    *(undefined1 *)(param_4 + uVar1) = *(undefined1 *)(iVar2 + (0xf - uVar1));
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x10);
  return param_4;
}

