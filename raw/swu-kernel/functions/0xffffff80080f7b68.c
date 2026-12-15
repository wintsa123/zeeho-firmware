// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80080f7b68
// address: 0xffffff80080f7b68
// body: available
// range: 0xffffff80080f7b68-0xffffff80080f7d0b inclusive
// range: 0xffffff80080f7d10-0xffffff80080f7f13 inclusive
// range: 0xffffff80080f7f18-0xffffff80080f7f43 inclusive
// range: 0xffffff80080f7f48-0xffffff80080f7fc3 inclusive
// range: 0xffffff80080f7fc8-0xffffff80080f7fe3 inclusive
// range: 0xffffff80080f7fe8-0xffffff80080f7ffb inclusive
// range: 0xffffff80080f8000-0xffffff80080f80d3 inclusive
// range: 0xffffff80080f80d8-0xffffff80080f80e3 inclusive
// range: 0xffffff80080f80e8-0xffffff80080f817b inclusive
// range: 0xffffff80080f8180-0xffffff80080f81a3 inclusive
// range: 0xffffff80080f81a8-0xffffff80080f823b inclusive
// range: 0xffffff80080f8240-0xffffff80080f862b inclusive
// range: 0xffffff80080f8630-0xffffff80080f885f inclusive
// range: 0xffffff80080f8864-0xffffff80080f888b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff80080f887c) */
/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff80080f7b68(ulong param_1,int param_2,int param_3,int param_4,ulong param_5)

