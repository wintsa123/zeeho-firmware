// 功能：功能未能确认；可见将 100 写入 iVar8 偏移 6 处的操作。
// rea decompile_all
// name: FUN_10020078
// address: 0x10020078
// body: available
// range: 0x10020078-0x1002031d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0de95e16bd223e68df10fb28886d1624e6b76cb116cd206043f85cc100d7ba3
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis maps file offset 0 at 0x10000000 and seeds the entry 0x10021b3c. Headers are not discovered from file bytes.; The caller-named armv7e-m variant is decoded with ARM:LE:32:Cortex in Thumb state. The decoder does not refuse instructions that this profile lacks, and floating-point and TrustZone state are not modeled.; Only the file is mapped. SRAM, peripheral and system blocks are not created; Ghidra's processor-defined vector labels are not applied, so vectors other than Reset are neither labels nor entries; and reset, memory-mapped I/O, and boot sequences are not emulated.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020078(void)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  ushort uVar14;
  ushort uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  undefined1 local_2d;
  undefined4 local_2c;
  byte abStack_28 [4];
  
  piVar5 = DAT_10020320;
  if (*(char *)(*DAT_10020320 + 0x17) != '\0') {
    FUN_1001feb0();
  }
  uVar7 = thunk_EXT_FUN_1fffe168(0x20);
  iVar8 = FUN_10020cf4(*piVar5 + 0x1c);
  thunk_EXT_FUN_1fffe176(uVar7);
  uVar7 = DAT_10020328;
  uVar6 = DAT_10020324;
  uVar12 = local_2c;
  do {
    if (iVar8 == 0) {
      return;
    }
    bVar1 = *(byte *)(iVar8 + 8);
    local_2c._0_1_ = (byte)uVar12;
    local_2c._1_3_ = (undefined3)(uVar12 >> 8);
    if (bVar1 == 0) {
      uVar11 = (uint)*(byte *)(iVar8 + 7);
      pbVar13 = (byte *)*piVar5;
      if ((uVar11 - 1 < 5) && (*(int *)(pbVar13 + 0x2c) != 0)) {
        *(int *)(pbVar13 + 0x2c) = *(int *)(pbVar13 + 0x2c) + -1;
      }
      local_2c = uVar12 & 0xfffffff8;
    }
    else {
      if (*(short *)(iVar8 + 4) == 0xff) {
        pbVar13 = (byte *)*piVar5;
        bVar2 = pbVar13[3];
        if (*pbVar13 <= (bVar2 - pbVar13[1] & 7)) {
          local_2c = uVar12;
          uVar7 = thunk_EXT_FUN_1fffe168(0x20);
          FUN_10020ce0(*piVar5 + 0x1c,iVar8);
          thunk_EXT_FUN_1fffe176(uVar7);
          return;
        }
        iVar19 = *(int *)(pbVar13 + 0x2c);
        *(ushort *)(iVar8 + 4) = (ushort)bVar2;
        local_2c = CONCAT31(local_2c._1_3_,(byte)local_2c & 0xf8 | bVar2 & 7);
        pbVar13[3] = bVar2 + 1 & 7;
        if (iVar19 != 0) {
          *(int *)(pbVar13 + 0x2c) = iVar19 + -1;
        }
      }
      else {
        pbVar13 = (byte *)*piVar5;
        local_2c = CONCAT31(local_2c._1_3_,(byte)local_2c & 0xf8 | (byte)*(short *)(iVar8 + 4) & 7);
      }
      uVar11 = (uint)*(byte *)(iVar8 + 7);
      *(undefined1 *)(iVar8 + 6) = 100;
    }
    uVar16 = (uint)*(byte *)(iVar8 + 9) << 6 | (pbVar13[4] & 7) << 3 | (uint)bVar1 << 7 |
             (uVar11 & 0xf) << 8;
    uVar12 = *(ushort *)(iVar8 + 10) & 0xfff;
    uVar11 = uVar16 | uVar12 << 0xc | local_2c & uVar6;
    uVar17 = uVar11 & 0xff;
    uVar16 = (uVar16 | uVar12 << 0xc & 0xffff) >> 8;
    uVar18 = ~(uVar17 + uVar16 + (uVar12 >> 4));
    local_2d = 0xc0;
    local_2c = CONCAT13((char)uVar18,(int3)uVar11);
    FUN_1001bd3c(uVar7,&local_2d,1);
    iVar19 = DAT_1002032c;
    if (*(char *)(iVar8 + 9) == '\0') {
      FUN_1001fc80(uVar17);
      FUN_1001fc80(uVar16);
      FUN_1001fc80(uVar12 >> 4);
      FUN_1001fc80(uVar18 & 0xff);
      uVar14 = 0;
      if (*(short *)(iVar8 + 10) != 0) {
        do {
          FUN_1001fc80(*(undefined1 *)((uint)uVar14 + iVar8 + 0xc));
          uVar14 = uVar14 + 1;
        } while (uVar14 < *(ushort *)(iVar8 + 10));
      }
    }
    else {
      *(undefined2 *)(*piVar5 + 0x18) = 0xffff;
      pbVar13 = (byte *)((int)&local_2c + 1);
      while( true ) {
        FUN_1001fc80(uVar17);
        iVar10 = *piVar5;
        uVar14 = *(ushort *)(iVar19 + ((*(ushort *)(iVar10 + 0x18) ^ uVar17) & 0xf) * 2) ^
                 *(ushort *)(iVar10 + 0x18) >> 4;
        uVar14 = *(ushort *)(iVar19 + (((uint)uVar14 ^ uVar17 >> 4) & 0xf) * 2) ^ uVar14 >> 4;
        *(ushort *)(iVar10 + 0x18) = uVar14;
        if (abStack_28 == pbVar13) break;
        uVar17 = (uint)*pbVar13;
        pbVar13 = pbVar13 + 1;
      }
      if (*(short *)(iVar8 + 10) != 0) {
        uVar15 = 0;
        do {
          FUN_1001fc80(*(undefined1 *)((uint)uVar15 + iVar8 + 0xc));
          iVar10 = *piVar5;
          bVar1 = *(byte *)((uint)uVar15 + iVar8 + 0xc);
          uVar15 = uVar15 + 1;
          uVar4 = *(ushort *)(iVar8 + 10);
          uVar14 = *(ushort *)
                    (iVar19 + (((uint)*(ushort *)(iVar10 + 0x18) ^ (uint)bVar1) & 0xf) * 2) ^
                   *(ushort *)(iVar10 + 0x18) >> 4;
          uVar14 = *(ushort *)(iVar19 + (((uint)uVar14 ^ (uint)(bVar1 >> 4)) & 0xf) * 2) ^
                   uVar14 >> 4;
          *(ushort *)(iVar10 + 0x18) = uVar14;
        } while (uVar15 < uVar4);
      }
      uVar3 = *(undefined1 *)(DAT_10020330 + (uVar14 & 0xff));
      *(ushort *)(iVar10 + 0x18) =
           CONCAT11(uVar3,*(undefined1 *)(DAT_10020330 + (uint)(uVar14 >> 8)));
      FUN_1001fc80(uVar3);
      FUN_1001fc80(*(undefined1 *)(*piVar5 + 0x18));
    }
    local_2d = 0xc0;
    FUN_1001bd3c(uVar7,&local_2d,1);
    if (*(char *)(iVar8 + 8) == '\0') {
      thunk_EXT_FUN_20003010(iVar8);
    }
    else {
      uVar9 = thunk_EXT_FUN_1fffe168(0x20);
      if (*(char *)(*piVar5 + 0x30) == '\x02') {
        FUN_10020cc4(*piVar5 + 0x24,iVar8);
      }
      thunk_EXT_FUN_1fffe176(uVar9);
    }
    uVar9 = thunk_EXT_FUN_1fffe168(0x20);
    iVar8 = FUN_10020cf4(*piVar5 + 0x1c);
    thunk_EXT_FUN_1fffe176(uVar9);
    uVar12 = local_2c;
  } while( true );
}

