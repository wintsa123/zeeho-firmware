// 功能：功能未能确认；可见检测 64 位加法进位、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80081adee0
// address: 0xffffff80081adee0
// body: available
// range: 0xffffff80081adee0-0xffffff80081ae1eb inclusive
// range: 0xffffff80081ae1f0-0xffffff80081ae21b inclusive
// range: 0xffffff80081ae220-0xffffff80081ae23b inclusive
// range: 0xffffff80081ae240-0xffffff80081ae8e3 inclusive
// range: 0xffffff80081ae8e8-0xffffff80081ae913 inclusive
// range: 0xffffff80081ae918-0xffffff80081ae927 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_ffffff80081adee0(uint param_1,long *param_2)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  undefined8 *puVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined4 *puVar13;
  ulong uVar14;
  long lVar15;
  undefined4 uVar16;
  uint uVar17;
  long *plVar18;
  long lVar19;
  long *plVar20;
  long *plVar21;
  uint uVar22;
  int local_2c;
  long *local_28;
  undefined8 local_20;
  char *local_18;
  undefined8 local_10;
  long local_8;
  
  FUN_ffffff8008014090();
  lVar19 = sp_el0;
  bVar6 = (long *)0xfffffffffffffff7 < param_2;
  plVar8 = param_2 + 1;
  uVar9 = 0;
  if (!bVar6 || plVar8 == (long *)0x0) {
    uVar9 = *(ulong *)(lVar19 + 8);
  }
  if (bVar6) {
    plVar8 = (long *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)plVar8,~uVar9) || CARRY8((long)plVar8 + ~uVar9,(ulong)bVar6)) &&
      plVar8 != (long *)(uVar9 + !bVar6)) {
    return (long *)0xfffffffffffffff2;
  }
  plVar8 = param_2;
  if (((ulong)param_2 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
    plVar8 = (long *)0x0;
  }
  if (*plVar8 != 0 || param_1 == 0) {
    return (long *)0xffffffffffffffea;
  }
  lVar19 = *(long *)(lVar19 + 0x358);
  iVar7 = FUN_ffffff800828b4a8(DAT_ffffff80089bd8d8 & 0xf);
  uVar22 = iVar7 << 2;
  if ((uint)(iVar7 << 2) < param_1) {
    uVar22 = param_1;
  }
  uVar22 = uVar22 * 2;
  if (0x800000 < uVar22) {
    return (long *)0xffffffffffffffea;
  }
  if (uVar22 == 0) {
    return (long *)0xfffffffffffffff5;
  }
  if ((ulong)(DAT_ffffff80089ea7b8 * 2) < (ulong)uVar22) {
    return (long *)0xfffffffffffffff5;
  }
  plVar8 = (long *)FUN_ffffff8008150870(_DAT_ffffff8008ab7ee8,0x24080c0);
  if (plVar8 == (long *)0x0) {
    return (long *)&DAT_fffffffffffffff4;
  }
  plVar1 = plVar8 + 0x40;
  *(undefined2 *)(plVar8 + 0x30) = 0;
  *(undefined2 *)((long)plVar8 + 0x182) = 0;
  *(undefined2 *)(plVar8 + 0x51) = 0;
  *(undefined2 *)((long)plVar8 + 0x28a) = 0;
  *(uint *)((long)plVar8 + 0x8c) = uVar22;
  FUN_ffffff8008071340(plVar1,s__ctx_>ring_lock_ffffff8008799b98,0xffffff8008ab7f00);
  FUN_ffffff8008681820(plVar1);
  FUN_ffffff800806d8e8(plVar8 + 0x45,s__ctx_>wait_ffffff8008799ba8,0xffffff8008ab7f00);
  plVar8[0x31] = (long)(plVar8 + 0x31);
  plVar8[0x32] = (long)(plVar8 + 0x31);
  iVar7 = FUN_ffffff8008286ad8(plVar8,FUN_ffffff80081accb8,0,0x24000c0);
  if (iVar7 != 0) {
    plVar18 = (long *)&DAT_fffffffffffffff4;
    plVar20 = (long *)&DAT_fffffffffffffff4;
    plVar21 = (long *)&DAT_fffffffffffffff4;
    goto LAB_ffffff80081ae084;
  }
  iVar7 = FUN_ffffff8008286ad8(plVar8 + 8,FUN_ffffff80081ac950,0,0x24000c0);
  if (iVar7 == 0) {
    lVar10 = FUN_ffffff8008125258(4);
    plVar8[0x10] = lVar10;
    if (lVar10 != 0) {
      uVar14 = (ulong)(*(int *)((long)plVar8 + 0x8c) + 2) * 0x20 + 0x101f >> 0xc;
      local_18 = s__aio__ffffff8008799bb8;
      local_20 = 0x500000000;
      lVar10 = sp_el0;
      lVar10 = *(long *)(lVar10 + 0x358);
      uVar9 = FUN_ffffff8008188c90(*(undefined8 *)(_DAT_ffffff8008ab7ed8 + 8));
      if (uVar9 < 0xfffffffffffff001) {
        *(undefined **)(*(long *)(uVar9 + 0x30) + 0x68) = &DAT_ffffff80086abd00;
        lVar11 = _DAT_ffffff8008ab7ed8;
        lVar15 = uVar14 * 0x1000;
        *(long **)(*(long *)(uVar9 + 0x30) + 0x90) = plVar8;
        *(long *)(uVar9 + 0x48) = lVar15;
        local_8 = FUN_ffffff8008176a78(*(undefined8 *)(lVar11 + 8),&local_20);
        if (local_8 == 0) {
          FUN_ffffff8008179be0(uVar9);
          goto LAB_ffffff80081ae848;
        }
        local_10 = FUN_ffffff800817e378(_DAT_ffffff8008ab7ed8);
        FUN_ffffff8008175dd8(local_8,uVar9);
        uVar9 = FUN_ffffff800815da90(&local_10,3,&DAT_ffffff80086abda8);
        if (0xfffffffffffff000 < uVar9) {
          FUN_ffffff8008166990(&local_10);
          goto LAB_ffffff80081ae848;
        }
        *(undefined4 *)(uVar9 + 0x40) = 2;
        plVar8[0x68] = uVar9;
        plVar8[0x15] = (long)(plVar8 + 0x60);
        if (uVar14 < 9) {
LAB_ffffff80081ae380:
          lVar11 = 0;
          do {
            local_2c = (int)lVar11;
            lVar12 = FUN_ffffff80080ffc18
                               (*(undefined8 *)(*(long *)(uVar9 + 0x20) + 0x30),lVar11,7,0x24280c2);
            if (lVar12 == 0) break;
            DataMemoryBarrier(2,2);
            local_2c = local_2c + 1;
            FUN_ffffff800826f480(3,lVar12);
            FUN_ffffff80080fe170(lVar12);
            *(long *)(plVar8[0x15] + lVar11 * 8) = lVar12;
            lVar11 = lVar11 + 1;
          } while ((int)lVar11 < (int)uVar14);
          plVar8[0x16] = (long)local_2c;
          if (local_2c == (int)uVar14) {
            plVar8[0x14] = lVar15;
            lVar10 = lVar10 + 0x68;
            iVar7 = FUN_ffffff8008681e38(lVar10);
            if (iVar7 == 0) {
              lVar11 = FUN_ffffff8008139f50(plVar8[0x68],0,plVar8[0x14],3,1,0,0,&local_10);
              plVar8[0x13] = lVar11;
              FUN_ffffff8008071a58(lVar10);
              if ((ulong)plVar8[0x13] < 0xfffffffffffff001) {
                plVar8[0xf] = plVar8[0x13];
                uVar16 = (undefined4)(lVar15 - 0x20U >> 5);
                *(undefined4 *)(plVar8 + 0x12) = uVar16;
                lVar10 = sp_el0;
                uVar9 = *(ulong *)plVar8[0x15];
                *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
                *(int *)(lVar10 + 0x7e8) = *(int *)(lVar10 + 0x7e8) + 1;
                puVar13 = (undefined4 *)((uVar9 & 0xffffffff) << 6 | 0xffffffc000000000);
                *puVar13 = 0xffffffff;
                puVar13[1] = uVar16;
                puVar13[2] = 0;
                puVar13[3] = 0;
                puVar13[4] = 0xa10a10a1;
                puVar13[6] = 0;
                puVar13[5] = 1;
                puVar13[7] = 0x20;
                iVar7 = *(int *)(lVar10 + 0x7e8) + -1;
                *(int *)(lVar10 + 0x7e8) = iVar7;
                if (iVar7 < 0) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ae8e4);
                  (*pcVar5)();
                }
                puVar4 = (undefined8 *)sp_el0;
                iVar7 = *(int *)(puVar4 + 2);
                *(int *)(puVar4 + 2) = iVar7 + -1;
                if (iVar7 + -1 == 0) {
                  if (((uint)*puVar4 >> 1 & 1) != 0) {
                    FUN_ffffff800867ff68();
                  }
                  FUN_ffffff800801a8c8(*(undefined8 *)plVar8[0x15]);
                  uVar9 = DAT_ffffff80089bd8d8;
                  uVar17 = (int)plVar8[0x12] - 1;
                  *(uint *)(plVar8 + 0x20) = uVar17;
                }
                else {
                  FUN_ffffff800801a8c8(*(undefined8 *)plVar8[0x15]);
                  uVar9 = DAT_ffffff80089bd8d8;
                  uVar17 = (int)plVar8[0x12] - 1;
                  *(uint *)(plVar8 + 0x20) = uVar17;
                }
                iVar7 = FUN_ffffff800828b4a8(uVar9 & 0xf);
                uVar3 = 0;
                if (iVar7 << 2 != 0) {
                  uVar3 = uVar17 / (uint)(iVar7 << 2);
                }
                if (uVar3 == 0) {
                  *(undefined4 *)(plVar8 + 0x11) = 1;
                }
                else {
                  *(uint *)(plVar8 + 0x11) = uVar3;
                }
                FUN_ffffff8008683b40(0xffffff8008ab7ef0);
                uVar9 = uVar22 + _DAT_ffffff8008ab7ef8;
                if ((ulong)(DAT_ffffff80089ea7b8 * 2) < uVar9 || uVar9 < _DAT_ffffff8008ab7ef8) {
                  plVar20 = (long *)0xfffffffffffffff5;
                  plVar21 = (long *)0xfffffffffffffff5;
                  plVar18 = (long *)0xfffffffffffffff5;
                  FUN_ffffff8008683fb8(0xffffff8008ab7ef0);
                }
                else {
                  _DAT_ffffff8008ab7ef8 = *(uint *)((long)plVar8 + 0x8c) + _DAT_ffffff8008ab7ef8;
                  FUN_ffffff8008683fb8(0xffffff8008ab7ef0);
                  puVar4 = (undefined8 *)sp_el0;
                  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
                  uVar9 = plVar8[1];
                  if ((uVar9 & 3) == 0) {
                    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
                    lVar10 = tpidr_el1;
                    plVar18 = (long *)(uVar9 + lVar10);
                    do {
                      cVar2 = '\x01';
                      bVar6 = (bool)ExclusiveMonitorPass(plVar18,0x10);
                      if (bVar6) {
                        *plVar18 = *plVar18 + 1;
                        cVar2 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar2 != '\0');
                    iVar7 = *(int *)(puVar4 + 2);
                    *(int *)(puVar4 + 2) = iVar7 + -1;
                    if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                      FUN_ffffff800867ff68();
                    }
                  }
                  else {
                    Hint_Prefetch(plVar8,2,0,1);
                    do {
                      cVar2 = '\x01';
                      bVar6 = (bool)ExclusiveMonitorPass(plVar8,0x10);
                      if (bVar6) {
                        *plVar8 = *plVar8 + 1;
                        cVar2 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar2 != '\0');
                  }
                  puVar4 = (undefined8 *)sp_el0;
                  iVar7 = *(int *)(puVar4 + 2);
                  *(int *)(puVar4 + 2) = iVar7 + -1;
                  if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                    FUN_ffffff800867ff68();
                  }
                  puVar4 = (undefined8 *)sp_el0;
                  *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
                  uVar9 = plVar8[9];
                  if ((uVar9 & 3) == 0) {
                    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
                    lVar10 = tpidr_el1;
                    plVar18 = (long *)(uVar9 + lVar10);
                    do {
                      cVar2 = '\x01';
                      bVar6 = (bool)ExclusiveMonitorPass(plVar18,0x10);
                      if (bVar6) {
                        *plVar18 = *plVar18 + 1;
                        cVar2 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar2 != '\0');
                    iVar7 = *(int *)(puVar4 + 2);
                    *(int *)(puVar4 + 2) = iVar7 + -1;
                    if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                      FUN_ffffff800867ff68();
                    }
                  }
                  else {
                    plVar18 = plVar8 + 8;
                    Hint_Prefetch(plVar18,2,0,1);
                    do {
                      cVar2 = '\x01';
                      bVar6 = (bool)ExclusiveMonitorPass(plVar18,0x10);
                      if (bVar6) {
                        *plVar18 = *plVar18 + 1;
                        cVar2 = ExclusiveMonitorsStatus();
                      }
                    } while (cVar2 != '\0');
                  }
                  puVar4 = (undefined8 *)sp_el0;
                  iVar7 = *(int *)(puVar4 + 2);
                  *(int *)(puVar4 + 2) = iVar7 + -1;
                  if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                    FUN_ffffff800867ff68();
                  }
                  lVar10 = lVar19 + 0x2f0;
                  FUN_ffffff8008683b40(lVar10);
                  lVar11 = *(long *)(lVar19 + 0x2f8);
LAB_ffffff80081ae6e4:
                  if (lVar11 == 0) {
                    uVar22 = 4;
                  }
                  else {
                    uVar22 = *(uint *)(lVar11 + 0x10);
                    if (uVar22 != 0) {
                      if (*(long *)(lVar11 + 0x18) == 0) {
                        uVar17 = 0;
                        uVar9 = 0;
LAB_ffffff80081ae79c:
                        *(uint *)(plVar8 + 0x69) = uVar17;
                        *(long **)(lVar11 + (uVar9 + 2) * 8 + 8) = plVar8;
                        FUN_ffffff8008683fb8(lVar10);
                        lVar19 = sp_el0;
                        uVar9 = *(ulong *)plVar8[0x15];
                        *(int *)(lVar19 + 0x10) = *(int *)(lVar19 + 0x10) + 1;
                        *(int *)(lVar19 + 0x7e8) = *(int *)(lVar19 + 0x7e8) + 1;
                        *(int *)((uVar9 & 0xffffffff) << 6 | 0xffffffc000000000) = (int)plVar8[0x69]
                        ;
                        iVar7 = *(int *)(lVar19 + 0x7e8) + -1;
                        *(int *)(lVar19 + 0x7e8) = iVar7;
                        if (iVar7 < 0) {
                    /* WARNING: Does not return */
                          pcVar5 = (code *)SoftwareBreakpoint(0x800,0xffffff80081ae914);
                          (*pcVar5)();
                        }
                        puVar4 = (undefined8 *)sp_el0;
                        iVar7 = *(int *)(puVar4 + 2);
                        *(int *)(puVar4 + 2) = iVar7 + -1;
                        if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
                          FUN_ffffff800867ff68();
                        }
                        FUN_ffffff8008681908(plVar1);
                        plVar20 = plVar8;
                        plVar21 = plVar8;
                        goto LAB_ffffff80081ae0b8;
                      }
                      uVar9 = 0;
                      while( true ) {
                        uVar17 = (int)uVar9 + 1;
                        uVar9 = (ulong)uVar17;
                        if (uVar17 == uVar22) break;
                        if (*(long *)(lVar11 + (uVar9 + 2) * 8 + 8) == 0) goto LAB_ffffff80081ae79c;
                      }
                    }
                    uVar22 = uVar22 << 2;
                  }
                  FUN_ffffff8008683fb8(lVar10);
                  lVar11 = FUN_ffffff8008150d68(((ulong)uVar22 + 3) * 8,0x24080c0);
                  if (lVar11 != 0) {
                    *(uint *)(lVar11 + 0x10) = uVar22;
                    FUN_ffffff8008683b40(lVar10);
                    lVar15 = *(long *)(lVar19 + 0x2f8);
                    if (lVar15 == 0) {
                      *(long *)(lVar19 + 0x2f8) = lVar11;
                    }
                    else if (*(uint *)(lVar15 + 0x10) < *(uint *)(lVar11 + 0x10)) {
                      FUN_ffffff8008270300
                                (lVar11 + 0x18,lVar15 + 0x18,(ulong)*(uint *)(lVar15 + 0x10) << 3);
                      *(long *)(lVar19 + 0x2f8) = lVar11;
                      FUN_ffffff800808c418(lVar15,0);
                    }
                    else {
                      FUN_ffffff8008151e68(lVar11);
                      lVar11 = lVar15;
                    }
                    goto LAB_ffffff80081ae6e4;
                  }
                  plVar20 = (long *)&DAT_fffffffffffffff4;
                  plVar21 = (long *)&DAT_fffffffffffffff4;
                  plVar18 = (long *)&DAT_fffffffffffffff4;
                  FUN_ffffff80081ac778(*(undefined4 *)((long)plVar8 + 0x8c));
                }
                *(undefined4 *)(plVar8 + 7) = 1;
                if (plVar8[0x14] != 0) {
                  FUN_ffffff8008137cf0(plVar8[0x13]);
                }
                FUN_ffffff80081ad928(plVar8);
                goto LAB_ffffff80081ae084;
              }
              plVar18 = (long *)&DAT_fffffffffffffff4;
              plVar8[0x14] = 0;
              FUN_ffffff80081ad928(plVar8);
            }
            else {
              plVar18 = (long *)0xfffffffffffffffc;
              plVar8[0x14] = 0;
              FUN_ffffff80081ad928(plVar8);
            }
          }
          else {
            plVar18 = (long *)&DAT_fffffffffffffff4;
            FUN_ffffff80081ad928(plVar8);
          }
        }
        else {
          lVar11 = FUN_ffffff8008150d68(uVar14 << 3,0x24080c0);
          plVar8[0x15] = lVar11;
          if (lVar11 != 0) goto LAB_ffffff80081ae380;
          plVar18 = (long *)&DAT_fffffffffffffff4;
          FUN_ffffff80081ad8b8(plVar8 + 0x68);
        }
      }
      else {
LAB_ffffff80081ae848:
        plVar18 = (long *)&DAT_fffffffffffffff4;
        plVar8[0x68] = 0;
      }
      plVar20 = plVar18;
      plVar21 = plVar18;
      goto LAB_ffffff80081ae084;
    }
  }
  plVar18 = (long *)&DAT_fffffffffffffff4;
  plVar20 = (long *)&DAT_fffffffffffffff4;
  plVar21 = (long *)&DAT_fffffffffffffff4;