{
  uint *puVar1;
  char *pcVar2;
  ulong uVar3;
  uint uVar4;
  uint *puVar5;
  char *pcVar6;
  code *pcVar7;
  bool bVar8;
  char cVar9;
  short sVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulong *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  short sVar21;
  ulong uVar22;
  ulong uVar23;
  long *plVar24;
  short sVar25;
  char *pcVar26;
  int iVar27;
  ulong uVar28;
  int *piVar29;
  uint uVar30;
  long lVar31;
  ulong uVar32;
  undefined8 *puVar33;
  long lVar34;
  undefined8 *puVar35;
  ulong local_80;
  long local_78;
  ulong local_70 [5];
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if ((param_5 & 0xfffffffffffffff0) != 0) {
    return -0x16;
  }
  if ((2 < DAT_ffffff80089be7d4) && (cVar9 = FUN_ffffff800802b418(0x15), cVar9 == '\0')) {
    return -0xd;
  }
  lVar34 = sp_el0;
  bVar8 = 0xffffffffffffffbf < param_1;
  uVar28 = param_1 + 0x40;
  uVar16 = 0;
  if (!bVar8 || uVar28 == 0) {
    uVar16 = *(ulong *)(lVar34 + 8);
  }
  if (bVar8) {
    uVar28 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar28,~uVar16) || CARRY8(uVar28 + ~uVar16,(ulong)bVar8)) && uVar28 != uVar16 + !bVar8
     ) {
    return -0xe;
  }
  local_70[0] = 0;
  local_70[1] = 0;
  puVar1 = (uint *)(param_1 + 4);
  local_70[2] = 0;
  local_70[3] = 0;
  local_70[4] = 0;
  local_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_30 = 0;
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  local_10 = 0;
  uStack_8 = 0;
  bVar8 = (uint *)0xfffffffffffffffb < puVar1;
  uVar28 = param_1 + 8;
  uVar16 = 0;
  if (!bVar8 || uVar28 == 0) {
    uVar16 = *(ulong *)(lVar34 + 8);
  }
  if (bVar8) {
    uVar28 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar28,~uVar16) || CARRY8(uVar28 + ~uVar16,(ulong)bVar8)) && uVar28 != uVar16 + !bVar8
     ) {
    return -0xe;
  }
  puVar5 = puVar1;
  if (((ulong)puVar1 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar5 = (uint *)0x0;
  }
  uVar11 = *puVar5;
  uVar28 = (ulong)uVar11;
  if (0x1000 < uVar11) {
LAB_ffffff80080f80e8:
    lVar34 = sp_el0;
    bVar8 = (uint *)0xfffffffffffffffb < puVar1;
    param_1 = param_1 + 8;
    uVar28 = 0;
    if (!bVar8 || param_1 == 0) {
      uVar28 = *(ulong *)(lVar34 + 8);
    }
    if (bVar8) {
      param_1 = 0xffffffffffffffff;
    }
    if (!((CARRY8(param_1,~uVar28) || CARRY8(param_1 + ~uVar28,(ulong)bVar8)) &&
         param_1 != uVar28 + !bVar8)) {
      if (((ulong)puVar1 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (uint *)0x0;
      }
      *puVar1 = 0x70;
      return -7;
    }
    return -7;
  }
  if (uVar11 == 0) {
    uVar28 = 0x40;
  }
  else {
    if (uVar11 < 0x40) goto LAB_ffffff80080f80e8;
    if (0x70 < uVar11) {
      pcVar26 = (char *)(param_1 + 0x70);
      if (pcVar26 < (char *)(param_1 + uVar11)) {
        bVar8 = (char *)0xfffffffffffffffe < pcVar26;
        uVar28 = param_1 + 0x71;
        uVar16 = 0;
        if (!bVar8 || uVar28 == 0) {
          uVar16 = *(ulong *)(lVar34 + 8);
        }
        if (bVar8) {
          uVar28 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar28,~uVar16) || CARRY8(uVar28 + ~uVar16,(ulong)bVar8)) &&
            uVar28 != uVar16 + !bVar8) {
          return -0xe;
        }
        while( true ) {
          pcVar6 = pcVar26;
          if (((ulong)pcVar26 & (*(ulong *)(lVar34 + 8) ^ 0xffffffffffffffff)) != 0) {
            pcVar6 = (char *)0x0;
          }
          if (*pcVar6 != '\0') break;
          pcVar6 = pcVar26 + 1;
          if ((char *)(param_1 + uVar11) <= pcVar6) goto LAB_ffffff80080f81a8;
          bVar8 = (char *)0xfffffffffffffffe < pcVar6;
          pcVar2 = pcVar26 + 2;
          uVar28 = 0;
          if (!bVar8 || pcVar2 == (char *)0x0) {
            uVar28 = *(ulong *)(lVar34 + 8);
          }
          if (bVar8) {
            pcVar2 = (char *)0xffffffffffffffff;
          }
          pcVar26 = pcVar6;
          if ((CARRY8((ulong)pcVar2,~uVar28) || CARRY8((ulong)(pcVar2 + ~uVar28),(ulong)bVar8)) &&
              pcVar2 != (char *)(uVar28 + !bVar8)) {
            return -0xe;
          }
        }
        goto LAB_ffffff80080f80e8;
      }
LAB_ffffff80080f81a8:
      uVar28 = 0x70;
    }
  }
  lVar34 = sp_el0;
  bVar8 = CARRY8(param_1,uVar28);
  uVar16 = param_1 + uVar28;
  uVar17 = 0;
  if (!bVar8 || uVar16 == 0) {
    uVar17 = *(ulong *)(lVar34 + 8);
  }
  if (bVar8) {
    uVar16 = 0xffffffffffffffff;
  }
  puVar14 = local_70;
  uVar18 = uVar28;
  if ((CARRY8(uVar16,~uVar17) || CARRY8(uVar16 + ~uVar17,(ulong)bVar8)) && uVar16 != uVar17 + !bVar8
     ) {
LAB_ffffff80080f7d58:
    FUN_ffffff8008270600(puVar14,0,uVar18);
    if ((int)uVar18 != 0) {
      return -0xe;
    }
  }
  else {
    uVar18 = FUN_ffffff800826f680(local_70,param_1,uVar28);
    if (uVar18 != 0) {
      puVar14 = (ulong *)((long)local_70 + (uVar28 - uVar18));
      goto LAB_ffffff80080f7d58;
    }
  }
  if ((local_48 & 0xfffffffff0000000) != 0) {
    return -0x16;
  }
  if ((local_70[3] & 0xfffffffffff80000) != 0) {
    return -0x16;
  }
  if ((local_70[4] & 0xfffffffffffffff0) != 0) {
    return -0x16;
  }
  if (((uint)local_70[3] >> 0xb & 1) != 0) {
    if ((local_28 & 0xffffffffffff0000) != 0) {
      return -0x16;
    }
    if ((local_28 & 0xfffffffffffffff8) == 0) {
      return -0x16;
    }
    if ((local_28 & 7) == 0) {
      uVar28 = local_28 | 2;
      if ((local_48 & 0x20) != 0) {
        uVar28 = local_28;
      }
      uVar16 = uVar28 | 1;
      if ((local_48 & 0x10) != 0) {
        uVar16 = uVar28;
      }
      local_28 = uVar16 | 4;
      if ((local_48 & 0x40) != 0) {
        local_28 = uVar16;
      }
    }
    if ((((local_28 & 6) != 0) && (1 < DAT_ffffff80089be7d4)) &&
       (cVar9 = FUN_ffffff800802b418(0x15), cVar9 == '\0')) {
      return -0xd;
    }
  }
  uVar11 = (uint)local_70[3];
  if ((uVar11 >> 0xc & 1) != 0) {
    iVar12 = FUN_ffffff8008014a80(local_20);
    if (iVar12 != 0) {
      return (long)iVar12;
    }
    uVar11 = (uint)local_70[3];
  }
  if ((uVar11 >> 0xd & 1) != 0) {
    if (0xfffe < (uint)local_18) {
      return -0x16;
    }
    if ((local_18 & 7) != 0) {
      return -0x16;
    }
  }
  if ((uVar11 >> 0x12 & 1) != 0) {
    iVar12 = FUN_ffffff8008014a80(local_10);
    if (iVar12 != 0) {
      return (long)iVar12;
    }
  }
  if (((((byte)local_48 >> 5 & 1) == 0) && (1 < DAT_ffffff80089be7d4)) &&
     (cVar9 = FUN_ffffff800802b418(0x15), cVar9 == '\0')) {
    return -0xd;
  }
  if ((local_48._1_1_ >> 2 & 1) == 0) {
    if ((long)local_70[2] < 0) {
      return -0x16;
    }
  }
  else if ((ulong)(long)DAT_ffffff80089be7ac < local_70[2]) {
    return -0x16;
  }
  if (uStack_8._4_2_ == 0) {
    uStack_8._0_6_ = CONCAT24((short)DAT_ffffff80089be7e8,(undefined4)uStack_8);
  }
  if ((((uint)param_5 >> 2 & 1) != 0) && (param_2 == -1 || param_3 == -1)) {
    return -0x16;
  }
  uVar15 = 2;
  if (((uint)param_5 >> 3 & 1) != 0) {
    uVar15 = 0x80002;
  }
  iVar12 = FUN_ffffff800817cef0(uVar15);
  if (iVar12 < 0) {
    return (long)iVar12;
  }
  if (param_4 != -1) {
    uVar16 = FUN_ffffff800817c7b8(param_4);
    uVar28 = uVar16 & 0xfffffffffffffffc;
    if (uVar28 != 0) {
      if (*(undefined **)(uVar28 + 0x28) == &DAT_ffffff80086a5a00) {
        lVar34 = *(long *)(uVar28 + 200);
        local_78 = lVar34;
        if ((param_5 & 2) == 0) {
          local_78 = 0;
        }
        if ((param_5 & 1) == 0) {
          uVar11 = (uint)uVar16 & 1;
        }
        else {
          uVar11 = (uint)uVar16 & 1;
          lVar34 = 0;
        }
        goto LAB_ffffff80080f7f58;
      }
      if ((uVar16 & 1) != 0) {
        FUN_ffffff800815d7d8(uVar28);
      }
    }
    lVar31 = -9;
    goto LAB_ffffff80080f7eec;
  }
  uVar11 = 0;
  uVar28 = 0;
  lVar34 = 0;
  local_78 = 0;
