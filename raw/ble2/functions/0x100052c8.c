// 功能：功能未能确认；函数体调用了 FUN_10001790、FUN_1002844c。
// rea decompile_all
// name: FUN_100052c8
// address: 0x100052c8
// body: available
// range: 0x100052c8-0x10005383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100052c8(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_28;
  undefined4 uStack_24;
  
  iVar1 = DAT_10005384;
  if (*(uint *)(DAT_10005384 + 8) <= param_1) {
    FUN_10001790(DAT_1000538c,1,0x2ea,DAT_10005398,param_1,*(uint *)(DAT_10005384 + 8));
    return 0x108;
  }
  if (0x54 < param_3) {
    FUN_10001790(DAT_1000538c,1,0x2ee,DAT_1000539c,param_3,0x54);
    return 0x108;
  }
  iVar6 = param_1 * 0x54 + DAT_10005384 + 0xc;
  iVar4 = FUN_1002844c(iVar6);
  if (iVar4 == 0) {
    FUN_10001790(DAT_1000538c,3,0x2f2,DAT_10005394);
    return 0;
  }
  FUN_10001790(DAT_1000538c,3,0x2f6,DAT_10005388,param_1);
  FUN_10028468(iVar6,param_2,param_3);
  uVar3 = FUN_100012b8(iVar1 + 8,*(undefined2 *)(iVar1 + 4));
  puVar2 = DAT_10005390;
  *(undefined2 *)(iVar1 + 6) = uVar3;
  local_28 = *puVar2;
  uStack_24 = puVar2[1];
  uVar5 = FUN_10004964(&local_28,iVar1,0x5b8);
  return uVar5;
}

