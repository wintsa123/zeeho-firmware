// 功能：功能未能确认；可见将 0 写入 iVar7 偏移 0xe 处的操作。
// rea decompile_all
// name: FUN_1005509c
// address: 0x1005509c
// body: available
// range: 0x1005509c-0x100551df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1005509c(void)

{
  ushort *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int local_2c;
  uint local_28;
  
  iVar8 = *DAT_100551e0;
  iVar2 = FUN_10057364(5);
  iVar6 = DAT_100551e4;
  if (iVar2 == 0) {
    return;
  }
  uVar9 = (uint)*(byte *)(DAT_100551e4 + 0x1ac);
  uVar3 = FUN_1003da70(uVar9);
  FUN_1005739c();
  iVar2 = DAT_100551f0;
  puVar1 = DAT_100551ec;
  if ((*(char *)(iVar8 + 0x3a) == '\x02') && (-1 < (int)((uint)*DAT_100551e8 << 0x16))) {
    return;
  }
  if ((uVar3 & 7) != 0) {
    return;
  }
  iVar7 = 0;
  local_28 = (uint)*(ushort *)((uint)*DAT_100551ec + uVar9 * 0x18 + DAT_100551f0 + 0xc);
  if (((*(char *)(iVar8 + 0x39) != '\0') && ((int)(uVar3 << 0x17) < 0)) &&
     (iVar4 = FUN_10057364(5), iVar4 != 0)) {
    uVar10 = (uint)*(byte *)(iVar6 + 0x1ac);
    uVar5 = FUN_1003da70(uVar10);
    if ((uVar5 & 7) == 0) {
      iVar6 = FUN_1003d848(uVar10);
      uVar5 = (*(ushort *)((uint)*puVar1 + uVar10 * 0x18 + iVar2 + 6) & 0x7ff) >> 3;
      iVar7 = FUN_100489c0(0x501,0,0xff,uVar5 + 0x10);
      *(char *)(iVar7 + 0xe) = (char)uVar5;
      FUN_1003813c(iVar7 + 0xf,iVar6 + iVar2,uVar5);
    }
    FUN_1005739c();
    if (iVar7 != 0) goto LAB_1005516e;
  }
  iVar7 = FUN_100489c0(0x501,0,0xff,0x10);
  *(undefined1 *)(iVar7 + 0xe) = 0;
LAB_1005516e:
  FUN_10058868(local_28,0,iVar7,iVar7 + 7,0,&local_2c,iVar7 + 6);
  uVar5 = local_2c * 4 - *(int *)((uint)*DAT_100551f4 + iVar2 + 0x232);
  if ((int)uVar5 < 0) {
    uVar5 = uVar5 + 0x10000000;
  }
  *(short *)(iVar7 + 10) = (short)((uVar5 & 0x1ffff) >> 2);
  *(char *)(iVar7 + 0xc) = (char)*(undefined2 *)((uint)*puVar1 + uVar9 * 0x18 + iVar2 + 8);
  *(byte *)(iVar7 + 0xd) = (byte)(uVar3 >> 8) & 1;
  FUN_10048a00(iVar7);
  if (*(byte *)(iVar8 + 0x3c) < *(byte *)(iVar8 + 0x3b)) {
    *(byte *)(iVar8 + 0x3c) = *(byte *)(iVar8 + 0x3c) + 1;
  }
  return;
}