LAB_ffffff80080f7f58:
  if ((param_5 & 4) == 0 && param_2 != -1) {
    FUN_ffffff8008086b80();
    if (param_2 == 0) {
      uVar16 = sp_el0;
    }
    else {
      uVar16 = FUN_ffffff8008040bb8(param_2);
    }
    if (uVar16 != 0) {
      piVar29 = (int *)(uVar16 + 0x28);
      Hint_Prefetch(piVar29,2,0,1);
      do {
        cVar9 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar29,0x10);
        if (bVar8) {
          *piVar29 = *piVar29 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      FUN_ffffff8008086d88();
      lVar31 = (long)(int)uVar16;
      if (0xfffffffffffff000 < uVar16) goto LAB_ffffff80080f80c4;
      if (lVar34 == 0) {
LAB_ffffff80080f8208:
        FUN_ffffff8008021198();
        iVar13 = FUN_ffffff8008680de8(*(long *)(uVar16 + 0x610) + 0x3a0);
        lVar31 = (long)iVar13;
        if (iVar13 == 0) {
          cVar9 = FUN_ffffff800802caa8(uVar16,0x11);
          if (cVar9 != '\0') {
            param_2 = -1;
            goto LAB_ffffff80080f7f74;
          }
          lVar31 = -0xd;
          goto LAB_ffffff80080f8098;
        }
        goto LAB_ffffff80080f80a4;
      }
      lVar31 = -0x16;
      if ((*(byte *)(lVar34 + 0xf8) >> 1 & 1) == ((byte)local_48 >> 1 & 1))
      goto LAB_ffffff80080f8208;
      goto LAB_ffffff80080f80a8;
    }
    FUN_ffffff8008086d88();
    lVar31 = -3;
    goto LAB_ffffff80080f80c4;
  }
  FUN_ffffff8008021198();
  uVar16 = 0;
  if ((param_5 & 4) == 0) {
    param_2 = -1;
  }
LAB_ffffff80080f7f74:
  uVar17 = FUN_ffffff80080f0880(local_70,param_3,uVar16,lVar34,0,0,0,param_2);
  lVar31 = (long)(int)uVar17;
  if (0xfffffffffffff000 < uVar17) goto LAB_ffffff80080f8090;
  lVar31 = *(long *)(uVar17 + 0x78);
  if ((*(long *)(uVar17 + 0xe0) != 0) && ((*(uint *)(lVar31 + 0x34) & 1) != 0)) {
    lVar31 = -0x5f;
    goto LAB_ffffff80080f8088;
  }
  if ((local_48._3_1_ >> 1 & 1) == 0) goto LAB_ffffff80080f8008;
  switch(local_18._4_4_) {
  case 0:
    *(code **)(uVar17 + 0x380) = FUN_ffffff80080ebab8;
    break;
  case 1:
    *(code **)(uVar17 + 0x380) = FUN_ffffff80080996f0;
    goto LAB_ffffff80080f8008;
  default:
    lVar31 = -0x16;
    goto LAB_ffffff80080f8088;
  case 4:
    *(code **)(uVar17 + 0x380) = FUN_ffffff80080997b0;
    goto LAB_ffffff80080f8008;
  case 7:
    *(code **)(uVar17 + 0x380) = FUN_ffffff80080ebad0;
    break;
  case 0xb:
    *(code **)(uVar17 + 0x380) = FUN_ffffff80080ebae8;
  }
  if ((*(uint *)(lVar31 + 0x34) >> 1 & 1) == 0) {
    lVar31 = -0x16;
LAB_ffffff80080f8088:
    FUN_ffffff80080f4508(uVar17);
  }
  else {
LAB_ffffff80080f8008:
    if (*(int *)(lVar31 + 0x4c) == 1) {
      *(uint *)(uVar17 + 100) = *(uint *)(uVar17 + 100) | 1;
    }
    if (lVar34 == 0) {
LAB_ffffff80080f840c:
      uVar30 = 0;
    }
    else {
      uVar4 = *(uint *)(lVar34 + 100) & 1;
      uVar30 = *(uint *)(uVar17 + 100) & 1;
      if (uVar30 == uVar4) goto LAB_ffffff80080f840c;
      if (uVar30 == 0) {
        uVar30 = 0;
        if (uVar4 != 0) {
          uVar30 = *(uint *)(lVar34 + 0x68) & 1;
        }
      }
      else {
        lVar31 = *(long *)(lVar34 + 0x78);
        uVar30 = 0;
      }
    }
    uVar18 = FUN_ffffff80080f1618
                       (lVar31,uVar16,*(undefined4 *)(uVar17 + 0x8c),*(undefined4 *)(uVar17 + 0x26c)
                       );
    if (0xfffffffffffff000 < uVar18) {
      lVar31 = (long)(int)uVar18;
      goto LAB_ffffff80080f8088;
    }
    if ((*(uint *)(lVar31 + 0x34) >> 4 & 1) == 0) {
      if ((lVar34 == 0) ||
         (((((lVar31 = -0x16, lVar34 == *(long *)(lVar34 + 0x70) &&
             (*(long *)(lVar34 + 0x380) == *(long *)(uVar17 + 0x380))) &&
            (*(int *)(lVar34 + 0x26c) == *(int *)(uVar17 + 0x26c))) &&
           ((*(long *)(*(ulong *)(lVar34 + 0x208) + 0x98) == *(long *)(uVar18 + 0x98) &&
            (((uint)(uVar18 != *(ulong *)(lVar34 + 0x208)) & (uVar30 ^ 1)) == 0)))) &&
          ((local_48 & 0xc) == 0)))) goto LAB_ffffff80080f82d4;
LAB_ffffff80080f8078:
      FUN_ffffff80080ebba0(uVar18);
      FUN_ffffff80080ef790(uVar18);
      goto LAB_ffffff80080f8088;
    }
    lVar31 = -0x10;
    if (lVar34 != 0) goto LAB_ffffff80080f8078;
LAB_ffffff80080f82d4:
    if (local_78 != 0) {
      iVar13 = FUN_ffffff80080f5278(uVar17,local_78);
      lVar31 = (long)iVar13;
      if (iVar13 != 0) goto LAB_ffffff80080f8078;
    }
    uVar19 = FUN_ffffff80081a9850
                       (s__perf_event__ffffff8008791f28,&DAT_ffffff80086a5a00,uVar17,uVar15);
    if (0xfffffffffffff000 < uVar19) {
      local_78._0_4_ = (int)uVar19;
      lVar31 = (long)(int)local_78;
      goto LAB_ffffff80080f8078;
    }
    if (uVar30 != 0) {
      uVar23 = uVar18 + 0x10;
LAB_ffffff80080f8324:
      FUN_ffffff8008086b80();
      uVar32 = *(ulong *)(lVar34 + 0x208);
      iVar13 = *(int *)(uVar32 + 0x90);
      if (iVar13 == 0) {
LAB_ffffff80080f84bc:
        FUN_ffffff8008086d88();
        goto LAB_ffffff80080f8324;
      }
      piVar29 = (int *)(uVar32 + 0x90);
      Hint_Prefetch(piVar29,2,0,1);
      do {
        iVar27 = *piVar29;
        if (*piVar29 != iVar13) goto LAB_ffffff80080f8364;
        cVar9 = '\x01';
        bVar8 = (bool)ExclusiveMonitorPass(piVar29,0x10);
        if (bVar8) {
          *piVar29 = iVar13 + 1;
          cVar9 = ExclusiveMonitorsStatus();
        }
      } while (cVar9 != '\0');
      DataMemoryBarrier(2,3);
      iVar27 = iVar13;
LAB_ffffff80080f8364:
      if (iVar27 != iVar13) {
        while (iVar27 != 0) {
          Hint_Prefetch(piVar29,2,0,1);
          do {
            iVar13 = *piVar29;
            if (*piVar29 != iVar27) goto LAB_ffffff80080f839c;
            cVar9 = '\x01';
            bVar8 = (bool)ExclusiveMonitorPass(piVar29,0x10);
            if (bVar8) {
              *piVar29 = iVar27 + 1;
              cVar9 = ExclusiveMonitorsStatus();
            }
          } while (cVar9 != '\0');
          DataMemoryBarrier(2,3);
          iVar13 = iVar27;
LAB_ffffff80080f839c:
          if (iVar27 == iVar13) goto LAB_ffffff80080f83ac;
          iVar27 = iVar13;
        }
        goto LAB_ffffff80080f84bc;
      }
LAB_ffffff80080f83ac:
      FUN_ffffff8008086d88();
      uVar3 = uVar32 + 0x10;
      if (uVar23 < uVar3) {
        uVar20 = uVar23;
        uVar22 = uVar3;
      }
      else {
        uVar20 = uVar3;
        uVar22 = uVar23;
      }
      FUN_ffffff8008681820(uVar20);
      FUN_ffffff8008681820(uVar22);
      local_80 = *(ulong *)(lVar34 + 0x208);
      if (uVar32 != local_80) {
        FUN_ffffff8008681908(uVar23);
        FUN_ffffff8008681908(uVar3);
        FUN_ffffff80080ef790(uVar32);
        goto LAB_ffffff80080f8324;
      }
      if (*(long *)(local_80 + 0x98) != -1) {
        if ((*(uint *)(lVar34 + 0x68) & 1) == 0) {
          iVar13 = -0x16;
          if (uVar18 == local_80) {
            FUN_ffffff8008681908(uVar3);
            FUN_ffffff80080ef790(uVar18);
            local_80 = uVar18;
            goto LAB_ffffff80080f854c;
          }
          goto LAB_ffffff80080f84fc;
        }
        if (*(long *)(uVar18 + 0x98) != -1) {
          iVar27 = 1;
          goto LAB_ffffff80080f855c;
        }
      }
      iVar13 = -3;
      goto LAB_ffffff80080f84fc;
    }
    FUN_ffffff8008681820(uVar18 + 0x10);
LAB_ffffff80080f854c:
    iVar27 = 0;
    if (*(long *)(uVar18 + 0x98) == -1) {
      lVar31 = -3;
    }
    else {
LAB_ffffff80080f855c:
      uVar23 = *(ulong *)(uVar17 + 0xf0);
      sVar21 = ((ushort)uVar23 & 1) * 8;
      sVar10 = sVar21 + 8;
      if ((uVar23 & 2) == 0) {
        sVar10 = sVar21;
      }
      sVar21 = 0x10;
      if ((uVar23 & 4) == 0) {
        sVar21 = 8;
      }
      sVar25 = 1;
      if (((uint)uVar23 >> 3 & 1) != 0) {
        sVar25 = (short)*(undefined4 *)(*(long *)(uVar17 + 0x70) + 0x60) + 2;
        sVar10 = sVar10 + 8;
      }
      *(short *)(uVar17 + 0x144) = sVar10 + sVar21 * sVar25;
      FUN_ffffff80080ee8c0
                (uVar17 + 0x140,uVar17 + 0x144,*(ulong *)(uVar17 + 0xe8) & 0xffffffffffffffef);
      FUN_ffffff80080eee88(*(undefined8 *)(uVar17 + 0xe8));
      if ((long)(int)((uint)*(ushort *)(uVar17 + 0x144) + (uint)*(ushort *)(uVar17 + 0x140) +
                     (uint)*(ushort *)(uVar17 + 0x142)) + 8U < 0x4000) {
        cVar9 = FUN_ffffff80080ebe00(uVar17,uVar18);
        if (cVar9 != '\0') {
          if ((*(long *)(uVar18 + 0xb0) != 0) && (DAT_ffffff8008a8b5da == '\0')) {
            DAT_ffffff8008a8b5da = 1;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f8860);
            (*pcVar7)();
          }
          if (iVar27 == 0) {
            FUN_ffffff80080ee918(uVar17);
            FUN_ffffff80080eee88(*(undefined8 *)(uVar17 + 0xe8),uVar17 + 0x142);
            uVar15 = sp_el0;
            *(undefined8 *)(uVar17 + 0x280) = uVar15;
            FUN_ffffff80080eed38(uVar18,uVar17,*(undefined4 *)(uVar17 + 0x26c));
            FUN_ffffff80080ebba0(uVar18);
          }
          else {
            FUN_ffffff80080eeae8(lVar34,0);
            puVar33 = (undefined8 *)(lVar34 + 0x20);
            for (puVar35 = (undefined8 *)*puVar33; puVar33 != puVar35;
                puVar35 = (undefined8 *)*puVar35) {
              FUN_ffffff80080eeae8(puVar35 + -2,0);
              FUN_ffffff80080ef790(local_80);
            }
            FUN_ffffff800808a600();
            for (puVar35 = *(undefined8 **)(lVar34 + 0x20); puVar33 != puVar35;
                puVar35 = (undefined8 *)*puVar35) {
              *(uint *)(puVar35 + 0xf) = -(*(byte *)(puVar35 + 0x1d) & 1);
              FUN_ffffff80080eed38(uVar18,puVar35 + -2,*(undefined4 *)((long)puVar35 + 0x25c));
              FUN_ffffff80080ef700(uVar18);
            }
            *(uint *)(lVar34 + 0x88) = -(*(byte *)(lVar34 + 0xf8) & 1);
            FUN_ffffff80080eed38(uVar18,lVar34,*(undefined4 *)(lVar34 + 0x26c));
            FUN_ffffff80080ef700(uVar18);
            FUN_ffffff80080ef790(local_80);
            FUN_ffffff80080ee918(uVar17);
            FUN_ffffff80080eee88(*(undefined8 *)(uVar17 + 0xe8),uVar17 + 0x142);
            uVar15 = sp_el0;
            *(undefined8 *)(uVar17 + 0x280) = uVar15;
            FUN_ffffff80080eed38(uVar18,uVar17,*(undefined4 *)(uVar17 + 0x26c));
            FUN_ffffff80080ebba0(uVar18);
            FUN_ffffff8008681908(local_80 + 0x10);
            FUN_ffffff80080ef790(local_80);
          }
          FUN_ffffff8008681908(uVar18 + 0x10);
          if (uVar16 != 0) {
            FUN_ffffff8008681908(*(long *)(uVar16 + 0x610) + 0x3a0);
            piVar29 = (int *)(uVar16 + 0x28);
            Hint_Prefetch(piVar29,2,0,1);
            do {
              iVar13 = *piVar29;
              cVar9 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar29,0x10);
              if (bVar8) {
                *piVar29 = iVar13 + -1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar13 + -1 == 0) {
              FUN_ffffff800801d080(uVar16);
            }
          }
          FUN_ffffff8008021cd8();
          lVar34 = sp_el0;
          FUN_ffffff8008681820(lVar34 + 0x738);
          plVar24 = *(long **)(lVar34 + 0x768);
          *(ulong *)(lVar34 + 0x768) = uVar17 + 0x270;
          *(long *)(uVar17 + 0x270) = lVar34 + 0x760;
          *(long **)(uVar17 + 0x278) = plVar24;
          *plVar24 = uVar17 + 0x270;
          FUN_ffffff8008681908(lVar34 + 0x738);
          if (uVar11 != 0) {
            FUN_ffffff800815d7d8(uVar28);
          }
          FUN_ffffff800817d0a0((long)iVar12,uVar19);
          return (long)iVar12;
        }
        lVar31 = -0x10;
        if (iVar27 != 0) {
          iVar13 = -0x10;
          if (DAT_ffffff8008a8b5d9 == '\0') {
            DAT_ffffff8008a8b5d9 = 1;
                    /* WARNING: Does not return */
            pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff80080f862c);
            (*pcVar7)();
          }
          goto LAB_ffffff80080f84fc;
        }
      }
      else {
        lVar31 = -7;
        iVar13 = -7;
        if (iVar27 != 0) {
LAB_ffffff80080f84fc:
          lVar31 = (long)iVar13;
          FUN_ffffff8008681908(local_80 + 0x10);
          FUN_ffffff80080ef790(local_80);
        }
      }
    }
    FUN_ffffff8008681908(uVar18 + 0x10);
    FUN_ffffff800815d7d8(uVar19);
    FUN_ffffff80080ebba0(uVar18);
    FUN_ffffff80080ef790(uVar18);
    if (uVar19 == 0) goto LAB_ffffff80080f8088;
  }
LAB_ffffff80080f8090:
  piVar29 = (int *)(uVar16 + 0x28);
  if (uVar16 == 0) {
    FUN_ffffff8008021cd8();
  }
  else {
LAB_ffffff80080f8098:
    FUN_ffffff8008681908(*(long *)(uVar16 + 0x610) + 0x3a0);
LAB_ffffff80080f80a4:
    FUN_ffffff8008021cd8();
LAB_ffffff80080f80a8:
    Hint_Prefetch(piVar29,2,0,1);
    do {
      iVar13 = *piVar29;
      cVar9 = '\x01';
      bVar8 = (bool)ExclusiveMonitorPass(piVar29,0x10);
      if (bVar8) {
        *piVar29 = iVar13 + -1;
        cVar9 = ExclusiveMonitorsStatus();
      }
    } while (cVar9 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar13 + -1 == 0) {
      FUN_ffffff800801d080(uVar16);
    }
  }
LAB_ffffff80080f80c4:
  if (uVar11 != 0) {
    FUN_ffffff800815d7d8(uVar28);
  }
LAB_ffffff80080f7eec:
  FUN_ffffff800817bde8(iVar12);
  return lVar31;
}

