// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081e28e0
// address: 0xffffff80081e28e0
// body: available
// range: 0xffffff80081e28e0-0xffffff80081e2acb inclusive
// range: 0xffffff80081e2ad0-0xffffff80081e2b8b inclusive
// range: 0xffffff80081e2b90-0xffffff80081e2d23 inclusive
// range: 0xffffff80081e2d28-0xffffff80081e2e03 inclusive
// range: 0xffffff80081e2e08-0xffffff80081e302b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80081e28e0(ulong *param_1,long *param_2,undefined4 param_3,long *param_4)

{
  int *piVar1;
  uint *puVar2;
  ulong *puVar3;
  uint uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  uint *puVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  long lVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  ulong *puVar26;
  long lVar27;
  uint *puVar28;
  uint uVar29;
  ulong uVar30;
  ulong *puVar31;
  uint uVar32;
  undefined2 local_5c;
  int local_50;
  long local_30;
  undefined4 local_24 [3];
  uint local_18;
  uint local_14;
  long local_10;
  long local_8;
  
  local_24[0] = param_3;
  FUN_ffffff8008014090();
  lVar24 = *param_4;
  lVar10 = *(long *)(lVar24 + 0x48);
  lVar16 = *(long *)(*(long *)(lVar24 + 0x28) + 0x458);
  uVar30 = (ulong)*(ushort *)(lVar16 + 0xa4);
  lVar17 = lVar10 >> (uVar30 & 0x3f);
  puVar31 = param_1;
  if (param_1 == (ulong *)0x0) goto LAB_ffffff80081e2a20;
  do {
    uVar18 = param_1[2];
    iVar8 = (int)uVar18;
    iVar9 = iVar8 >> ((int)uVar30 - 0xcU & 0x1f);
    if (lVar10 + 0xfffU >> 0xc <= (ulong)(long)iVar8) {
      return 1;
    }
    local_50 = (int)lVar17;
    if ((iVar9 < local_50) || (*(long *)(lVar24 + -0x18) == -1)) {
      local_8 = *(long *)(lVar24 + -8);
      lVar25 = *(long *)(*(long *)(lVar24 + 0x28) + 0x458);
      local_14 = *(uint *)(lVar24 + -0x30);
      uVar20 = ((int)(lVar10 >> ((ulong)*(ushort *)(lVar25 + 0xa4) & 0x3f)) >> 0x12) + 1;
      lVar10 = *(long *)(lVar24 + -0x38);
      if (7 < (int)uVar20) {
        uVar20 = 7;
      }
      uVar11 = -(ulong)(uVar20 >> 0x1f) & 0xfffff80000000000 | (ulong)uVar20 << 0xb;
      uVar30 = 0;
      if (uVar11 != 0) {
        uVar30 = (ulong)(long)iVar9 / uVar11;
      }
      uVar29 = (uint)uVar30;
      if (0 < (int)uVar29) {
        local_30 = lVar25 + 0x48;
        uVar11 = 0;
        uVar32 = 1;
        FUN_ffffff8008681820(local_30);
        puVar12 = *(uint **)(lVar25 + 0x70);
        if (puVar12 == (uint *)0x0) goto LAB_ffffff80081e2d78;
LAB_ffffff80081e2ab8:
        puVar2 = puVar12 + 0x1000;
        puVar28 = (uint *)0x0;
        uVar21 = uVar32;
        do {
          while ((((ulong)*puVar12 == *(ulong *)(lVar24 + 0x38) &&
                  (uVar4 = puVar12[1], uVar21 <= uVar4)) && (uVar4 <= uVar29))) {
            if ((short)puVar12[3] == 0) {
              uVar21 = uVar4;
              puVar28 = puVar12;
            }
            puVar12 = puVar12 + 0x200;
            if (puVar2 == puVar12) goto LAB_ffffff80081e2b18;
          }
          puVar12 = puVar12 + 0x200;
        } while (puVar2 != puVar12);
LAB_ffffff80081e2b18:
        if (puVar28 == (uint *)0x0) goto LAB_ffffff80081e2d78;
        *(undefined2 *)(puVar28 + 3) = 1;
        FUN_ffffff8008681908(local_30);
        uVar5 = (ushort)puVar28[2];
        uVar32 = puVar28[1] + (uint)uVar5;
        uVar11 = uVar30 & 0xffffffff;
        if (uVar32 <= uVar29) {
          uVar11 = (ulong)(uVar32 - 1);
        }
        uVar32 = (int)uVar11 - puVar28[1];
        local_8 = (ulong)puVar28[(ulong)uVar32 * 4 + 6] + *(long *)(lVar25 + 0x88);
        lVar10 = *(long *)(puVar28 + (ulong)uVar32 * 4 + 4);
        local_14 = (uint)(ushort)puVar28[(ulong)uVar32 * 4 + 7];
        do {
          uVar32 = puVar28[1] + (uint)uVar5;
          if (((int)uVar32 <= (int)uVar29) && (uVar32 < puVar28[1] + 0x7f)) {
            do {
              uVar11 = (ulong)((int)uVar11 + 1);
              lVar27 = FUN_ffffff80081e2510
                                 (*(undefined8 *)(lVar24 + 0x28),uVar20 * 0x800,&local_8,&local_14);
              lVar10 = lVar10 + lVar27;
              if (lVar27 < 0) {
                if ((short)puVar28[2] == 0) {
                  *puVar28 = 0;
                }
                lVar10 = 0;
                lVar25 = *(long *)(*(long *)(lVar24 + 0x28) + 0x458) + 0x48;
                FUN_ffffff8008681820(lVar25);
                *(undefined2 *)(puVar28 + 3) = 0;
                FUN_ffffff8008681908(lVar25);
                iVar8 = (int)lVar27;
                goto LAB_ffffff80081e2c38;
              }
              uVar21 = puVar28[1];
              uVar15 = *(undefined8 *)(lVar25 + 0x88);
              uVar4 = uVar32 - uVar21;
              uVar32 = uVar32 + 1;
              *(short *)(puVar28 + (ulong)uVar4 * 4 + 7) = (short)local_14;
              *(long *)(puVar28 + (ulong)uVar4 * 4 + 4) = lVar10;
              puVar28[(ulong)uVar4 * 4 + 6] = (int)local_8 - (int)uVar15;
              *(short *)(puVar28 + 2) = (short)puVar28[2] + 1;
            } while (((int)uVar32 <= (int)uVar29) && (uVar32 < uVar21 + 0x7f));
          }
          lVar27 = *(long *)(*(long *)(lVar24 + 0x28) + 0x458) + 0x48;
          FUN_ffffff8008681820(lVar27);
          *(undefined2 *)(puVar28 + 3) = 0;
          FUN_ffffff8008681908(lVar27);
          iVar8 = (int)uVar11;
          if ((int)uVar29 <= iVar8) {
LAB_ffffff80081e2dec:
            iVar8 = iVar8 * uVar20 * 0x800;
            goto LAB_ffffff80081e2df8;
          }
          uVar32 = iVar8 + 1;
          lVar27 = *(long *)(*(long *)(lVar24 + 0x28) + 0x458);
          local_30 = lVar27 + 0x48;
          FUN_ffffff8008681820(local_30);
          puVar12 = *(uint **)(lVar27 + 0x70);
          if (puVar12 != (uint *)0x0) goto LAB_ffffff80081e2ab8;
LAB_ffffff80081e2d78:
          iVar8 = (int)uVar11;
          FUN_ffffff8008681908(local_30);
          lVar19 = *(long *)(*(long *)(lVar24 + 0x28) + 0x458);
          lVar27 = lVar19 + 0x48;
          FUN_ffffff8008681820(lVar27);
          lVar23 = *(long *)(lVar19 + 0x70);
          if (lVar23 == 0) {
            lVar23 = FUN_ffffff80081273f8(0x4000,0x24080c0,2);
            *(long *)(lVar19 + 0x70) = lVar23;
            if (lVar23 == 0) {
              FUN_ffffff80080fcfec(&DAT_ffffff800879bf10);
LAB_ffffff80081e2de4:
              FUN_ffffff8008681908(lVar27);
              goto LAB_ffffff80081e2dec;
            }
            lVar13 = 0;
            while( true ) {
              *(undefined4 *)(lVar23 + lVar13) = 0;
              lVar23 = *(long *)(lVar19 + 0x70) + lVar13;
              lVar13 = lVar13 + 0x800;
              *(undefined2 *)(lVar23 + 0xc) = 0;
              if (lVar13 == 0x4000) break;
              lVar23 = *(long *)(lVar19 + 0x70);
            }
            uVar14 = 0;
            lVar23 = *(long *)(lVar19 + 0x70);
            *(undefined4 *)(lVar19 + 0x28) = 0;
          }
          else {
            uVar14 = (ulong)*(uint *)(lVar19 + 0x28);
          }
          iVar22 = 8;
          while( true ) {
            uVar21 = (int)uVar14 + 1;
            puVar28 = (uint *)(lVar23 + (-(uVar14 >> 0x1f) & 0xfffff80000000000 | uVar14 << 0xb));
            uVar4 = -uVar21;
            uVar21 = uVar21 & 7;
            if ((short)puVar28[3] == 0) break;
            if (-1 < (int)uVar4) {
              uVar21 = -(uVar4 & 7);
            }
            uVar14 = (ulong)uVar21;
            iVar22 = iVar22 + -1;
            *(uint *)(lVar19 + 0x28) = uVar21;
            if (iVar22 == 0) goto LAB_ffffff80081e2de4;
          }
          uVar21 = (int)uVar14 + 1;
          uVar4 = -uVar21;
          uVar21 = uVar21 & 7;
          if (-1 < (int)uVar4) {
            uVar21 = -(uVar4 & 7);
          }
          *(uint *)(lVar19 + 0x28) = uVar21;
          uVar15 = *(undefined8 *)(lVar24 + 0x38);
          *(undefined2 *)(puVar28 + 2) = 0;
          *puVar28 = (uint)uVar15;
          puVar28[1] = uVar32;
          local_5c = (undefined2)uVar20;
          *(undefined2 *)((long)puVar28 + 10) = local_5c;
          *(undefined2 *)(puVar28 + 3) = 1;
          FUN_ffffff8008681908(lVar27);
          if (puVar28 == (uint *)0x0) goto LAB_ffffff80081e2dec;
          uVar5 = (ushort)puVar28[2];
        } while( true );
      }
      iVar8 = 0;
LAB_ffffff80081e2df8:
      local_18 = local_14;
      local_10 = local_8;
LAB_ffffff80081e2c38:
      if (iVar8 < 0) {
        return 0xffffffff;
      }
      if (iVar8 < iVar9) {
        lVar25 = FUN_ffffff80081e2510
                           (*(undefined8 *)(lVar24 + 0x28),iVar9 - iVar8,&local_10,&local_18);
        if (-1 < lVar25) {
          lVar10 = lVar10 + lVar25;
          goto LAB_ffffff80081e2c70;
        }
        uVar20 = (uint)lVar25;
        if ((int)uVar20 < 0) {
          return 0xffffffff;
        }
      }
      else {
LAB_ffffff80081e2c70:
        iVar8 = FUN_ffffff80081e1c50(*(undefined8 *)(lVar24 + 0x28),&local_8,&local_10,&local_18,4);
        if ((iVar8 < 0) || (uVar20 = (uint)local_8, (uint)local_8 >> 0x19 != 0)) {
          return 0xffffffff;
        }
      }
      if (uVar20 != 0) {
        iVar9 = FUN_ffffff80081e4cf8(puVar31,param_2,local_24,param_4,uVar18 & 0xffffffff,lVar10);
        goto LAB_ffffff80081e29ec;
      }
      if (puVar31 == (ulong *)0x0) {
        puVar26 = (ulong *)param_2[1];
        puVar31 = puVar26 + -4;
        uVar30 = *puVar26;
        puVar3 = (ulong *)puVar26[1];
        *(ulong **)(uVar30 + 8) = puVar3;
        *puVar3 = uVar30;
        *puVar26 = (ulong)&DAT_dead000000000100;
        puVar26[1] = (ulong)&DAT_dead000000000200;
        iVar8 = FUN_ffffff80080ffb00
                          (puVar31,param_4,puVar26[-2],*(uint *)((long)param_4 + 0x7c) & 0x24000c0);
        if (iVar8 != 0) goto LAB_ffffff80081e2edc;
      }
      lVar10 = *(long *)(*(long *)(*(long *)puVar31[1] + 0x28) + 0x458);
      if (local_50 == iVar9) {
        uVar20 = *(int *)(lVar10 + 0xa0) - 1U & (uint)*(undefined8 *)(*(long *)puVar31[1] + 0x48);
      }
      else {
        uVar20 = *(uint *)(lVar10 + 0xa0);
      }
      FUN_ffffff80081e2758(puVar31,0,uVar20,0);
    }
    else {
      if (puVar31 == (ulong *)0x0) {
        puVar26 = (ulong *)param_2[1];
        puVar31 = puVar26 + -4;
        uVar30 = *puVar26;
        puVar3 = (ulong *)puVar26[1];
        *(ulong **)(uVar30 + 8) = puVar3;
        *puVar3 = uVar30;
        *puVar26 = (ulong)&DAT_dead000000000100;
        puVar26[1] = (ulong)&DAT_dead000000000200;
        iVar9 = FUN_ffffff80080ffb00
                          (puVar31,param_4,puVar26[-2],*(uint *)((long)param_4 + 0x7c) & 0x24000c0);
        if (iVar9 != 0) {
LAB_ffffff80081e2edc:
          if ((*puVar26 & 1) != 0) {
            puVar31 = (ulong *)(*puVar26 - 1);
          }
          piVar1 = (int *)((long)puVar31 + 0x1c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar9 = *piVar1;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar7) {
              *piVar1 = iVar9 + -1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar9 + -1 == 0) {
            FUN_ffffff8008110880();
          }
          goto joined_r0xffffff80081e2cd8;
        }
      }
      lVar25 = *(long *)puVar31[1];
      lVar27 = *(long *)(*(long *)(lVar25 + 0x28) + 0x458);
      lVar10 = FUN_ffffff80081e1db8
                         (*(long *)(lVar25 + 0x28),*(undefined8 *)(lVar25 + -0x18),
                          *(undefined4 *)(lVar25 + -0x10));
      iVar9 = *(int *)(lVar10 + 0x1c);
      if (iVar9 == 0) {
        FUN_ffffff80081e2758
                  (puVar31,lVar10,
                   *(int *)(lVar27 + 0xa0) - 1U & (uint)*(undefined8 *)(lVar25 + 0x48),
                   *(undefined4 *)(lVar25 + -0xc));
      }
      else {
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879bf48,*(undefined8 *)(lVar25 + -0x18),
                   *(undefined4 *)(lVar25 + -0x10));
      }
      FUN_ffffff80081e18e8(lVar10);
LAB_ffffff80081e29ec:
      if (iVar9 != 0) {
        return 0;
      }
    }
joined_r0xffffff80081e2cd8:
    if ((param_2 == (long *)0x0) || (param_2 == (long *)*param_2)) {
      return 0;
    }
    puVar31 = (ulong *)0x0;
    lVar10 = *(long *)(lVar24 + 0x48);
    uVar30 = (ulong)*(ushort *)(lVar16 + 0xa4);
LAB_ffffff80081e2a20:
    param_1 = (ulong *)(param_2[1] + -0x20);
  } while( true );
}

