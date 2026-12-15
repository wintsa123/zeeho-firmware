// 功能：功能未能确认；函数体调用了 FUN_1001b024、FUN_10029140。
// rea decompile_all
// name: FUN_10028574
// address: 0x10028574
// body: available
// range: 0x10028574-0x100285cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_10028574(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = DAT_100285cc;
  FUN_1001b024(param_2);
  iVar2 = 0;
  if ((*piVar1 != 0) && (iVar2 = FUN_10029140(param_2,0), iVar2 != -1)) {
    iVar2 = iVar2 - *piVar1;
  }
  piVar1 = DAT_100285d4;
  iVar4 = 0;
  for (piVar3 = (int *)*DAT_100285d0; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    iVar4 = iVar4 + *piVar3;
  }
  *DAT_100285d4 = iVar2;
  piVar1[7] = iVar2 - iVar4;
  piVar1[8] = iVar4;
  FUN_1001b044(param_2);
  iVar2 = piVar1[1];
  iVar4 = piVar1[2];
  iVar5 = piVar1[3];
  *param_1 = *piVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar4;
  param_1[3] = iVar5;
  iVar2 = piVar1[5];
  iVar4 = piVar1[6];
  iVar5 = piVar1[7];
  param_1[4] = piVar1[4];
  param_1[5] = iVar2;
  param_1[6] = iVar4;
  param_1[7] = iVar5;
  iVar2 = piVar1[9];
  param_1[8] = piVar1[8];
  param_1[9] = iVar2;
  return param_1;
}

