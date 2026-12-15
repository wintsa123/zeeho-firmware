// 功能：功能未能确认；函数体调用了 FUN_10073298。
// rea decompile_all
// name: FUN_1005f6ec
// address: 0x1005f6ec
// body: available
// range: 0x1005f6ec-0x1005f7f1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1005f6ec(uint *param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  
  uVar8 = (param_3 & 0x1fffff) >> 8;
  uVar2 = 0;
  if (uVar8 != 0) {
    uVar10 = (param_3 & 0xffffff) >> 0x15;
    if ((int)(param_3 << 0x18) < 0) {
      iVar3 = 300;
    }
    else {
      iVar3 = 0x1e;
    }
    iVar4 = FUN_10073298();
    if (iVar4 == 0) {
      uVar5 = (uint)*(ushort *)(DAT_1005f7f4 + 0xdc);
    }
    else {
      uVar5 = (uint)*(byte *)(DAT_1005f7f4 + 0xe0);
    }
    if ((int)(param_3 << 0x19) < 0) {
      iVar4 = 0x32;
    }
    else {
      iVar4 = 500;
    }
    iVar6 = DAT_1005f7fc + (uint)*DAT_1005f7f8 + param_2 * 0x24;
    iVar1 = *(int *)(iVar6 + 8);
    bVar12 = -1 < (int)(param_3 << 0x18);
    if (bVar12) {
      uVar9 = 0x1e;
    }
    else {
      uVar9 = 300;
    }
    if (bVar12) {
      iVar11 = 0x1e;
    }
    else {
      iVar11 = 300;
    }
    if (bVar12) {
      iVar7 = 0x1e;
    }
    else {
      iVar7 = 300;
    }
    iVar4 = (iVar7 + (iVar11 * uVar8 * (iVar4 + uVar5)) / DAT_1005f800) * 2;
    uVar5 = iVar4 + 0x1c;
    uVar8 = (((0x270 - (*(ushort *)(iVar6 + 0xc) & 0x3ff) & 0xffff) +
             (iVar3 * uVar8 + (uVar9 >> 1)) * 2) - uVar5) +
            (uint)*(ushort *)(DAT_1005f804 + (uint)(*(ushort *)(iVar6 + 6) >> 0xe) * 2) * -2;
    *(undefined1 *)((int)param_1 + 0x11) = *(undefined1 *)(DAT_1005f808 + uVar10);
    *(byte *)(param_1 + 4) = (byte)param_3 & 0x3f;
    *param_1 = iVar1 + (int)uVar8 / 0x271 & 0xfffffff;
    *(short *)(param_1 + 1) = (short)uVar8 + (short)(uVar8 / 0x271) * -0x271;
    param_1[3] = uVar5;
    if (uVar10 == 2) {
      param_1[3] = iVar4 + 0xe0;
    }
    uVar2 = 1;
  }
  return CONCAT44(param_1,uVar2);
}

