// 功能：功能未能确认；可见将 0xfa 写入 puVar1 偏移 0x6c 处的操作。
// rea decompile_all
// name: FUN_10054e3c
// address: 0x10054e3c
// body: available
// range: 0x10054e3c-0x10054f01 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10054e3c(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 in_r3;
  undefined4 local_18;
  
  local_18 = in_r3;
  FUN_1003818a(DAT_10054f04,0x1b4);
  FUN_10054b70();
  puVar2 = DAT_10054f08;
  puVar1 = DAT_10054f04;
  *(undefined1 *)(DAT_10054f04 + 0x6b) = 0;
  local_18._0_1_ = 6;
  iVar4 = (*(code *)*puVar2)(1,&local_18,puVar1);
  puVar3 = DAT_10054f0c;
  if (iVar4 != 0) {
    *puVar1 = *DAT_10054f0c;
    *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar3 + 1);
  }
  local_18._0_1_ = 2;
  iVar4 = (*(code *)*puVar2)(7,&local_18,DAT_10054f10);
  if (iVar4 != 0) {
    *(undefined1 *)(puVar1 + 0x6c) = 0xfa;
  }
  local_18._0_1_ = 1;
  iVar4 = (*(code *)*puVar2)(8,&local_18,DAT_10054f10 + 1);
  if (iVar4 != 0) {
    *(undefined1 *)((int)puVar1 + 0x1b1) = 10;
  }
  local_18._0_1_ = 1;
  iVar4 = (*(code *)*puVar2)(9,&local_18,DAT_10054f10 + 2);
  if (iVar4 != 0) {
    *(undefined1 *)((int)puVar1 + 0x1b2) = 0x14;
  }
  local_18 = CONCAT31(local_18._1_3_,8);
  iVar5 = (*(code *)*puVar2)(0x2d,&local_18,DAT_10054f10 + -0x18);
  puVar1 = DAT_10054f14;
  iVar4 = DAT_10054f10;
  if (iVar5 != 0) {
    *(undefined4 *)(DAT_10054f10 + -0x18) = *DAT_10054f14;
    *(undefined4 *)(iVar4 + -0x14) = puVar1[1];
  }
  FUN_100585f8(DAT_10054f04,DAT_10054f10 + -0xc);
  FUN_10054ff0();
  FUN_1005598c();
  FUN_10056660();
  FUN_10056f24();
  FUN_100516d4();
  FUN_100543ec();
  return;
}

