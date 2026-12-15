// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008560288
// address: 0xffffff8008560288
// body: available
// range: 0xffffff8008560288-0xffffff80085604eb inclusive
// range: 0xffffff80085604f0-0xffffff80085606d3 inclusive
// range: 0xffffff80085606d8-0xffffff8008560703 inclusive
// range: 0xffffff8008560708-0xffffff800856089b inclusive
// range: 0xffffff80085608a0-0xffffff80085608c3 inclusive
// range: 0xffffff80085608c8-0xffffff80085608db inclusive
// range: 0xffffff80085608e0-0xffffff80085608fb inclusive
// range: 0xffffff8008560900-0xffffff800856090b inclusive
// range: 0xffffff8008560910-0xffffff8008560963 inclusive
// range: 0xffffff8008560968-0xffffff800856097b inclusive
// range: 0xffffff8008560980-0xffffff80085609ab inclusive
// range: 0xffffff80085609b0-0xffffff8008560a2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008560288(uint *param_1,undefined8 *param_2,ulong param_3)

{
  int *piVar1;
  ulong *puVar2;
  long *plVar3;
  uint uVar4;
  ushort uVar5;
  char cVar6;
  bool bVar7;
  undefined8 *puVar8;
  uint uVar9;
  bool bVar10;
  uint uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ushort *puVar15;
  uint *puVar16;
  ulong uVar17;
  int iVar18;
  code *pcVar19;
  uint uVar20;
  uint uVar21;
  byte bVar22;
  ushort uVar23;
  long lVar24;
  ulong local_a8;
  undefined1 auStack_a0 [4];
  short local_9c;
  uint local_98;
  uint local_94;
  long local_90;
  byte local_88 [2];
  ushort local_86;
  uint local_80 [3];
  byte local_74;
  undefined1 local_73;
  undefined1 local_72;
  undefined1 local_71;
  undefined4 local_70;
  undefined8 local_68;
  undefined4 local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  ushort local_50;
  undefined2 local_4e;
  undefined1 auStack_48 [72];
  
  uVar20 = 1;
  FUN_ffffff8008014090();
  local_a8 = 0;
  uVar9 = param_1[0xdc];
  if (param_1[0xd9] == 0) {
    uVar20 = *(uint *)(param_2 + 9) >> 0xf & 1;
  }
  if (0xffff < param_3) {
    return 0xffffffa6;
  }
  if ((*(uint *)(param_2 + 9) & 1) != 0) {
    return 0xffffffa1;
  }
  local_88[0] = 0;
  local_88[1] = 0;
  local_86 = 0xffff;
  local_90 = 0;
  iVar18 = (int)param_3;
  if ((char)uVar9 == '\0') {
    pcVar19 = FUN_ffffff8008531190;
    if (param_1[0xd8] == 0) goto LAB_ffffff8008560318;
LAB_ffffff80085603cc:
    FUN_ffffff80084c5920(param_1,0);
    if (param_1[0xd8] == 0) {
      FUN_ffffff80084c63a8(param_1);
      goto LAB_ffffff8008560318;
    }
    if (param_1[0xd8] != 2) {
      FUN_ffffff80084c63a8(param_1);
      return 0xffffffea;
    }
    *(short *)((long)param_1 + 0x36a) = *(short *)((long)param_1 + 0x36a) + (short)param_3;
    if (uVar20 == 0) {
      uVar20 = FUN_ffffff8008532c50
                         (param_1,param_1 + 0xc4,pcVar19,param_2,param_3 & 0xffffffff,8,auStack_a0,
                          &local_a8,*(undefined4 *)(param_2 + 9));
      uVar17 = (ulong)uVar20;
      if (uVar20 == 0) {
        bVar10 = false;
        uVar17 = FUN_ffffff800855dda0(param_1);
        uVar17 = uVar17 & 0xffffffff;
      }
      else {
        bVar10 = false;
LAB_ffffff8008560430:
        if (param_1[0xd8] != 0) {
          *(undefined2 *)((long)param_1 + 0x36a) = 0;
          param_1[0xd8] = 0;
          FUN_ffffff8008533680(param_1);
        }
      }
    }
    else {
      bVar10 = false;
LAB_ffffff80085605c8:
      uVar20 = FUN_ffffff8008532c50
                         (param_1,param_1 + 0xc4,pcVar19,param_2,iVar18,8,auStack_a0,&local_a8,
                          *(uint *)(param_2 + 9) | 0x8000);
      uVar17 = (ulong)uVar20;
      if (uVar20 != 0) goto LAB_ffffff8008560430;
      if (*(uint **)(param_1 + 0x4c) == param_1 + 0x4c) {
        param_1[0xd8] = 0;
      }
    }
    FUN_ffffff80084c63a8(param_1);
LAB_ffffff8008560440:
    uVar13 = local_a8;
LAB_ffffff8008560444:
    FUN_ffffff80084ec600(uVar13);
    if (bVar10) {
LAB_ffffff8008560678:
      FUN_ffffff8008151e68(local_90);
    }
LAB_ffffff8008560450:
    if ((int)uVar17 == 0) {
      return param_3 & 0xffffffff;
    }
    if ((int)uVar17 == -0x69) goto LAB_ffffff8008560470;
  }
  else {
    pcVar19 = FUN_ffffff800855ced0;
    if (param_1[0xd8] != 0) goto LAB_ffffff80085603cc;
LAB_ffffff8008560318:
    puVar16 = param_1 + 0xc4;
    puVar15 = (ushort *)*param_2;
    if (puVar15 == (ushort *)0x0) {
      if (*(char *)((long)param_1 + 0x12) != '\x01') {
        return 0xffffffa7;
      }
      uVar5 = (ushort)param_1[3];
      uVar21 = *param_1;
      bVar7 = true;
    }
    else {
      if (*(uint *)(param_2 + 1) < 0x10) {
        return 0xffffffea;
      }
      if ((*puVar15 & 0xfffd) != 0) {
        return 0xffffff9f;
      }
      uVar5 = puVar15[1];
      uVar21 = *(uint *)(puVar15 + 2);
      if (uVar5 == 0) {
        return 0xffffffea;
      }
      bVar7 = false;
    }
    local_9c = (short)param_1[0x88];
    local_98 = param_1[0xac];
    local_94 = param_1[5];
    if (param_2[8] == 0) {
      bVar10 = false;
    }
    else {
      uVar11 = FUN_ffffff8008534870(param_1,param_2,auStack_a0,(short)param_1[4] == 10);
      if (uVar11 != 0) {
        FUN_ffffff8008151e68();
        return (ulong)uVar11;
      }
      bVar10 = local_90 != 0;
      bVar7 = false;
    }
    if (local_90 == 0) {
      FUN_ffffff8008086b80();
      lVar24 = *(long *)(param_1 + 0xb0);
      if (lVar24 != 0) {
        local_90 = FUN_ffffff8008270300(auStack_48,lVar24,(ulong)*(byte *)(lVar24 + 0x18) + 0x20);
      }
      FUN_ffffff8008086d88();
    }
    uVar11 = local_98;
    local_98 = uVar21;
    if (local_9c != 0) {
      FUN_ffffff80084bda58(local_9c,local_88);
    }
    if (((uint)*(undefined8 *)(param_1 + 0x18) >> 0x14 & 1) != 0) {
      local_88[0] = local_88[0] | 0x10;
    }
    uVar4 = uVar21;
    if ((local_90 == 0) || (*(char *)(local_90 + 0x19) == '\0')) {
joined_r0xffffff80085604fc:
      uVar23 = local_86;
      if (local_86 == 0xffff) {
        uVar23 = (ushort)(byte)param_1[0xb3];
      }
      bVar22 = (byte)uVar23 & 0x1e;
      if (((((uint)*(undefined8 *)(param_1 + 0x18) >> 0xd & 1) != 0) ||
          ((*(uint *)(param_2 + 9) >> 2 & 1) != 0)) ||
         ((local_90 != 0 && ((*(byte *)(local_90 + 0x1c) & 1) != 0)))) {
        bVar22 = bVar22 | 1;
        bVar7 = false;
      }
      if ((uVar21 & 0xf0) == 0xe0) {
        if (local_94 == 0) {
          local_94 = param_1[0xb6];
        }
        if (uVar11 == 0) {
          uVar11 = param_1[0xb7];
        }
        bVar7 = false;
      }
      else {
        if (local_94 == 0) {
          local_94 = param_1[0xb5];
        }
        if (bVar7) {
          local_a8 = FUN_ffffff80084c4c98(param_1,0);
          bVar7 = true;
        }
        else {
          bVar7 = false;
        }
      }
      uVar13 = local_a8;
      if (local_a8 == 0) {
        local_80[2] = param_1[0x70];
        local_72 = *(undefined1 *)((long)param_1 + 0x149);
        local_4e = (undefined2)param_1[0xae];
        local_5c = param_1[0x71];
        local_71 = (param_1[0xb4] & 0x28) != 0;
        lVar24 = *(long *)(param_1 + 0xc);
        local_80[0] = local_94;
        local_80[1] = 1;
        local_73 = 0;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        local_74 = bVar22;
        local_58 = uVar11;
        local_54 = uVar4;
        local_50 = uVar5;
        uVar14 = FUN_ffffff8008529bc0(lVar24,local_80,param_1);
        if (uVar14 < 0xfffffffffffff001) {
          local_a8 = uVar14;
          if (((*(uint *)(uVar14 + 0xa4) >> 0x1c & 1) == 0) ||
             (((uint)*(undefined8 *)(param_1 + 0x18) >> 6 & 1) != 0)) {
            puVar16 = local_80;
            if (bVar7) {
              if (uVar14 != 0) {
                piVar1 = (int *)(uVar14 + 0x80);
                Hint_Prefetch(piVar1,2,0,1);
                do {
                  cVar6 = '\x01';
                  bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar7) {
                    *piVar1 = *piVar1 + 1;
                    cVar6 = ExclusiveMonitorsStatus();
                  }
                } while (cVar6 != '\0');
              }
              puVar2 = (ulong *)(param_1 + 0x46);
              param_1[0x1e] = 0xffffffff;
              Hint_Prefetch(puVar2,2,0,1);
              do {
                uVar13 = *puVar2;
                cVar6 = '\x01';
                bVar7 = (bool)ExclusiveMonitorPass(puVar2,0x10);
                if (bVar7) {
                  *puVar2 = uVar14;
                  cVar6 = ExclusiveMonitorsStatus();
                }
              } while (cVar6 != '\0');
              DataMemoryBarrier(2,3);
              FUN_ffffff80084ec600(uVar13);
              puVar16 = local_80;
            }
            goto LAB_ffffff8008560540;
          }
          uVar17 = 0xfffffff3;
        }
        else {
          local_a8 = 0;
          uVar17 = uVar14 & 0xffffffff;
          if ((int)uVar14 != -0x65) goto LAB_ffffff8008560444;
          puVar8 = (undefined8 *)sp_el0;
          *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
          lVar12 = tpidr_el1;
          plVar3 = (long *)(*(long *)(lVar24 + 0x188) + 0x78 + lVar12);
          do {
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(plVar3,0x10);
            if (bVar7) {
              *plVar3 = *plVar3 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          iVar18 = *(int *)(puVar8 + 2);
          *(int *)(puVar8 + 2) = iVar18 + -1;
          if ((iVar18 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
        }
      }
      else {
LAB_ffffff8008560540:
        uVar11 = *(uint *)(param_2 + 9);
        if ((uVar11 >> 0xb & 1) != 0) {
          *(undefined2 *)(local_a8 + 0x62) = 1;
          uVar11 = *(uint *)(param_2 + 9);
          if ((uVar11 & 0x10) != 0 && param_3 == 0) {
            FUN_ffffff80084ec600();
            if (!bVar10) {
              return param_3 & 0xffffffff;
            }
            uVar17 = 0;
            FUN_ffffff8008151e68(local_90);
            goto LAB_ffffff8008560450;
          }
        }
        uVar4 = puVar16[10];
        if (local_98 == 0) {
          uVar21 = puVar16[0xb];
          local_98 = uVar21;
        }
        iVar18 = iVar18 + 8;
        if (uVar20 == 0) {
          uVar13 = FUN_ffffff80085336b0
                             (param_1,puVar16,pcVar19,param_2,iVar18,8,auStack_a0,&local_a8,uVar11);
          uVar17 = uVar13 & 0xffffffff;
          if ((uVar13 == 0) || (0xfffffffffffff000 < uVar13)) goto LAB_ffffff8008560440;
          uVar17 = FUN_ffffff800855db08(uVar13,puVar16);
          uVar17 = uVar17 & 0xffffffff;
          FUN_ffffff80084ec600(local_a8);
          if (!bVar10) goto LAB_ffffff8008560450;
          goto LAB_ffffff8008560678;
        }
        FUN_ffffff80084c5920(param_1,0);
        if (param_1[0xd8] == 0) {
          param_1[0xce] = uVar4;
          param_1[0xcf] = uVar21;
          *(ushort *)(param_1 + 0xd0) = uVar5;
          *(short *)((long)param_1 + 0x342) = (short)param_1[0xae];
          param_1[0xd8] = 2;
          *(short *)((long)param_1 + 0x36a) = (short)iVar18 + *(short *)((long)param_1 + 0x36a);
          goto LAB_ffffff80085605c8;
        }
        uVar17 = 0xffffffea;
        FUN_ffffff80084c63a8(param_1);
      }
      FUN_ffffff80084ec600(local_a8);
      if (bVar10) goto LAB_ffffff8008560678;
    }
    else {
      if (uVar21 != 0) {
        bVar7 = false;
        uVar4 = *(uint *)(local_90 + 0x10);
        goto joined_r0xffffff80085604fc;
      }
      uVar17 = 0xffffffea;
      if (bVar10) {
        FUN_ffffff8008151e68();
        goto LAB_ffffff8008560450;
      }
    }
  }
  if (((uint)*(undefined8 *)(*(long *)(param_1 + 0x8a) + 8) >> 2 & 1) == 0) {
    return uVar17;
  }
LAB_ffffff8008560470:
  puVar8 = (undefined8 *)sp_el0;
  *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
  if ((char)uVar9 == '\0') {
    lVar24 = tpidr_el1;
    lVar12 = *(long *)(*(long *)(param_1 + 0xc) + 0x198);
  }
  else {
    lVar24 = tpidr_el1;
    lVar12 = *(long *)(*(long *)(param_1 + 0xc) + 0x1a0);
  }
  plVar3 = (long *)(lVar12 + 0x30 + lVar24);
  do {
    cVar6 = '\x01';
    bVar7 = (bool)ExclusiveMonitorPass(plVar3,0x10);
    if (bVar7) {
      *plVar3 = *plVar3 + 1;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  iVar18 = *(int *)(puVar8 + 2);
  *(int *)(puVar8 + 2) = iVar18 + -1;
  if ((iVar18 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  return uVar17;
}

