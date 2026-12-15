// 功能：功能未能确认；可见将 0x8d4 写入 iVar11 偏移 0x14 处的操作。
// rea decompile_all
// name: FUN_100535b8
// address: 0x100535b8
// body: available
// range: 0x100535b8-0x1005382f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_100535b8(int param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  byte bVar1;
  undefined2 uVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  
  iVar11 = DAT_10053830;
  uVar13 = 0xc;
  if (*(int *)(DAT_10053830 + param_1 * 4) == 0) {
    iVar4 = FUN_10048888(0xe8,0,param_3,param_4,param_4);
    *(int *)(iVar11 + param_1 * 4) = iVar4;
    if (iVar4 != 0) {
      uVar5 = FUN_10057284();
      uVar6 = FUN_1003d5e8(param_1);
      iVar11 = *(int *)(iVar11 + param_1 * 4);
      FUN_1003818a(iVar11,0xe8);
      *(undefined4 *)(iVar11 + 0x24) = DAT_10053834;
      *(undefined4 *)(iVar11 + 0x1c) = DAT_10053838;
      *(undefined4 *)(iVar11 + 0x20) = DAT_1005383c;
      *(undefined1 *)(iVar11 + 0x1a) = *DAT_10053840;
      *(undefined4 *)(iVar11 + 0x14) = 0x8d4;
      *(undefined1 *)(iVar11 + 0x1b) = 2;
      *(char *)(iVar11 + 0x92) = (char)param_1;
      *(char *)(iVar11 + 0x93) = (char)param_2;
      *(undefined2 *)(iVar11 + 0x7c) = 8000;
      *(undefined4 *)(iVar11 + 0x60) = uVar5;
      *(undefined4 *)(iVar11 + 100) = uVar5;
      if (param_2 == 1) {
        *(undefined4 *)(iVar11 + 0x60) = *param_3;
        uVar7 = param_3[1];
        *(undefined4 *)(iVar11 + 0x68) = uVar7;
        uVar2 = *(undefined2 *)(param_3 + 2);
        *(undefined2 *)(iVar11 + 0x7a) = uVar2;
        *(undefined4 *)(iVar11 + 0x6c) = uVar7;
        *(undefined2 *)(iVar11 + 0x78) = uVar2;
        *(byte *)(iVar11 + 0x9c) = -(char)uVar7 & 3;
        *(undefined4 *)(iVar11 + 0x54) = 0x34;
      }
      pbVar3 = DAT_10053844;
      *(undefined1 *)(iVar11 + 0x95) = 0;
      *(ushort *)(iVar11 + 0x9a) = (ushort)*pbVar3;
      *(undefined2 *)(iVar11 + 0x7e) = 0;
      *(undefined1 *)(iVar11 + 0x97) = 0xfa;
      *(undefined1 *)(iVar11 + 0xa7) = 1;
      *(undefined1 *)(iVar11 + 0x90) = 3;
      *(undefined1 *)(iVar11 + 0x91) = 7;
      *(undefined4 *)(iVar11 + 0x58) = 0xffffffff;
      *(undefined4 *)(iVar11 + 0xe4) = 0;
      FUN_1003b254(iVar11 + 0x44);
      FUN_1003b254(iVar11 + 0x4c);
      iVar4 = DAT_1005384c;
      puVar10 = DAT_10053848;
      iVar8 = (uint)*DAT_10053848 + param_1 * 0x60 + DAT_1005384c;
      *(ushort *)(iVar8 + 0x16) = *(ushort *)(iVar8 + 0x16) | 0x40;
      FUN_1003d6a8(param_1,1);
      FUN_1003db78(param_1,(uint)*DAT_10053850 + (uint)*(byte *)(iVar11 + 0x92) * 0x18 >> 2);
      iVar8 = (uint)*puVar10 + param_1 * 0x60 + iVar4;
      *(ushort *)(iVar8 + 0x12) = *(ushort *)(iVar8 + 0x12) & 0x3f | 0xff40;
      bVar1 = *(byte *)(DAT_10053854 + 8);
      puVar10 = (ushort *)((uint)*puVar10 + param_1 * 0x60 + iVar4);
      *puVar10 = (ushort)((bVar1 & 1) << 10) | 0x8000 | (ushort)(((bVar1 & 3) >> 1) << 9) |
                 (ushort)(((bVar1 & 7) >> 2) << 8) | 0x40 | *puVar10 & 0x1f;
      puVar10 = DAT_10053850;
      uVar12 = 0;
      do {
        uVar9 = uVar12 + (uint)*(byte *)(iVar11 + 0x92) * 2 & 0xff;
        FUN_1003dc40(uVar9,param_2 == 0);
        FUN_1003dc1c(uVar9,uVar6);
        FUN_1003dd7c(uVar9,0);
        FUN_1003dac4(uVar9,0);
        FUN_1003dc84(uVar9,0);
        FUN_1003dde8(uVar9,1,((uint)*puVar10 +
                              ((uVar12 ^ 1) + (uint)*(byte *)(iVar11 + 0x92) * 2) * 0xc & 0x3ffff)
                             >> 2);
        uVar12 = uVar12 + 1;
      } while ((int)uVar12 < 2);
      uVar12 = 0;
      do {
        FUN_1003d5a0(param_1,uVar12,0);
        uVar12 = uVar12 + 1;
      } while (uVar12 < 4);
      FUN_1003db18(param_1,0);
      FUN_1003db38(param_1,0);
      FUN_1003db58(param_1,0);
      FUN_1003d8bc(param_1,0);
      FUN_1003d8dc(param_1,0);
      FUN_1003d8fc(param_1,0);
      *(undefined4 *)(iVar11 + 4) = uVar5;
      *(undefined2 *)(iVar11 + 8) = *(undefined2 *)(iVar11 + 0x78);
      *(ushort *)(iVar11 + 0x18) = (*(byte *)(iVar11 + 0x9c) & 7) << 0xb | 0x8000;
      *(uint *)(iVar11 + 0x10) =
           *(int *)(iVar11 + 100) + (uint)*(ushort *)(iVar11 + 0x7c) * 2 & 0xfffffff;
      uVar5 = thunk_EXT_FUN_1fffe168();
      iVar4 = thunk_EXT_FUN_1fffef9e(iVar11);
      if (iVar4 == 0) {
        *(undefined1 *)(iVar11 + 0x94) = 0;
        FUN_10054278(0,param_1,0,1);
        uVar13 = 0;
      }
      thunk_EXT_FUN_1fffe176(uVar5);
    }
  }
  return uVar13;
}

