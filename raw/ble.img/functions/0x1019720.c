// 功能：功能未能确认；函数体调用了 FUN_0101a824、FUN_010197f4。
// rea decompile_all
// name: FUN_01019720
// address: 0x1019720
// body: available
// range: 0x1019720-0x10197bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da82c361278bfe00901d5f174c359196a4753ccf2aa7271db0fa743a3c8ab6de
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x1000000 and seeds the entry 0x101c14c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_01019720(int param_1,byte param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0101a824();
  }
  if (param_3 == DAT_010197c0) {
    param_3 = *(int **)(param_1 + 4);
  }
  else if (param_3 == DAT_010197c4) {
    param_3 = *(int **)(param_1 + 8);
  }
  else if (param_3 == DAT_010197c8) {
    param_3 = *(int **)(param_1 + 0xc);
  }
  param_3[2] = param_3[6];
  if ((((int)((uint)*(ushort *)(param_3 + 3) << 0x1c) < 0) && (param_3[4] != 0)) ||
     (iVar1 = FUN_010197f4(param_1,param_3), iVar1 == 0)) {
    iVar1 = *param_3 - param_3[4];
    uVar5 = (uint)param_2;
    if (param_3[5] <= iVar1) {
      iVar2 = FUN_0101a6e0(param_1,param_3,param_3[4],param_3[5],param_4);
      iVar1 = 0;
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
    param_3[2] = param_3[2] + -1;
    pbVar4 = (byte *)*param_3;
    pbVar3 = pbVar4 + 1;
    *param_3 = (int)pbVar3;
    *pbVar4 = param_2;
    iVar2 = param_3[5];
    if (iVar2 != iVar1 + 1) {
      iVar2 = (uint)*(ushort *)(param_3 + 3) << 0x1f;
      if (-1 < iVar2) {
        return uVar5;
      }
      if (uVar5 != 10) {
        return uVar5;
      }
    }
    iVar1 = FUN_0101a6e0(param_1,param_3,pbVar3,iVar2,param_4);
    if (iVar1 == 0) {
      return uVar5;
    }
  }
  return 0xffffffff;
}

