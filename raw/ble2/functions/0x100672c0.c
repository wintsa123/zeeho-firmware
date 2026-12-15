// 功能：功能未能确认；可见将 0 写入 iVar6 偏移 0x20 处的操作。
// rea decompile_all
// name: FUN_100672c0
// address: 0x100672c0
// body: available
// range: 0x100672c0-0x10067541 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100672c0(uint param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 uVar3;
  ushort *puVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  ushort *puVar11;
  uint uVar12;
  
  iVar7 = DAT_10067548;
  if ((param_1 < *DAT_10067544) && (*(int *)(DAT_10067548 + param_1 * 4) == 0)) {
    iVar6 = FUN_10048888(0x70,0);
    *(int *)(iVar7 + param_1 * 4) = iVar6;
    if (iVar6 != 0) {
      puVar11 = (ushort *)*param_2;
      if ((char)puVar11[1] == '\0') {
        iVar7 = 0x1e;
      }
      else {
        iVar7 = 300;
      }
      uVar3 = *(undefined1 *)((int)param_2 + 10);
      uVar12 = (uint)*(ushort *)(param_2 + 2) + iVar7 * (uint)*puVar11 * 2;
      FUN_1003818a(iVar6,0x70);
      *(undefined4 *)(iVar6 + 0x24) = DAT_1006754c;
      *(undefined4 *)(iVar6 + 0x1c) = DAT_10067550;
      *(undefined4 *)(iVar6 + 0x20) = 0;
      bVar5 = FUN_10038118();
      *(ushort *)(iVar6 + 0x18) =
           (ushort)bVar5 + (bVar5 / 4) * -4 + (ushort)*(byte *)(DAT_10067554 + 0x2b) & 0x3f | 0x2000
      ;
      *(char *)(iVar6 + 0x5f) = (char)param_1;
      uVar1 = *(ushort *)((int)param_2 + 0xe);
      *(uint *)(iVar6 + 0x3c) = (uint)uVar1 << 5;
      uVar2 = puVar11[2];
      uVar8 = (uint)uVar2 * 4;
      *(uint *)(iVar6 + 0x48) = uVar8;
      *(undefined4 *)(iVar6 + 0x65) = *(undefined4 *)(puVar11 + 3);
      *(char *)(iVar6 + 0x69) = (char)puVar11[5];
      *(undefined1 *)(iVar6 + 0x62) = uVar3;
      *(undefined1 *)(iVar6 + 99) = *(undefined1 *)((int)puVar11 + 0xb);
      *(undefined4 *)(iVar6 + 0x40) = param_2[1];
      *(undefined1 *)(iVar6 + 0x61) = 0;
      *(char *)(iVar6 + 0x60) = (char)puVar11[1];
      *(undefined1 *)(iVar6 + 0x6e) = *(undefined1 *)((int)param_2 + 0x12);
      *(undefined1 *)(iVar6 + 0x6f) = 0;
      uVar10 = uVar12 / 0x271 + param_2[1] + (uint)uVar2 * -4 & 0xfffffff;
      *(uint *)(iVar6 + 0x4c) = uVar10;
      *(uint *)(iVar6 + 0x44) = uVar10;
      *(short *)(iVar6 + 0x50) = (short)uVar12 + (short)(uVar12 / 0x271) * -0x271;
      uVar2 = puVar11[10];
      *(ushort *)(iVar6 + 0x52) = uVar2 - 1;
      *(ushort *)(iVar6 + 0x56) = uVar2 - 1;
      *(undefined1 *)(iVar6 + 0x6d) = 0;
      *(undefined1 *)(iVar6 + 0x6a) = 0;
      *(undefined2 *)(iVar6 + 0x58) = *(undefined2 *)(param_2 + 4);
      *(undefined1 *)(iVar6 + 0x6c) = 0;
      puVar4 = DAT_10067558;
      uVar8 = (uint)(short)((short)(((ulonglong)uVar1 << 5) / (ulonglong)uVar8) + -6);
      if ((int)uVar8 < 0) {
        uVar8 = 0;
      }
      if (*(ushort *)(param_2 + 3) < uVar8) {
        uVar8 = (uint)*(ushort *)(param_2 + 3);
      }
      *(short *)(iVar6 + 0x54) = (short)uVar8;
      iVar7 = DAT_1006755c;
      *(ushort *)((uint)*puVar4 + param_1 * 0x94 + DAT_1006755c + 0xe) = puVar11[6];
      *(ushort *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x10) = puVar11[7];
      *(ushort *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x12) = puVar11[8];
      *(ushort *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x14) = (ushort)(byte)puVar11[9];
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x16) = 0;
      FUN_1003cac0(param_1,8,0x672);
      *(ushort *)((uint)*puVar4 + param_1 * 0x94 + iVar7) =
           (*(byte *)(DAT_10067560 + 0xc) & 1) << 10 |
           (ushort)(((*(byte *)(DAT_10067560 + 0xc) & 3) >> 1) << 9) |
           (ushort)(((*(byte *)(DAT_10067560 + 0xc) & 7) >> 2) << 8) | 10;
      FUN_1003c240(param_1,*(undefined2 *)(iVar6 + 0x65));
      FUN_1003c280(param_1,*(undefined2 *)(iVar6 + 0x67));
      *(ushort *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x36) = (ushort)*(byte *)(iVar6 + 0x69);
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x1a) = 0;
      *(ushort *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 2) = (ushort)(param_1 << 8) | 0x20;
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x62) = 0;
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 100) = 0;
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x66) = 0;
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x26) = 0;
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x1c) = 0;
      FUN_1003c68c(param_1,0);
      FUN_1003c68c(param_1,1,0);
      FUN_1003c68c(param_1,2,0);
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x24) = 0;
      *(undefined2 *)((uint)*puVar4 + param_1 * 0x94 + iVar7 + 0x2e) = 0;
      uVar9 = thunk_EXT_FUN_1fffe168();
      FUN_10066f08(param_1,0);
      thunk_EXT_FUN_1fffe176(uVar9);
    }
  }
  return param_1;
}

