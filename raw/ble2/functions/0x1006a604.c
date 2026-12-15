// 功能：功能未能确认；函数体调用了 FUN_1003818a、FUN_10069efc。
// rea decompile_all
// name: FUN_1006a604
// address: 0x1006a604
// body: available
// range: 0x1006a604-0x1006a6a9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1006a604(int param_1,undefined1 *param_2,undefined4 param_3,undefined1 *param_4,
                undefined1 *param_5,undefined4 param_6,undefined4 param_7,undefined1 *param_8,
                undefined1 *param_9)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_74 [28];
  undefined1 auStack_58 [28];
  undefined2 local_3c [4];
  int iStack_34;
  undefined1 *puStack_30;
  undefined4 local_2c;
  undefined1 *puStack_28;
  
  iStack_34 = param_1;
  puStack_30 = param_2;
  local_2c = param_3;
  puStack_28 = param_4;
  FUN_1003818a(auStack_74,0x1c);
  FUN_1003818a(auStack_58,0x1c);
  iVar2 = DAT_1006a6ac;
  iVar1 = *(int *)(DAT_1006a6ac + param_1 * 4);
  local_3c[0] = *(undefined2 *)(iVar1 + 6);
  if ((*(int *)(iVar1 + 0xc) == 0) ||
     (iVar1 = FUN_10069efc(*(int *)(iVar1 + 0xc),*(undefined1 *)(iVar1 + 0x18),local_3c,auStack_74),
     iVar1 == 0)) {
    iVar1 = *(int *)(iVar2 + param_1 * 4);
    iVar2 = *(int *)(iVar1 + 0x10);
    if ((iVar2 == 0) ||
       (iVar1 = FUN_10069efc(iVar2,*(undefined1 *)(iVar1 + 0x18),local_3c,auStack_58), iVar1 == 0))
    {
      iVar1 = FUN_10069c58(param_1,param_2,param_4,param_5,param_6,param_7,param_8,auStack_74,
                           auStack_58);
      if (iVar1 == 0) {
        uVar3 = FUN_1006a900(*param_4,*param_5);
        FUN_1006a92c(param_1,*param_2,local_2c,uVar3,*param_8,*param_9);
      }
    }
  }
  return iVar1;
}

