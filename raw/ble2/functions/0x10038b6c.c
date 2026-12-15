// 功能：功能未能确认；函数体调用了 FUN_10038d0c。
// rea decompile_all
// name: FUN_10038b6c
// address: 0x10038b6c
// body: available
// range: 0x10038b6c-0x10038c11 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_10038b6c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined4 local_5c;
  undefined4 local_58;
  undefined2 local_54;
  undefined4 local_52;
  undefined2 local_4e;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined1 local_44 [16];
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined2 local_20;
  
  uVar2 = 0;
  do {
    *(undefined1 *)((int)&local_24 + uVar2) = *(undefined1 *)(param_2 + (5 - uVar2));
    *(undefined1 *)((int)&local_2c + uVar2) = *(undefined1 *)(param_3 + (5 - uVar2));
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 6);
  uVar2 = 0;
  do {
    local_44[uVar2 + 0x10] = *(undefined1 *)(param_4 + (7 - uVar2));
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 8);
  uVar2 = 0;
  do {
    local_44[uVar2] = *(undefined1 *)(param_1 + (0xf - uVar2));
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x10);
  local_5c = DAT_10038c14;
  local_58 = local_24;
  local_54 = local_20;
  local_52 = local_2c;
  local_4e = local_28;
  local_4c = local_34;
  uStack_48 = uStack_30;
  iVar1 = FUN_10038d0c(local_44,0x80,&local_5c,0xc0);
  uVar2 = 0;
  do {
    *(undefined1 *)(param_5 + uVar2) = *(undefined1 *)(iVar1 + (0xf - uVar2));
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 0x10);
  return param_5;
}

