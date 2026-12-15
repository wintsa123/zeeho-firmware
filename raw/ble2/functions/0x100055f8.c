// 功能：功能未能确认；函数体调用了 FUN_10001790、FUN_10028468。
// rea decompile_all
// name: FUN_100055f8
// address: 0x100055f8
// body: available
// range: 0x100055f8-0x10005713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100055f8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  
  iVar1 = DAT_10005720;
  uVar6 = *(uint *)(DAT_10005720 + 8);
  if ((uVar6 == 0) || (uVar6 <= param_1)) {
    FUN_10001790(DAT_10005718,1,0x34c,DAT_1000571c,param_1,uVar6);
    return 0x108;
  }
  uVar6 = uVar6 - 1;
  if (param_1 < uVar6) {
    puVar8 = (undefined4 *)(DAT_10005720 + param_1 * 0x28 + 0x3a8);
    puVar11 = (undefined4 *)(DAT_10005720 + (param_1 + 0xac) * 8);
    iVar9 = param_1 * 0x54 + DAT_10005720 + 0xc;
    do {
      FUN_10028468(iVar9,iVar9 + 0x54,0x54,param_4);
      param_1 = param_1 + 1;
      puVar2 = puVar8;
      puVar14 = puVar8 + 10;
      do {
        puVar13 = puVar14;
        puVar7 = puVar2;
        uVar3 = puVar13[1];
        uVar4 = puVar13[2];
        uVar5 = puVar13[3];
        puVar14 = puVar13 + 4;
        *puVar7 = *puVar13;
        puVar7[1] = uVar3;
        puVar7[2] = uVar4;
        puVar7[3] = uVar5;
        puVar2 = puVar7 + 4;
      } while (puVar14 != puVar8 + 0x12);
      uVar3 = puVar13[5];
      puVar7[4] = *puVar14;
      puVar7[5] = uVar3;
      *puVar11 = puVar11[2];
      puVar11[1] = puVar11[3];
      param_4 = puVar11 + 2;
      uVar6 = *(int *)(iVar1 + 8) - 1;
      puVar8 = puVar8 + 10;
      puVar11 = puVar11 + 2;
      iVar9 = iVar9 + 0x54;
    } while (param_1 < uVar6);
  }
  iVar9 = DAT_10005724;
  if (uVar6 < 0xb) {
    iVar10 = uVar6 * 0x54 + iVar1 + 0xc;
    iVar12 = iVar1 + uVar6 * 0x28 + 0x3a8;
    puVar8 = (undefined4 *)(iVar1 + (uVar6 + 0xac) * 8);
    do {
      FUN_100284b8(iVar10,0,0x54);
      iVar10 = iVar10 + 0x54;
      FUN_100284b8(iVar12,0,0x28);
      *puVar8 = 0;
      puVar8[1] = 0;
      iVar12 = iVar12 + 0x28;
      puVar8 = puVar8 + 2;
    } while (iVar9 != iVar10);
  }
  uVar4 = DAT_10005718;
  uVar3 = DAT_10005714;
  iVar9 = *(int *)(iVar1 + 8) + -1;
  *(int *)(iVar1 + 8) = iVar9;
  FUN_10001790(uVar4,3,0x35c,uVar3,iVar9);
  return 0;
}

