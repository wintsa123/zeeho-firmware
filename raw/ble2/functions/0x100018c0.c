// 功能：功能未能确认；函数体调用了 FUN_100292d0、FUN_10019654。
// rea decompile_all
// name: FUN_100018c0
// address: 0x100018c0
// body: available
// range: 0x100018c0-0x1000193d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100018c0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  puVar2 = DAT_10001944;
  if (param_1 <= *DAT_10001940) {
    if ((undefined4 *)*DAT_10001944 != (undefined4 *)0x0) {
      uStack_8 = param_3;
      uStack_4 = param_4;
      iVar4 = FUN_100292d0(*(undefined4 *)*DAT_10001944,0x80,param_2,&uStack_8);
      if (iVar4 < 0x80) {
        piVar5 = (int *)*puVar2;
      }
      else {
        piVar5 = (int *)*puVar2;
        iVar6 = *piVar5;
        uVar1 = *(undefined1 *)(DAT_10001950 + 1);
        iVar4 = 0x80;
        *(undefined2 *)(iVar6 + 0x7d) = *DAT_10001950;
        *(undefined1 *)(iVar6 + 0x7f) = uVar1;
      }
      FUN_10019654(*piVar5,iVar4);
      piVar5 = (int *)*puVar2;
      iVar6 = *DAT_10001948;
      iVar4 = iVar4 + *piVar5;
      *piVar5 = iVar4;
      if (iVar6 - iVar4 < 0x80) {
        iVar6 = *DAT_1000194c;
        piVar5[2] = iVar4;
        *piVar5 = iVar6 + 0x10;
      }
      else {
        iVar6 = *DAT_1000194c;
      }
      uVar3 = FUN_100012b8(iVar6,0xe);
      *(undefined2 *)((int)piVar5 + 0xe) = uVar3;
    }
  }
  return;
}

