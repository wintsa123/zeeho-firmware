// 功能：功能未能确认；可见将 param_3 写入 iVar3 偏移 4 处的操作。
// rea decompile_all
// name: FUN_1005a590
// address: 0x1005a590
// body: available
// range: 0x1005a590-0x1005a623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005a590(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_24;
  
  iVar4 = *(int *)(DAT_1005a624 + param_1 * 4);
  local_24 = param_4;
  if (((*param_2 == 6) && ((*(byte *)(iVar4 + 0x7c) & 1) == 0)) &&
     (iVar2 = FUN_10059c1c(param_1), iVar2 != 0)) {
    FUN_1003b146(0x50);
  }
  iVar2 = DAT_1005a628;
  if (((param_2 != (byte *)0x0) && (iVar4 != 0)) && (*param_2 < 0x26)) {
    uVar1 = *(ushort *)(DAT_1005a628 + (uint)*param_2 * 0xc + 8);
    local_24 = CONCAT22(local_24._2_2_,uVar1);
    iVar3 = FUN_10048888(uVar1 + 0xc,1);
    *(undefined4 *)(iVar3 + 4) = param_3;
    iVar2 = FUN_1003b6e4(iVar3 + 9,param_2,&local_24,0x34,
                         *(undefined4 *)(iVar2 + (uint)*param_2 * 0xc + 4));
    if (iVar2 == 0) {
      *(char *)(iVar3 + 8) = (char)local_24;
      FUN_1003b2d6(iVar4 + 0x20,iVar3);
      FUN_1005a6d4(param_1);
    }
  }
  return;
}