LAB_ffffff80081ae084:
  local_28 = plVar8 + 8;
  FUN_ffffff8008681908(plVar1);
  FUN_ffffff8008125298(plVar8[0x10]);
  FUN_ffffff8008286b70(local_28);
  FUN_ffffff8008286b70(plVar8);
  FUN_ffffff80081518f0(_DAT_ffffff8008ab7ee8,plVar8);
  plVar8 = plVar18;
LAB_ffffff80081ae0b8:
  if (plVar20 < (long *)0xfffffffffffff001) {
    lVar19 = sp_el0;
    bVar6 = (long *)0xfffffffffffffff7 < param_2;
    plVar1 = param_2 + 1;
    uVar9 = 0;
    if (!bVar6 || plVar1 == (long *)0x0) {
      uVar9 = *(ulong *)(lVar19 + 8);
    }
    if (bVar6) {
      plVar1 = (long *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)plVar1,~uVar9) || CARRY8((long)plVar1 + ~uVar9,(ulong)bVar6)) &&
        plVar1 != (long *)(uVar9 + !bVar6)) {
      plVar21 = (long *)0xfffffffffffffff2;
      lVar19 = sp_el0;
      FUN_ffffff80081ac868(*(undefined8 *)(lVar19 + 0x358),plVar8,0);
    }
    else {
      if (((ulong)param_2 & (*(ulong *)(lVar19 + 8) ^ 0xffffffffffffffff)) != 0) {
        param_2 = (long *)0x0;
      }
      *param_2 = plVar8[0xf];
      plVar21 = (long *)0x0;
    }
    puVar4 = (undefined8 *)sp_el0;
    *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
    uVar9 = plVar8[1];
    if ((uVar9 & 3) == 0) {
      *(int *)(puVar4 + 2) = *(int *)(puVar4 + 2) + 1;
      lVar19 = tpidr_el1;
      plVar8 = (long *)(uVar9 + lVar19);
      do {
        cVar2 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar6) {
          *plVar8 = *plVar8 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      iVar7 = *(int *)(puVar4 + 2);
      *(int *)(puVar4 + 2) = iVar7 + -1;
      if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      Hint_Prefetch(plVar8,2,0,1);
      do {
        lVar19 = *plVar8;
        cVar2 = '\x01';
        bVar6 = (bool)ExclusiveMonitorPass(plVar8,0x10);
        if (bVar6) {
          *plVar8 = lVar19 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if (lVar19 + -1 == 0) {
        (*(code *)plVar8[2])(plVar8);
      }
    }
    puVar4 = (undefined8 *)sp_el0;
    iVar7 = *(int *)(puVar4 + 2);
    *(int *)(puVar4 + 2) = iVar7 + -1;
    if ((iVar7 + -1 == 0) && (((uint)*puVar4 >> 1 & 1) != 0)) {
      FUN_ffffff800867ff68();
      return plVar21;
    }
  }
  return plVar21;
}

