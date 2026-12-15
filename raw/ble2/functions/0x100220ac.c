// 功能：功能未能确认；函数体调用了 FUN_100223d4。
// rea decompile_all
// name: FUN_100220ac
// address: 0x100220ac
// body: available
// range: 0x100220ac-0x10022107 inclusive
// range: 0x1003f460-0x1003f46f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100220ac(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  if ((((param_4 == 0x201e) || (param_4 == 0x2034)) || (param_4 == 0x2050)) || (param_4 == 0x207b))
  {
    if ((*(char *)(param_2 + 2) == '\a') || (*(char *)(param_2 + 2) == '\x02')) {
      uVar1 = 1;
    }
    else {
      uVar1 = 2;
    }
  }
  else {
    if (param_4 != 0x201f) goto LAB_100220d0;
    uVar1 = 0;
  }
  FUN_100223d4(uVar1);
LAB_100220d0:
  uVar2 = 0;
  do {
    if (*(ushort *)(DAT_1003f48c + uVar2 * 8) == param_4) {
      pcVar3 = *(code **)(DAT_1003f48c + uVar2 * 8 + 4);
      if (pcVar3 == (code *)0x0) {
        return 0;
      }
      uVar1 = (*pcVar3)(param_2,param_4,pcVar3,param_4,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
      return uVar1;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x4b);
  return 0;
}

