// 功能：功能未能确认；函数体调用了 FUN_0002620c、FUN_0001cd3e。
// rea decompile_all
// name: FUN_0005a670
// address: 0x5a670
// body: available
// range: 0x5a670-0x5a75b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0005a670(void)

{
  int iVar1;
  int iVar2;
  undefined1 local_50;
  undefined1 local_4f;
  undefined2 local_4c;
  undefined4 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_2f;
  undefined2 local_2e;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_25;
  
  iVar1 = DAT_0005a75c;
  local_50 = 1;
  local_4f = 9;
  local_4c = 1;
  FUN_0002620c(DAT_0005a75c,0x42,&local_50);
  FUN_0001cd3e(iVar1 + 0x10c,0x1b,3);
  *(uint *)(*(int *)(iVar1 + 0x10c) + 0x6c) = *(uint *)(*(int *)(iVar1 + 0x10c) + 0x6c) | 0x40;
  *(uint *)(*(int *)(iVar1 + 0x10c) + 0x6c) = *(uint *)(*(int *)(iVar1 + 0x10c) + 0x6c) | 0x20;
  FUN_0001bb68(&local_3c);
  local_34 = 1;
  local_38 = DAT_0005a760;
  local_2f = 0;
  local_32 = 0;
  local_33 = 1;
  local_2e = 8;
  local_25 = 1;
  local_2c = 2;
  local_2b = 0;
  local_3c = DAT_0005a764;
  iVar2 = iVar1 + 0x1c0;
  FUN_0001be9c(iVar2,&local_3c);
  *(uint *)(*(int *)(iVar1 + 0x1c0) + 0x60) = *(uint *)(*(int *)(iVar1 + 0x1c0) + 0x60) | 0x200000;
  FUN_0001bda0(iVar2,0);
  FUN_0001bcd6(iVar2,1,0);
  FUN_0001bcd6(iVar2,2,0);
  FUN_0001bcd6(iVar2,0x100,0);
  FUN_0001bcd6(iVar2,0x200,0);
  FUN_0001bcd6(iVar2,0x800,0);
  FUN_0001bcd6(iVar2,0x1000,0);
  FUN_00020c24(0x1b);
  return;
}

