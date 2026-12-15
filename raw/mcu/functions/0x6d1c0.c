// 功能：功能未能确认；可见将 param_2 写入 iVar2 偏移 0x208 处的操作。
// rea decompile_all
// name: FUN_0006d1c0
// address: 0x6d1c0
// body: available
// range: 0x6d1c0-0x6d2ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0006d1c0(int param_1,undefined4 param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar2 = DAT_0006d2b4;
  uVar3 = *DAT_0006d2b0;
  uVar5 = DAT_0006d2b0[1];
  if (param_1 == 0) {
    if (*(int *)(DAT_0006d2b4 + 0x208) != -1) {
      return true;
    }
    *(undefined2 *)(DAT_0006d2b4 + 0x20c) = 0;
    *(undefined4 *)(iVar2 + 0x208) = param_2;
  }
  else if (param_1 == 1) {
    *(undefined4 *)(DAT_0006d2b4 + 0x208) = param_2;
    *(short *)(iVar2 + 0x20c) = *(short *)(iVar2 + 0x20c) + 1;
  }
  else if (param_1 == 2) {
    *(short *)(DAT_0006d2b4 + 0x20c) = *(short *)(DAT_0006d2b4 + 0x20c) + 1;
    *(undefined4 *)(iVar2 + 0x208) = param_2;
  }
  else {
    if (param_1 != 3) {
      return true;
    }
    *(undefined4 *)(DAT_0006d2b4 + 0x208) = param_2;
  }
  iVar4 = FUN_0004bcb0(0xe,DAT_0006d2b8);
  iVar2 = DAT_0006d2b4;
  if (iVar4 != 0) {
    *(undefined4 *)(DAT_0006d2b4 + 0x208) = uVar3;
    *(undefined4 *)(iVar2 + 0x20c) = uVar5;
    *(undefined2 *)(iVar2 + 0x20e) = 0;
    FUN_0004bcb0(0xe,iVar2 + 500);
  }
  else {
    uVar1 = (ulonglong)DAT_0006d2bc * (ulonglong)*(uint *)(DAT_0006d2b4 + 0x208) >> 0x23;
    *DAT_0006d2c0 = (short)uVar1;
    FUN_00046a30(0x8b);
    FUN_00079374();
    *(undefined2 *)(iVar2 + 0x20e) = 1;
    FUN_0004bcb0(0xe,iVar2 + 500);
    FUN_00040c88(3,PTR_s_DATA_HANDLE_0006d2cc,PTR_s____Application_src_App_DASH_DASH_0006d2c8,0x2ba0
                 ,PTR_s_MaintainceOdo>>_d__Reset_by__d__0006d2c4,(uint)uVar1 & 0xffff,param_1);
  }
  return iVar4 != 0;
}

