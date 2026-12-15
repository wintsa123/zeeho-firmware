// 功能：功能未能确认；函数体调用了 FUN_00042000、FUN_0002fe36。
// rea decompile_all
// name: FUN_000422dc
// address: 0x422dc
// body: available
// range: 0x422dc-0x422e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 19d1f2b62479cbdfc012c09b804caea47883a28b9da1e95050dd92e34e0ccc2e
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x18000 and seeds the entry 0x18480. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000422dc(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  char *pcVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  short *psVar8;
  uint uVar9;
  short *psVar10;
  short asStack_1c [2];
  
  if (*DAT_00042470 != '\x01') {
    return;
  }
  if ((*DAT_00042474 == '\0') && (*DAT_00042474 = '\x01', *DAT_00042480 != -1)) {
    uVar9 = 0;
    do {
      uVar9 = uVar9 + 1 & 0xff;
    } while (DAT_00042480[uVar9 * 3] != -1);
    if ((uVar9 * 3 != 0) && (FUN_00042000(DAT_00042484,DAT_00042480), *DAT_00042470 != '\x01')) {
      return;
    }
  }
  uVar3 = DAT_00042488;
  uVar9 = DAT_0004247c;
  psVar10 = DAT_00042478 + 0x78;
  psVar8 = DAT_00042478;
  do {
    if (*psVar8 == 1) {
      asStack_1c[0] = psVar8[1];
      iVar6 = *(int *)(psVar8 + 4);
      *(uint *)(psVar8 + 4) = iVar6 + 1U;
      if ((((uint)((ulonglong)uVar9 * (ulonglong)*(uint *)(psVar8 + 2) >> 0x22) <= iVar6 + 1U) &&
          (iVar6 = FUN_0002fe36(uVar3,asStack_1c), iVar6 == 0)) &&
         (iVar6 = FUN_0002fd82(uVar3,asStack_1c), iVar6 == 0)) {
        psVar8[4] = 0;
        psVar8[5] = 0;
      }
    }
    psVar8 = psVar8 + 6;
  } while (psVar8 != psVar10);
  iVar6 = FUN_0002fdb0(DAT_00042488);
  if (iVar6 != 0) {
    asStack_1c[0] = 0x101;
    FUN_00046388(DAT_00042498,asStack_1c,0);
  }
  asStack_1c[0] = 0x121;
  iVar7 = (int)*DAT_0004248c;
  iVar6 = (int)*DAT_00042490;
  if (iVar7 != iVar6) {
    bVar2 = false;
    bVar1 = bVar2;
    while (*(int *)(DAT_00042494 + iVar7 * 0xc) != -1) {
      iVar7 = (int)(char)((char)iVar7 + '\x01');
      bVar2 = true;
      if (iVar6 != 0) {
        bVar2 = true;
        iVar6 = 0;
        bVar1 = bVar2;
      }
    }
    if (bVar1) {
      *DAT_00042490 = (char)iVar6;
    }
    if (bVar2) {
      *DAT_0004248c = (char)iVar7;
    }
    puVar5 = DAT_0004249c;
    if ((iVar7 != 0) &&
       (*DAT_0004249c = *DAT_0004249c + 1, iVar6 = DAT_00042494, pcVar4 = DAT_00042490, 0 < iVar7))
    {
      uVar9 = 0;
      do {
        iVar7 = iVar6 + uVar9 * 0xc;
        if (*(int *)(iVar7 + 8) == (uint)*puVar5 * 5) {
          *pcVar4 = *pcVar4 + '\x01';
          iVar7 = FUN_00045da4(DAT_00042484,*(undefined4 *)(iVar6 + uVar9 * 0xc),
                               *(undefined4 *)(iVar7 + 4),asStack_1c);
          if (((iVar7 == 0) && (iVar7 = FUN_0002fe36(DAT_00042488,asStack_1c), iVar7 == 0)) &&
             (iVar7 = FUN_0002fd82(DAT_00042488,asStack_1c), iVar7 != 0)) {
            FUN_00040c88(1,DAT_000424a8,DAT_000424a4,0x139,DAT_000424a0);
          }
        }
        uVar9 = uVar9 + 1 & 0xff;
      } while ((int)uVar9 < (int)*DAT_0004248c);
    }
  }
  return;
}

