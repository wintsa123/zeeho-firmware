// 功能：功能未能确认；可见将 0 写入 iVar8 偏移 0x50 处的操作。
// rea decompile_all
// name: FUN_10062384
// address: 0x10062384
// body: available
// range: 0x10062384-0x10062589 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10062586 to 0x1003ce30 FUN_1003ce30 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10062384(int param_1)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  
  iVar1 = DAT_10062598;
  iVar8 = *DAT_1006258c;
  iVar10 = *(int *)(iVar8 + param_1 * 4);
  uVar3 = (uint)(byte)(*(char *)(iVar8 + 0x2c) * (*(char *)(DAT_10062590 + 2) + '\x02'));
  bVar12 = *(char *)(iVar8 + 0x50) == '\0';
  do {
    if (bVar12) {
      *(undefined1 *)(iVar8 + 0x50) = 0;
      goto LAB_1006257e;
    }
    bVar12 = true;
  } while (-1 < *(short *)((uint)*DAT_10062594 + uVar3 * 0x10 + DAT_10062598));
  puVar4 = (undefined1 *)FUN_100489c0(0x209,3,0xff,0x38);
  iVar9 = iVar8 + (uint)*(byte *)(DAT_1006259c + (uint)*(byte *)(iVar8 + 0x4e)) * 10;
  iVar5 = *(int *)(iVar8 + 0x54);
  uVar7 = iVar5 - (uint)*(ushort *)(iVar9 + 4) & 0xfffffff;
  uVar6 = (uint)*(ushort *)(iVar9 + 2);
  uVar7 = (uVar6 * 4 - (uVar7 - uVar6 * 4 * (uVar7 / (uVar6 * 4)))) + iVar5 & 0xfffffff;
  if ((uVar7 - iVar5 & 0xfffffff) <
      (uint)*(ushort *)((uint)*DAT_100625a0 + (uint)*(byte *)(iVar10 + 0x5a) * 0x94 + iVar1 + 0x54)
      << 2) {
    uVar7 = uVar7 + uVar6 * 4 & 0xfffffff;
  }
  FUN_1003818a(puVar4,0x38);
  puVar4[0x20] = *(byte *)(iVar8 + 0x33) & 1;
  puVar2 = DAT_100625a4;
  uVar6 = (uint)*(ushort *)(iVar8 + 0x4c);
  if (uVar6 == 0) {
    *(undefined4 *)(puVar4 + 0xe) = *(undefined4 *)(iVar10 + 0x36);
    *(undefined2 *)(puVar4 + 0x12) = *(undefined2 *)(iVar10 + 0x3a);
  }
  else {
    uVar11 = (int)(uVar6 - *DAT_100625a4) / 0x38 & 0xff;
    FUN_1003dfb4(puVar4 + 0xe,uVar6 + 0x1a & 0xffff,6);
    if (((int)((uint)*(byte *)(iVar8 + 0x32) << 0x1e) < 0) &&
       ((int)((uint)*(ushort *)((uint)*puVar2 + uVar11 * 0x38 + iVar1) << 0x18) < 0)) {
      FUN_1003dfb4(puVar4 + 2,*(short *)(iVar8 + 0x4c) + 0x30,6);
    }
    if ((int)((uint)*(ushort *)((uint)*puVar2 + uVar11 * 0x38 + iVar1) << 0x1c) < 0) {
      FUN_1003dfb4(puVar4 + 8,*(short *)(iVar8 + 0x4c) + 0x14,6);
      puVar4[0x20] = (byte)*(undefined2 *)((uint)*puVar2 + uVar11 * 0x38 + iVar1) & 1 | 2;
    }
  }
  *(undefined4 *)(puVar4 + 0x14) = *(undefined4 *)(iVar8 + 0x34);
  *(ushort *)(puVar4 + 0x18) = *(ushort *)(iVar9 + 2);
  *(undefined2 *)(puVar4 + 0x1a) = *(undefined2 *)(iVar9 + 4);
  *(undefined4 *)(puVar4 + 0x21) = *(undefined4 *)(iVar8 + 0x2d);
  puVar4[0x25] = *(undefined1 *)(iVar8 + 0x31);
  puVar4[0x26] = *(undefined1 *)(iVar9 + 10);
  puVar4[0x27] = *(undefined1 *)(iVar8 + 0x4e);
  *(undefined2 *)(puVar4 + 0x28) = *(undefined2 *)(iVar9 + 6);
  *(undefined2 *)(puVar4 + 0x2a) = *(undefined2 *)(iVar9 + 8);
  *(undefined2 *)(puVar4 + 0x2c) = *(undefined2 *)(iVar8 + 0x38);
  puVar4[0x2e] = *(undefined1 *)(iVar8 + 0x3a);
  puVar4[0x2f] = *(undefined1 *)(iVar8 + 0x3b);
  puVar4[0x30] = *(undefined1 *)(iVar8 + 0x3c);
  puVar4[0x31] = *(undefined1 *)(iVar8 + 0x3d);
  puVar4[0x33] = *(short *)(iVar10 + 0x3c) != *(short *)(iVar10 + 0x3e);
  *(uint *)(puVar4 + 0x1c) = uVar7;
  puVar4[0x34] = *(undefined1 *)(iVar8 + 0x58);
  puVar4[1] = 1;
  *puVar4 = *(undefined1 *)(iVar8 + 0x2c);
  *(undefined1 **)(iVar8 + 8) = puVar4;
  FUN_10061954();
LAB_1006257e:
  FUN_1003ce30(uVar3,0);
  return;
}

