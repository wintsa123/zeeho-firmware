// 功能：功能未能确认；函数体调用了 FUN_0101aab4、FUN_01019360。
// rea decompile_all
// name: FUN_010183a4
// address: 0x10183a4
// body: available
// range: 0x10183a4-0x1018401 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_010183a4(int *param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0101aab4(param_2);
  piVar1 = DAT_01018404;
  iVar2 = 0;
  if ((*DAT_01018404 != 0) && (iVar2 = FUN_01019360(param_2), iVar2 != -1)) {
    iVar2 = iVar2 - *piVar1;
  }
  piVar1 = DAT_0101840c;
  iVar4 = 0;
  for (piVar3 = (int *)*DAT_01018408; piVar3 != (int *)0x0; piVar3 = (int *)piVar3[1]) {
    iVar4 = iVar4 + *piVar3;
  }
  *DAT_0101840c = iVar2;
  piVar1[8] = iVar4;
  piVar1[7] = iVar2 - iVar4;
  FUN_0101aac4(param_2);
  iVar2 = piVar1[1];
  iVar4 = piVar1[2];
  *param_1 = *piVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar4;
  iVar2 = piVar1[4];
  iVar4 = piVar1[5];
  param_1[3] = piVar1[3];
  param_1[4] = iVar2;
  param_1[5] = iVar4;
  iVar2 = piVar1[7];
  iVar4 = piVar1[8];
  param_1[6] = piVar1[6];
  param_1[7] = iVar2;
  param_1[8] = iVar4;
  param_1[9] = piVar1[9];
  return param_1;
}

