// 功能：功能未能确认；可见将 1 写入 lVar8 偏移 0x36 处的操作。
// rea decompile_all
// name: FUN_ffffff80086136f8
// address: 0xffffff80086136f8
// body: available
// range: 0xffffff80086136f8-0xffffff80086137fb inclusive
// range: 0xffffff8008613800-0xffffff80086139bb inclusive
// range: 0xffffff80086139c0-0xffffff8008613aeb inclusive
// range: 0xffffff8008613af0-0xffffff8008613b43 inclusive
// range: 0xffffff8008613b48-0xffffff8008613cab inclusive
// range: 0xffffff8008613cb0-0xffffff800861403b inclusive
// range: 0xffffff8008614040-0xffffff800861408b inclusive
// range: 0xffffff8008614090-0xffffff8008614123 inclusive
// range: 0xffffff8008614128-0xffffff8008614163 inclusive
// range: 0xffffff8008614168-0xffffff80086141fb inclusive
// range: 0xffffff8008614200-0xffffff800861422b inclusive
// range: 0xffffff8008614230-0xffffff80086143c3 inclusive
// range: 0xffffff80086143c8-0xffffff800861445b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80086136f8(long *param_1,long param_2,ulong param_3)

{
  int iVar1;
  long ****pppplVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  long lVar8;
  ulong uVar9;
  short *psVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined4 *puVar13;
  long lVar14;
  undefined2 *puVar15;
  int iVar16;
  long ****pppplVar17;
  uint uVar18;
  long *****ppppplVar19;
  long *****ppppplVar20;
  uint uVar21;
  uint uVar22;
  ulong *puVar23;
  ulong uVar24;
  short sVar25;
  short sVar26;
  long lVar27;
  ulong local_28;
  long *****local_18;
  long *****local_10;
  int local_8;
  
  FUN_ffffff8008014090();
  lVar8 = *param_1;
  if (lVar8 != 0) {
    uVar18 = (uint)param_3;
    sVar25 = (short)param_3;
    if (*(char *)((long)param_1 + 0x3f) == '\x02') {
      uVar22 = *(int *)(lVar8 + 0x10) - 6;
      if (uVar18 < uVar22) {
        uVar22 = uVar18;
      }
      lVar8 = (long)(int)uVar22;
      uVar9 = (**(code **)(param_1[0x62] + 0x60))(param_1,6,lVar8,*(uint *)(param_2 + 0x48) & 0x40);
      if (uVar9 < 0xfffffffffffff001) {
        psVar10 = (short *)FUN_ffffff80084cdec8(uVar9,4);
        psVar10[1] = *(short *)((long)param_1 + 0x34);
        *psVar10 = sVar25 + 2;
        puVar15 = (undefined2 *)FUN_ffffff80084cdec8(uVar9,2);
        *puVar15 = (short)param_1[6];
        lVar14 = *param_1;
        uVar11 = FUN_ffffff80084cdec8(uVar9,uVar22);
        lVar27 = FUN_ffffff8008282cb8(uVar11,lVar8,param_2 + 0x10);
        if (lVar8 != lVar27) {
LAB_ffffff80086137e8:
          FUN_ffffff80084c9b70(uVar9);
          ppppplVar19 = (long *****)0xfffffff2;
          goto LAB_ffffff8008613acc;
        }
        puVar23 = (ulong *)(*(long *)(uVar9 + 0xc0) + (ulong)*(uint *)(uVar9 + 0xbc) + 8);
        for (uVar18 = uVar18 - uVar22; uVar24 = uVar9, uVar18 != 0; uVar18 = uVar18 - uVar21) {
          uVar21 = *(uint *)(lVar14 + 0x10);
          if (uVar18 < *(uint *)(lVar14 + 0x10)) {
            uVar21 = uVar18;
          }
          uVar22 = uVar22 + uVar21;
          lVar8 = (long)(int)uVar21;
          uVar12 = (**(code **)(param_1[0x62] + 0x60))
                             (param_1,0,lVar8,*(uint *)(param_2 + 0x48) & 0x40);
          if (0xfffffffffffff000 < uVar12) goto LAB_ffffff8008614000;
          *puVar23 = uVar12;
          uVar11 = FUN_ffffff80084cdec8(uVar12,uVar21);
          lVar27 = FUN_ffffff8008282cb8(uVar11,lVar8,param_2 + 0x10);
          if (lVar8 != lVar27) goto LAB_ffffff80086137e8;
          *(int *)(uVar9 + 0x78) = *(int *)(uVar9 + 0x78) + *(int *)(*puVar23 + 0x78);
          *(int *)(uVar9 + 0x7c) = *(int *)(uVar9 + 0x7c) + *(int *)(*puVar23 + 0x78);
          puVar23 = (ulong *)*puVar23;
        }
        uVar12 = (ulong)uVar22;
LAB_ffffff8008614000:
        uVar9 = uVar24;
        if ((int)uVar12 < 0) {
          uVar9 = (ulong)(int)uVar12;
          FUN_ffffff80084c9b70(uVar24);
          if (0xfffffffffffff000 < uVar9) goto LAB_ffffff8008614220;
        }
LAB_ffffff8008614008:
        if ((char)param_1[4] == '\x01') {
          FUN_ffffff80086118c0(param_1);
          return param_3 & 0xffffffff;
        }
        ppppplVar19 = (long *****)0xffffff95;
        FUN_ffffff80084c9b70(uVar9);
      }
      else {
LAB_ffffff8008614220:
        ppppplVar19 = (long *****)(uVar9 & 0xffffffff);
      }
      goto LAB_ffffff8008613acc;
    }
    bVar3 = *(byte *)((long)param_1 + 0x3e);
    if (bVar3 < 5) {
      if (bVar3 < 3) {
        if (bVar3 != 0) goto LAB_ffffff8008613ac8;
        if (param_3 <= *(ushort *)((long)param_1 + 0x3a)) {
          uVar22 = *(int *)(lVar8 + 0x10) - 4;
          if (uVar18 < uVar22) {
            uVar22 = uVar18;
          }
          uVar24 = (ulong)uVar22;
          uVar9 = (**(code **)(param_1[0x62] + 0x60))
                            (param_1,4,uVar24,*(uint *)(param_2 + 0x48) & 0x40);
          if (uVar9 < 0xfffffffffffff001) {
            psVar10 = (short *)FUN_ffffff80084cdec8(uVar9,4);
            sVar26 = *(short *)((long)param_1 + 0x34);
            *psVar10 = sVar25;
            psVar10[1] = sVar26;
            lVar8 = *param_1;
            uVar11 = FUN_ffffff80084cdec8(uVar9,uVar22);
            uVar12 = FUN_ffffff8008282cb8(uVar11,uVar24,param_2 + 0x10);
            if (uVar24 == uVar12) {
              uVar18 = uVar18 - uVar22;
              puVar23 = (ulong *)(*(long *)(uVar9 + 0xc0) + (ulong)*(uint *)(uVar9 + 0xbc) + 8);
              if (uVar18 != 0) {
                do {
                  local_28 = param_2 + 0x10;
                  uVar21 = *(uint *)(lVar8 + 0x10);
                  if (uVar18 < *(uint *)(lVar8 + 0x10)) {
                    uVar21 = uVar18;
                  }
                  uVar22 = uVar22 + uVar21;
                  lVar27 = (long)(int)uVar21;
                  uVar12 = (**(code **)(param_1[0x62] + 0x60))
                                     (param_1,0,lVar27,*(uint *)(param_2 + 0x48) & 0x40);
                  uVar24 = uVar9;
                  if (0xfffffffffffff000 < uVar12) goto LAB_ffffff8008614000;
                  *puVar23 = uVar12;
                  uVar11 = FUN_ffffff80084cdec8(uVar12,uVar21);
                  lVar14 = FUN_ffffff8008282cb8(uVar11,lVar27,local_28);
                  if (lVar27 != lVar14) goto LAB_ffffff80086137e8;
                  uVar18 = uVar18 - uVar21;
                  *(int *)(uVar9 + 0x78) = *(int *)(uVar9 + 0x78) + *(int *)(*puVar23 + 0x78);
                  *(int *)(uVar9 + 0x7c) = *(int *)(uVar9 + 0x7c) + *(int *)(*puVar23 + 0x78);
                  puVar23 = (ulong *)*puVar23;
                } while (uVar18 != 0);
                uVar12 = (ulong)uVar22;
                goto LAB_ffffff8008614000;
              }
              goto LAB_ffffff8008614008;
            }
            goto LAB_ffffff80086137e8;
          }
          goto LAB_ffffff8008614220;
        }
      }
      else if (param_3 <= *(ushort *)((long)param_1 + 0x3a)) {
        local_8 = 0;
        uVar18 = *(uint *)(lVar8 + 0x10);
        uVar9 = (ulong)uVar18;
        if ((param_1[1] == 0) && (0x3fb < uVar9)) {
          uVar9 = 0x3fb;
        }
        cVar4 = *(char *)((long)param_1 + 0x86);
        uVar24 = uVar9 - 2;
        if (cVar4 == '\0') {
          uVar24 = uVar9;
        }
        lVar8 = 6;
        if ((param_1[0x16] & 0x10U) != 0) {
          lVar8 = 8;
        }
        uVar9 = uVar24 - lVar8;
        if ((ulong)*(ushort *)((long)param_1 + 0xec) < uVar24 - lVar8) {
          uVar9 = (ulong)*(ushort *)((long)param_1 + 0xec);
        }
        local_18 = (long *****)&local_18;
        local_10 = (long *****)&local_18;
        if (uVar9 < param_3) {
          cVar5 = '\x01';
        }
        else {
          if (param_3 == 0) {
            if ((char)param_1[4] == '\x01') goto LAB_ffffff800861425c;
            goto LAB_ffffff8008614084;
          }
          sVar25 = 0;
          cVar5 = '\0';
          uVar9 = param_3;
        }
        local_28 = param_3;
LAB_ffffff8008613888:
        iVar16 = 6;
        if ((param_1[0x16] & 0x10U) != 0) {
          iVar16 = 8;
        }
        iVar1 = iVar16 + 2;
        if (sVar25 == 0) {
          iVar1 = iVar16;
        }
        iVar16 = iVar1 + 2;
        if (cVar4 != '\x01') {
          iVar16 = iVar1;
        }
        uVar21 = (uint)uVar9;
        uVar22 = uVar18 - iVar16;
        if (uVar21 < uVar18 - iVar16) {
          uVar22 = uVar21;
        }
        uVar24 = (ulong)uVar22;
        ppppplVar19 = (long *****)
                      (**(code **)(param_1[0x62] + 0x60))
                                (param_1,iVar16,uVar24,*(uint *)(param_2 + 0x48) & 0x40);
        if ((long *****)0xfffffffffffff000 < ppppplVar19) {
          ppppplVar19 = (long *****)((ulong)ppppplVar19 & 0xffffffff);
          goto LAB_ffffff8008613960;
        }
        psVar10 = (short *)FUN_ffffff80084cdec8(ppppplVar19,4);
        psVar10[1] = *(short *)((long)param_1 + 0x34);
        *psVar10 = (short)uVar9 + -4 + (short)iVar16;
        if (((uint)param_1[0x16] >> 4 & 1) == 0) {
          puVar15 = (undefined2 *)FUN_ffffff80084cdec8(ppppplVar19,2);
          *puVar15 = 0;
        }
        else {
          puVar13 = (undefined4 *)FUN_ffffff80084cdec8(ppppplVar19,4);
          *puVar13 = 0;
        }
        if (sVar25 != 0) {
          psVar10 = (short *)FUN_ffffff80084cdec8(ppppplVar19,2);
          *psVar10 = sVar25;
        }
        lVar8 = *param_1;
        uVar11 = FUN_ffffff80084cdec8(ppppplVar19,uVar22);
        uVar12 = FUN_ffffff8008282cb8(uVar11,uVar24,param_2 + 0x10);
        if (uVar24 != uVar12) {
LAB_ffffff8008613954:
          FUN_ffffff80084c9b70(ppppplVar19);
          ppppplVar19 = (long *****)0xfffffffffffffff2;
          goto LAB_ffffff8008613960;
        }
        uVar21 = uVar21 - uVar22;
        puVar23 = (ulong *)((long)ppppplVar19[0x18] + (ulong)*(uint *)((long)ppppplVar19 + 0xbc) + 8
                           );
        if (uVar21 == 0) {
LAB_ffffff8008613be0:
          bVar3 = *(byte *)((long)param_1 + 0x86);
          *(undefined1 *)((long)ppppplVar19 + 0x36) = 0;
          *(byte *)(ppppplVar19 + 6) =
               *(byte *)(ppppplVar19 + 6) & 0xf0 | *(byte *)(ppppplVar19 + 6) & 7 | (bVar3 & 1) << 3
          ;
          ppppplVar20 = ppppplVar19;
        }
        else {
          do {
            uVar18 = *(uint *)(lVar8 + 0x10);
            if (uVar21 < *(uint *)(lVar8 + 0x10)) {
              uVar18 = uVar21;
            }
            uVar22 = uVar22 + uVar18;
            lVar27 = (long)(int)uVar18;
            uVar24 = (**(code **)(param_1[0x62] + 0x60))
                               (param_1,0,lVar27,*(uint *)(param_2 + 0x48) & 0x40);
            if (0xfffffffffffff000 < uVar24) goto LAB_ffffff8008613bdc;
            *puVar23 = uVar24;
            uVar11 = FUN_ffffff80084cdec8(uVar24,uVar18);
            lVar14 = FUN_ffffff8008282cb8(uVar11,lVar27,param_2 + 0x10);
            if (lVar27 != lVar14) goto LAB_ffffff8008613954;
            uVar21 = uVar21 - uVar18;
            *(int *)(ppppplVar19 + 0xf) = *(int *)(ppppplVar19 + 0xf) + *(int *)(*puVar23 + 0x78);
            *(int *)((long)ppppplVar19 + 0x7c) =
                 *(int *)((long)ppppplVar19 + 0x7c) + *(int *)(*puVar23 + 0x78);
            puVar23 = (ulong *)*puVar23;
          } while (uVar21 != 0);
          uVar24 = (ulong)uVar22;
LAB_ffffff8008613bdc:
          if (-1 < (int)uVar24) goto LAB_ffffff8008613be0;
          ppppplVar20 = (long *****)(long)(int)uVar24;
          FUN_ffffff80084c9b70(ppppplVar19);
          ppppplVar19 = ppppplVar20;
          if ((long *****)0xfffffffffffff000 < ppppplVar20) goto LAB_ffffff8008613960;
        }
        *ppppplVar20 = (long ****)&local_18;
        ppppplVar20[1] = (long ****)local_10;
        *(byte *)(ppppplVar20 + 6) =
             *(byte *)(ppppplVar20 + 6) & 0xc0 | *(byte *)(ppppplVar20 + 6) & 0xf | cVar5 << 4;
        *local_10 = (long ****)ppppplVar20;
        local_28 = local_28 - uVar9;
        local_8 = local_8 + 1;
        local_10 = ppppplVar20;
        if (uVar9 < local_28) {
          cVar5 = '\x03';
          lVar8 = *param_1;
joined_r0xffffff8008613c6c:
          if (lVar8 == 0) goto LAB_ffffff8008613c70;
          uVar18 = *(uint *)(lVar8 + 0x10);
          sVar25 = 0;
          cVar4 = *(char *)((long)param_1 + 0x86);
          goto LAB_ffffff8008613888;
        }
        if (local_28 != 0) {
          cVar5 = '\x02';
          lVar8 = *param_1;
          uVar9 = local_28;
          goto joined_r0xffffff8008613c6c;
        }
        if ((char)param_1[4] == '\x01') goto LAB_ffffff80086139b4;
        if (!(&local_18 != (long ******)local_18 && local_18 != (long *****)0x0))
        goto LAB_ffffff8008614084;
        do {
          pppplVar2 = *local_18;
          pppplVar17 = local_18[1];
          *local_18 = (long ****)0x0;
          local_18[1] = (long ****)0x0;
          pppplVar2[1] = (long ***)pppplVar17;
          *pppplVar17 = (long ***)pppplVar2;
          local_8 = local_8 + -1;
          FUN_ffffff80084c9b70(local_18);
        } while (!(&local_18 == (long ******)local_18 || local_18 == (long *****)0x0));
        ppppplVar19 = (long *****)0xffffff95;
        goto LAB_ffffff8008613acc;
      }
    }
    else {
      if (bVar3 != 0x80) {
LAB_ffffff8008613ac8:
        ppppplVar19 = (long *****)0xffffffb3;
        goto LAB_ffffff8008613acc;
      }
      if (param_3 <= *(ushort *)((long)param_1 + 0x3a)) {
        if (*(short *)((long)param_1 + 0x96) == 0) {
          ppppplVar19 = (long *****)0xfffffff5;
          goto LAB_ffffff8008613acc;
        }
        local_8 = 0;
        uVar9 = (ulong)(int)(*(ushort *)((long)param_1 + 0xec) - 2);
        local_18 = (long *****)&local_18;
        local_10 = (long *****)&local_18;
        if (param_3 != 0) {
          uVar24 = param_3;
          if (uVar9 < param_3) {
            uVar24 = uVar9;
          }
          uVar9 = param_3;
          if (sVar25 == 0) goto LAB_ffffff8008613af0;
          uVar11 = 6;
          iVar16 = 6;
          sVar26 = 6;
          do {
            uVar18 = *(int *)(lVar8 + 0x10) - iVar16;
            uVar22 = (uint)uVar24;
            if (uVar22 < uVar18) {
              uVar18 = uVar22;
            }
            lVar8 = (long)(int)uVar18;
            ppppplVar20 = (long *****)
                          (**(code **)(param_1[0x62] + 0x60))
                                    (param_1,uVar11,lVar8,*(uint *)(param_2 + 0x48) & 0x40);
            if ((long *****)0xfffffffffffff000 < ppppplVar20) {
              ppppplVar19 = (long *****)((ulong)ppppplVar20 & 0xffffffff);
              goto LAB_ffffff8008613da0;
            }
            psVar10 = (short *)FUN_ffffff80084cdec8(ppppplVar20,4);
            psVar10[1] = *(short *)((long)param_1 + 0x34);
            *psVar10 = (short)uVar24 + -4 + sVar26;
            if (sVar25 != 0) {
              psVar10 = (short *)FUN_ffffff80084cdec8(ppppplVar20,2);
              *psVar10 = sVar25;
            }
            lVar14 = *param_1;
            uVar11 = FUN_ffffff80084cdec8(ppppplVar20,uVar18);
            lVar27 = FUN_ffffff8008282cb8(uVar11,lVar8,param_2 + 0x10);
            if (lVar8 != lVar27) {
LAB_ffffff8008613ab4:
              ppppplVar19 = (long *****)0xfffffffffffffff2;
              FUN_ffffff80084c9b70(ppppplVar20);
LAB_ffffff8008613ac0:
              ppppplVar19 = (long *****)((ulong)ppppplVar19 & 0xffffffff);
              goto LAB_ffffff8008613da0;
            }
            uVar22 = uVar22 - uVar18;
            puVar23 = (ulong *)((long)ppppplVar20[0x18] +
                               (ulong)*(uint *)((long)ppppplVar20 + 0xbc) + 8);
            if (uVar22 == 0) {
              uVar12 = (ulong)uVar18;
            }
            else {
              do {
                uVar21 = *(uint *)(lVar14 + 0x10);
                if (uVar22 < *(uint *)(lVar14 + 0x10)) {
                  uVar21 = uVar22;
                }
                uVar18 = uVar18 + uVar21;
                lVar8 = (long)(int)uVar21;
                uVar12 = (**(code **)(param_1[0x62] + 0x60))
                                   (param_1,0,lVar8,*(uint *)(param_2 + 0x48) & 0x40);
                if (0xfffffffffffff000 < uVar12) goto LAB_ffffff8008613d4c;
                *puVar23 = uVar12;
                uVar11 = FUN_ffffff80084cdec8(uVar12,uVar21);
                lVar27 = FUN_ffffff8008282cb8(uVar11,lVar8,param_2 + 0x10);
                if (lVar8 != lVar27) goto LAB_ffffff8008613ab4;
                uVar22 = uVar22 - uVar21;
                *(int *)(ppppplVar20 + 0xf) =
                     *(int *)(ppppplVar20 + 0xf) + *(int *)(*puVar23 + 0x78);
                *(int *)((long)ppppplVar20 + 0x7c) =
                     *(int *)((long)ppppplVar20 + 0x7c) + *(int *)(*puVar23 + 0x78);
                puVar23 = (ulong *)*puVar23;
              } while (uVar22 != 0);
              uVar12 = (ulong)uVar18;
            }
LAB_ffffff8008613d4c:
            ppppplVar19 = ppppplVar20;
            if ((int)uVar12 < 0) {
              ppppplVar19 = (long *****)(long)(int)uVar12;
              FUN_ffffff80084c9b70(ppppplVar20);
              if ((long *****)0xfffffffffffff000 < ppppplVar19) goto LAB_ffffff8008613ac0;
            }
            uVar9 = uVar9 - uVar24;
            *ppppplVar19 = (long ****)&local_18;
            ppppplVar19[1] = (long ****)local_10;
            *local_10 = (long ****)ppppplVar19;
            uVar12 = uVar24 + 2;
            if (sVar25 == 0) {
              uVar12 = uVar24;
            }
            local_8 = local_8 + 1;
            local_10 = ppppplVar19;
            if (uVar9 == 0) {
              if ((char)param_1[4] != '\x01') goto LAB_ffffff80086140a0;
              goto LAB_ffffff8008613df4;
            }
            lVar8 = *param_1;
            sVar25 = 0;
            uVar24 = uVar12;
            if (uVar9 < uVar12) {
              uVar24 = uVar9;
            }
            if (lVar8 == 0) goto code_r0xffffff8008613d9c;
LAB_ffffff8008613af0:
            uVar11 = 4;
            iVar16 = 4;
            sVar26 = 4;
          } while( true );
        }
        if ((char)param_1[4] == '\x01') goto LAB_ffffff8008613df4;
        goto LAB_ffffff8008614084;
      }
    }
    ppppplVar19 = (long *****)0xffffffa6;
    goto LAB_ffffff8008613acc;
  }
  goto LAB_ffffff8008614084;
LAB_ffffff8008613c70:
  ppppplVar19 = (long *****)0xffffff95;
LAB_ffffff8008613960:
  if (&local_18 != (long ******)local_18 && local_18 != (long *****)0x0) {
    do {
      pppplVar2 = *local_18;
      pppplVar17 = local_18[1];
      *local_18 = (long ****)0x0;
      local_18[1] = (long ****)0x0;
      pppplVar2[1] = (long ***)pppplVar17;
      *pppplVar17 = (long ***)pppplVar2;
      local_8 = local_8 + -1;
      FUN_ffffff80084c9b70(local_18);
    } while (local_18 != (long *****)0x0 && &local_18 != (long ******)local_18);
  }
  if ((char)param_1[4] == '\x01') {
    if ((int)ppppplVar19 != 0) goto LAB_ffffff8008613acc;
LAB_ffffff80086139b4:
    bVar3 = *(byte *)((long)param_1 + 0x3e);
LAB_ffffff800861425c:
    if (bVar3 == 3) {
      FUN_ffffff80086133f8(param_1,0,&local_18,0);
    }
    else if (*(char *)((long)param_1 + 0xbb) == '\0' || *(char *)((long)param_1 + 0xbb) == '\t') {
      pppplVar2 = (long ****)(param_1 + 0x53);
      if ((long ******)local_18 != &local_18) {
        pppplVar17 = (long ****)param_1[0x54];
        local_18[1] = pppplVar17;
        *pppplVar17 = (long ***)local_18;
        *local_10 = pppplVar2;
        param_1[0x54] = (long)local_10;
        iVar16 = (int)param_1[0x55] + local_8;
        local_8 = 0;
        *(int *)(param_1 + 0x55) = iVar16;
        local_18 = (long *****)&local_18;
        local_10 = (long *****)&local_18;
      }
      if (pppplVar2 == (long ****)param_1[0x53]) goto LAB_ffffff8008613e90;
      do {
        lVar8 = FUN_ffffff80084c90d0(pppplVar2);
        *(undefined1 *)(lVar8 + 0x36) = 1;
        *(undefined2 *)(lVar8 + 0x32) = 0;
        *(undefined2 *)(lVar8 + 0x34) = *(undefined2 *)((long)param_1 + 0xbe);
        if (((uint)param_1[0x16] >> 4 & 1) == 0) {
          uVar6 = FUN_ffffff800860fbf0();
          *(undefined2 *)(*(long *)(lVar8 + 200) + 4) = uVar6;
        }
        else {
          uVar7 = FUN_ffffff800860fb78(lVar8 + 0x30);
          *(undefined4 *)(*(long *)(lVar8 + 200) + 4) = uVar7;
        }
        if (*(char *)((long)param_1 + 0x86) == '\x01') {
          uVar6 = FUN_ffffff800828b560(0,*(undefined8 *)(lVar8 + 200),*(undefined4 *)(lVar8 + 0x78))
          ;
          puVar15 = (undefined2 *)FUN_ffffff80084cdec8(lVar8,2);
          *puVar15 = uVar6;
        }
        FUN_ffffff80086118c0(param_1,lVar8);
        uVar18 = *(ushort *)((long)param_1 + 0xbe) + 1;
        uVar22 = *(ushort *)((long)param_1 + 0x8a) + 1;
        *(short *)((long)param_1 + 0xca) = *(short *)((long)param_1 + 0xca) + 1;
        sVar25 = 0;
        if (uVar22 != 0) {
          sVar25 = (short)(uVar18 / uVar22);
        }
        *(short *)((long)param_1 + 0xbe) = (short)uVar18 - sVar25 * (short)uVar22;
      } while (pppplVar2 != (long ****)*pppplVar2);
    }
    ppppplVar19 = (long *****)(param_3 & 0xffffffff);
    if (local_18 != (long *****)0x0 && &local_18 != (long ******)local_18) {
      do {
        pppplVar2 = *local_18;
        pppplVar17 = local_18[1];
        *local_18 = (long ****)0x0;
        local_18[1] = (long ****)0x0;
        pppplVar2[1] = (long ***)pppplVar17;
        *pppplVar17 = (long ***)pppplVar2;
        local_8 = local_8 + -1;
        FUN_ffffff80084c9b70(local_18);
      } while (local_18 != (long *****)0x0 && &local_18 != (long ******)local_18);
      goto LAB_ffffff8008613e90;
    }
    goto LAB_ffffff8008613acc;
  }
  goto LAB_ffffff8008614084;
code_r0xffffff8008613d9c:
  ppppplVar19 = (long *****)0xffffff95;
LAB_ffffff8008613da0:
  if (&local_18 != (long ******)local_18 && local_18 != (long *****)0x0) {
    do {
      pppplVar2 = *local_18;
      pppplVar17 = local_18[1];
      *local_18 = (long ****)0x0;
      local_18[1] = (long ****)0x0;
      pppplVar2[1] = (long ***)pppplVar17;
      *pppplVar17 = (long ***)pppplVar2;
      local_8 = local_8 + -1;
      FUN_ffffff80084c9b70(local_18);
    } while (&local_18 != (long ******)local_18 && local_18 != (long *****)0x0);
  }
  if ((char)param_1[4] == '\x01') {
    if ((int)ppppplVar19 != 0) goto LAB_ffffff8008613acc;
LAB_ffffff8008613df4:
    pppplVar2 = (long ****)(param_1 + 0x53);
    if ((long ******)local_18 != &local_18) {
      pppplVar17 = (long ****)param_1[0x54];
      local_18[1] = pppplVar17;
      *pppplVar17 = (long ***)local_18;
      *local_10 = pppplVar2;
      param_1[0x54] = (long)local_10;
      iVar16 = (int)param_1[0x55] + local_8;
      local_8 = 0;
      *(int *)(param_1 + 0x55) = iVar16;
      local_18 = (long *****)&local_18;
      local_10 = (long *****)&local_18;
    }
    if (*(short *)((long)param_1 + 0x96) == 0) {
LAB_ffffff8008613e7c:
      (**(code **)(param_1[0x62] + 0x48))(param_1);
    }
    else {
      pppplVar17 = (long ****)param_1[0x53];
      while (pppplVar2 != pppplVar17) {
        uVar11 = FUN_ffffff80084c90d0(pppplVar2);
        FUN_ffffff80086118c0(param_1,uVar11);
        sVar25 = *(short *)((long)param_1 + 0x96);
        *(short *)((long)param_1 + 0x96) = sVar25 + -1;
        if (sVar25 == 1) goto LAB_ffffff8008613e7c;
        pppplVar17 = (long ****)*pppplVar2;
      }
    }
LAB_ffffff8008613e90:
    return param_3 & 0xffffffff;
  }
LAB_ffffff80086140a0:
  if (&local_18 != (long ******)local_18 && local_18 != (long *****)0x0) {
    do {
      pppplVar2 = *local_18;
      pppplVar17 = local_18[1];
      *local_18 = (long ****)0x0;
      local_18[1] = (long ****)0x0;
      pppplVar2[1] = (long ***)pppplVar17;
      *pppplVar17 = (long ***)pppplVar2;
      local_8 = local_8 + -1;
      FUN_ffffff80084c9b70(local_18);
    } while (local_18 != (long *****)0x0 && &local_18 != (long ******)local_18);
    ppppplVar19 = (long *****)0xffffff95;
    goto LAB_ffffff8008613acc;
  }
LAB_ffffff8008614084:
  ppppplVar19 = (long *****)0xffffff95;
LAB_ffffff8008613acc:
  return (ulong)ppppplVar19 & 0xffffffff;
}

