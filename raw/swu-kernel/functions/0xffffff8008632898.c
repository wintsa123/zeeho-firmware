// 功能：功能未能确认；检查 uVar17 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008632898
// address: 0xffffff8008632898
// body: available
// range: 0xffffff8008632898-0xffffff8008632c7b inclusive
// range: 0xffffff8008632c80-0xffffff8008632ce7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008632898
               (undefined8 *param_1,long *param_2,undefined8 param_3,undefined8 param_4,int param_5,
               uint *param_6,int *param_7)

{
  ulong *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  long *plVar7;
  short sVar8;
  uint uVar9;
  short sVar10;
  bool bVar11;
  short sVar12;
  bool bVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long *plVar19;
  long lVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  ulong *puVar25;
  uint uVar26;
  uint local_10;
  short sStack_c;
  undefined2 uStack_a;
  undefined2 uStack_8;
  short sStack_6;
  ushort uStack_4;
  
  FUN_ffffff8008014090();
  bVar13 = false;
  if ((*(byte *)((long)param_1 + 0x86) >> 5 & 1) != 0) {
    bVar13 = *(long *)(param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc) + 8) == 0;
  }
  iVar24 = 0;
  bVar11 = false;
  do {
    while( true ) {
      FUN_ffffff80084ca788(param_1,iVar24,&local_10,0xe);
      uVar9 = *(int *)(param_1 + 0xf) - iVar24;
      uVar26 = (uint)(byte)(uStack_4 >> 8);
      uVar22 = uVar26 | (uint)uStack_4 << 8 & 0xffff;
      uVar2 = uVar22 + 0xe;
      uVar4 = -uVar2 & 3;
      if (uVar9 < uVar2) goto LAB_ffffff8008632c80;
      uVar2 = uVar4 + uVar2;
      iVar24 = iVar24 + 0xe;
      uVar26 = uVar26 | (uint)uStack_4 << 8 & 0xffff;
      if ((((param_6 != (uint *)0x0) && ((local_10 & 1) == 0)) &&
          ((short)param_6[1] != sStack_c || local_10 != *param_6)) ||
         ((param_7 != (int *)0x0 &&
          (*param_7 != CONCAT22(uStack_8,uStack_a) || (short)param_7[1] != sStack_6)))) break;
      if ((uVar9 <= uVar2) <= bVar13 || *(int *)((long)param_1 + 0x7c) != 0) {
        if (uVar22 <= (uint)(*(int *)(param_1 + 0xf) - iVar24)) {
          if ((bVar13) && (uVar22 = uVar26, 0x20 < uVar26)) {
            uVar22 = 0x20;
          }
          iVar3 = (param_5 + 3U & 0xfffffffc) + 0x10;
          puVar14 = (undefined8 *)FUN_ffffff80084d1228(0,uVar22 + iVar3,0x2080020);
          if (puVar14 != (undefined8 *)0x0) {
            *(int *)(puVar14 + 0x17) = *(int *)(puVar14 + 0x17) + iVar3;
            puVar14[0x19] = puVar14[0x19] + (long)iVar3;
            uVar15 = FUN_ffffff80084cdec8(puVar14,uVar22);
            FUN_ffffff80084ca788(param_1,iVar24,uVar15,uVar22);
            iVar3 = uVar26 - uVar22;
            if (iVar3 != 0) {
              iVar23 = iVar24 + uVar22;
              uVar18 = ((ulong)param_1[0x18] >> 0xc & 0x3ffffff) << 6 | 0xffffffbf00000000;
              puVar25 = (ulong *)(param_1[0x18] + (ulong)*(uint *)((long)param_1 + 0xbc) + 0x30);
              iVar21 = *(int *)(param_1 + 0xf) - *(int *)((long)param_1 + 0x7c);
              lVar20 = param_1[0x19];
              uVar17 = *(ulong *)(uVar18 + 0x20);
              if ((uVar17 & 1) != 0) {
                uVar18 = uVar17 - 1;
              }
              if (iVar21 <= iVar23) {
                do {
                  iVar23 = iVar23 - iVar21;
                  uVar18 = *puVar25;
                  puVar1 = puVar25 + 1;
                  iVar21 = *(int *)((long)puVar25 + 0xc);
                  puVar25 = puVar25 + 2;
                } while (iVar21 <= iVar23);
                lVar20 = ((uVar18 & 0xffffffff) << 6 | 0xffffffc000000000) + (ulong)(uint)*puVar1;
              }
              iVar5 = iVar21 - iVar23;
              if (iVar3 < iVar21 - iVar23) {
                iVar5 = iVar3;
              }
              FUN_ffffff8008632818(puVar14,uVar18,lVar20 + iVar23);
              for (iVar3 = iVar3 - iVar5; 0 < iVar3; iVar3 = iVar3 - iVar23) {
                uVar18 = *puVar25;
                puVar1 = puVar25 + 1;
                piVar6 = (int *)((long)puVar25 + 0xc);
                puVar25 = puVar25 + 2;
                iVar23 = iVar3;
                if (*piVar6 < iVar3) {
                  iVar23 = *piVar6;
                }
                FUN_ffffff8008632818
                          (puVar14,uVar18,
                           ((uVar18 & 0x40ffffffff) << 6 | 0xffffffc000000000) +
                           (ulong)(uint)*puVar1);
              }
            }
            iVar24 = iVar24 + uVar4 + uVar26;
            goto LAB_ffffff8008632a80;
          }
        }
LAB_ffffff8008632c80:
        plVar19 = (long *)*param_2;
        if (plVar19 != (long *)0x0 && plVar19 != param_2) {
          do {
            *(int *)(param_2 + 2) = (int)param_2[2] + -1;
            lVar20 = *plVar19;
            plVar7 = (long *)plVar19[1];
            *plVar19 = 0;
            plVar19[1] = 0;
            *(long **)(lVar20 + 8) = plVar7;
            *plVar7 = lVar20;
            FUN_ffffff80084c9b70(plVar19);
            plVar19 = (long *)*param_2;
          } while (param_2 != plVar19 && plVar19 != (long *)0x0);
        }
        goto LAB_ffffff8008632b44;
      }
      FUN_ffffff80084cc610(param_1,iVar24);
      bVar11 = true;
      puVar14 = param_1;
LAB_ffffff8008632a80:
      piVar6 = (int *)puVar14[0x19];
      *(short *)((long)puVar14 + 0xb4) = (short)piVar6 - (short)puVar14[0x18];
      sVar12 = DAT_ffffff800871083a;
      iVar23 = DAT_ffffff8008710836;
      puVar14[4] = param_1[4];
      *(undefined4 *)(puVar14 + 0x12) = *(undefined4 *)(param_1 + 0x12);
      sVar8 = (short)piVar6[1];
      iVar3 = *piVar6;
      sVar10 = CONCAT11(*(undefined1 *)((long)piVar6 + 6),*(undefined1 *)((long)piVar6 + 7));
      if (iVar3 == iVar23 && sVar12 == sVar8) {
        if ((sVar10 != -0x7f0d && sVar10 != -0x7ec9) ||
           (iVar3 == DAT_ffffff8008710830 && DAT_ffffff8008710834 == sVar8))
        goto LAB_ffffff8008632ae0;
      }
      else if (iVar3 == DAT_ffffff8008710830 && DAT_ffffff8008710834 == sVar8) {
LAB_ffffff8008632ae0:
        uStack_4 = (ushort)CONCAT21(sVar10,*(undefined1 *)((long)piVar6 + 6));
        FUN_ffffff80084cc610(puVar14,8);
      }
      puVar16 = (undefined8 *)FUN_ffffff80084d0e60(puVar14,0xe);
      *puVar16 = CONCAT26(uStack_a,CONCAT24(sStack_c,local_10));
      *(ulong *)((long)puVar16 + 6) =
           CONCAT26(uStack_4,CONCAT24(sStack_6,CONCAT22(uStack_8,uStack_a)));
      puVar16 = (undefined8 *)param_2[1];
      *puVar14 = param_2;
      puVar14[1] = puVar16;
      *puVar16 = puVar14;
      param_2[1] = (long)puVar14;
      *(int *)(param_2 + 2) = (int)param_2[2] + 1;
      if (uVar9 <= uVar2) goto LAB_ffffff8008632b3c;
    }
    iVar24 = iVar24 + uVar4 + uVar26;
  } while (uVar2 < uVar9);
LAB_ffffff8008632b3c:
  if (!bVar11) {
LAB_ffffff8008632b44:
    FUN_ffffff80084c9e90(param_1);
  }
  return;
}

