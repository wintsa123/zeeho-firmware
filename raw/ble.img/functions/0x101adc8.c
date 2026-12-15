// 功能：功能未能确认；检查 param_3 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0101adc8
// address: 0x101adc8
// body: available
// range: 0x101adc8-0x101ae61 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0101adc8(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = param_1;
  if ((param_3 & 3) != 0) {
    param_2 = FUN_0101ab76(param_1,param_2,*(undefined4 *)(((param_3 & 3) - 1) * 4 + DAT_0101ae64),0
                           ,param_1,param_2,param_3);
  }
  param_3 = (int)param_3 >> 2;
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x24) == 0) {
      puVar1 = (undefined4 *)FUN_01018294(0x10);
      *(undefined4 **)(param_1 + 0x24) = puVar1;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = 0;
      puVar1[3] = 0;
    }
    iVar4 = *(int *)(param_1 + 0x24);
    puVar1 = *(undefined4 **)(iVar4 + 8);
    uVar3 = param_2;
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)FUN_0101ac82(param_1,DAT_0101ae68);
      *(undefined4 **)(iVar4 + 8) = puVar1;
      *puVar1 = 0;
    }
    while( true ) {
      param_2 = uVar3;
      if ((param_3 & 1) != 0) {
        param_2 = FUN_0101ac94(param_1,uVar3,puVar1);
        FUN_0101ab44(param_1,uVar3);
      }
      param_3 = (int)param_3 >> 1;
      if (param_3 == 0) break;
      puVar2 = (undefined4 *)*puVar1;
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)FUN_0101ac94(param_1,puVar1,puVar1);
        *puVar1 = puVar2;
        *puVar2 = 0;
      }
      puVar1 = puVar2;
      uVar3 = param_2;
    }
  }
  return CONCAT44(iVar5,param_2);
}

