// 功能：功能未能确认；函数体调用了 FUN_000783e4、FUN_00079500。
// rea decompile_all
// name: FUN_00079848
// address: 0x79848
// body: available
// range: 0x79848-0x798b1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00079848(undefined4 param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined1 uVar3;
  undefined4 uVar4;
  
  iVar2 = DAT_000798b4;
  uVar4 = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(DAT_000798b4 + 0x138) = *(undefined4 *)param_2;
  *(undefined4 *)(iVar2 + 0x13c) = uVar4;
  cVar1 = param_2[10];
  *(undefined2 *)(iVar2 + 0x140) = *(undefined2 *)(param_2 + 8);
  *(char *)(iVar2 + 0x142) = cVar1;
  *(uint *)(DAT_000798b8 + 0x104) = (uint)*(ushort *)(iVar2 + 0x13d) * 10;
  FUN_000783e4(*(undefined1 *)(iVar2 + 0x13b));
  FUN_00079500(*(undefined1 *)(iVar2 + 0x138));
  if (*param_2 == '\0') {
    if (*DAT_000798bc != '\0') {
      uVar3 = FUN_00041d7c();
      FUN_00079830(uVar3);
      *DAT_000798bc = *param_2;
    }
  }
  else if ((*param_2 == '\x01') && (*DAT_000798bc != '\x01')) {
    *DAT_000798bc = '\x01';
  }
  return;
}

