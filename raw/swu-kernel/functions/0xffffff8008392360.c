// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008392360
// address: 0xffffff8008392360
// body: available
// range: 0xffffff8008392360-0xffffff800839267b inclusive
// range: 0xffffff8008392680-0xffffff800839270b inclusive
// range: 0xffffff8008392710-0xffffff80083928cb inclusive
// range: 0xffffff80083928d0-0xffffff8008392e9b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 * FUN_ffffff8008392360(long param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined4 uVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined2 *puVar9;
  uint uVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  long *plVar14;
  uint uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uVar18;
  uint uVar19;
  undefined2 *puVar20;
  uint uVar21;
  long *plVar22;
  
  FUN_ffffff8008014090();
  if (param_4 == (undefined8 *)0x0) {
    return (undefined2 *)0xffffffffffffffea;
  }
  puVar9 = (undefined2 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x250);
  if (puVar9 == (undefined2 *)0x0) {
    return (undefined2 *)&DAT_fffffffffffffff4;
  }
  if ((param_4[7] == 0) || (lVar12 = param_4[8], lVar12 == 0)) {
    if (((param_2 == (char *)0x0) || (*param_2 == '\0')) && (*(char *)(param_4 + 0xc) == '\0')) {
      FUN_ffffff8008071340(puVar9,s__map_>mutex_ffffff80087ba610,&DAT_ffffff8008ad02f0);
      *(undefined2 **)(puVar9 + 0x1c) = puVar9;
      *(code **)(puVar9 + 0x14) = FUN_ffffff8008391f60;
      *(code **)(puVar9 + 0x18) = FUN_ffffff8008391f30;
    }
    else {
      *puVar9 = 0;
      puVar9[1] = 0;
      *(code **)(puVar9 + 0x14) = FUN_ffffff80083903d0;
      *(code **)(puVar9 + 0x18) = FUN_ffffff8008390400;
      *(undefined2 **)(puVar9 + 0x1c) = puVar9;
    }
  }
  else {
    uVar16 = param_4[9];
    *(undefined8 *)(puVar9 + 0x14) = param_4[7];
    *(long *)(puVar9 + 0x18) = lVar12;
    *(undefined8 *)(puVar9 + 0x1c) = uVar16;
  }
  if (((param_2 == (char *)0x0) || (*param_2 == '\0')) && (*(char *)(param_4 + 0xc) == '\0')) {
    *(undefined4 *)(puVar9 + 0x20) = 0x24000c0;
  }
  else {
    *(undefined4 *)(puVar9 + 0x20) = 0x2080020;
  }
  iVar7 = *(int *)(param_4 + 1);
  uVar10 = *(uint *)(param_4 + 2);
  iVar8 = iVar7 + 0xe;
  if (-1 < iVar7 + 7) {
    iVar8 = iVar7 + 7;
  }
  *(long *)(puVar9 + 0x30) = (long)(iVar8 >> 3);
  uVar19 = uVar10 + 7;
  if (-1 < (int)uVar10) {
    uVar19 = uVar10;
  }
  *(long *)(puVar9 + 0x34) = (long)((int)uVar19 >> 3);
  iVar11 = *(int *)((long)param_4 + 0x14);
  iVar8 = iVar7 + iVar11 + uVar10;
  iVar7 = iVar11 + 0xe;
  if (-1 < iVar11 + 7) {
    iVar7 = iVar11 + 7;
  }
  *(long *)(puVar9 + 0x38) = (long)(iVar7 >> 3);
  iVar7 = iVar8 + 7;
  iVar8 = iVar8 + 0xe;
  if (-1 < iVar7) {
    iVar8 = iVar7;
  }
  uVar19 = uVar10 & 7;
  if (-1 < (int)-uVar10) {
    uVar19 = -(-uVar10 & 7);
  }
  iVar7 = *(int *)((long)param_4 + 0xc);
  *(uint *)(puVar9 + 0xe8) = uVar19;
  *(long *)(puVar9 + 0x2c) = (long)(iVar8 >> 3);
  if (iVar7 == 0) {
    iVar7 = 1;
    *(undefined4 *)(puVar9 + 0xea) = 1;
LAB_ffffff800839265c:
    *(uint *)(puVar9 + 0xec) = ~(uint)LZCOUNT(iVar7) + 0x20;
  }
  else {
    *(int *)(puVar9 + 0xea) = iVar7;
    if (((long)iVar7 - 1U & (long)iVar7) == 0) goto LAB_ffffff800839265c;
    *(undefined4 *)(puVar9 + 0xec) = 0xffffffff;
  }
  if (*(char *)(param_4 + 0x17) == '\0') {
    if (param_2 != (char *)0x0) {
      lVar12 = *(long *)(param_2 + 8);
      *(bool *)(puVar9 + 0x116) = *(long *)(param_2 + 0x30) == 0;
      *(bool *)((long)puVar9 + 0x22d) = lVar12 == 0;
      if (*(char *)((long)param_4 + 0xb9) != '\0') goto LAB_ffffff80083924dc;
LAB_ffffff8008392704:
      *(undefined1 *)(puVar9 + 0x117) = 0;
      goto LAB_ffffff80083924e8;
    }
    *(undefined1 *)(puVar9 + 0x117) = 0;
    *(undefined1 *)(puVar9 + 0x116) = 1;
    *(undefined1 *)((long)puVar9 + 0x22d) = 1;
    bVar6 = false;
  }
  else {
    bVar4 = *(byte *)((long)param_4 + 0xb9);
    *(undefined1 *)(puVar9 + 0x116) = 1;
    *(undefined1 *)((long)puVar9 + 0x22d) = 1;
    if ((param_2 != (char *)0x0 & bVar4) == 0) {
      *(undefined1 *)(puVar9 + 0x117) = 0;
      if (param_2 == (char *)0x0) {
        bVar6 = false;
        goto LAB_ffffff80083924f8;
      }
    }
    else {
      lVar12 = *(long *)(param_2 + 8);
LAB_ffffff80083924dc:
      if (lVar12 == 0) goto LAB_ffffff8008392704;
      *(undefined1 *)(puVar9 + 0x117) = 1;
    }
LAB_ffffff80083924e8:
    uVar16 = *(undefined8 *)(param_2 + 0x68);
    bVar6 = true;
    *(undefined8 *)(puVar9 + 0x118) = *(undefined8 *)(param_2 + 0x60);
    *(undefined8 *)(puVar9 + 0x11c) = uVar16;
  }
LAB_ffffff80083924f8:
  uVar13 = param_4[0xd];
  *(undefined4 *)(puVar9 + 0xac) = *(undefined4 *)((long)param_4 + 100);
  uVar16 = param_4[0xe];
  *(undefined8 *)(puVar9 + 0xc0) = uVar13;
  *(undefined8 *)(puVar9 + 0xc4) = uVar16;
  uVar17 = param_4[0xf];
  *(undefined8 *)(puVar9 + 0xcc) = param_4[0x10];
  uVar13 = param_4[3];
  *(undefined8 *)(puVar9 + 0xb4) = param_4[4];
  uVar16 = param_4[6];
  *(undefined8 *)(puVar9 + 200) = uVar17;
  *(undefined8 *)(puVar9 + 0xb0) = uVar13;
  *(undefined8 *)(puVar9 + 0xbc) = uVar16;
  uVar13 = param_4[5];
  uVar3 = *(undefined4 *)((long)param_4 + 0x94);
  uVar16 = *param_4;
  *(undefined2 **)(puVar9 + 0x6c) = puVar9 + 0x6c;
  *(undefined8 *)(puVar9 + 0xb8) = uVar13;
  *(undefined4 *)(puVar9 + 0xf4) = uVar3;
  *(undefined8 *)(puVar9 + 0x58) = uVar16;
  puVar9[0x5e] = 0;
  puVar9[0x5f] = 0;
  *(long *)(puVar9 + 0x24) = param_1;
  *(char **)(puVar9 + 0x50) = param_2;
  *(undefined8 *)(puVar9 + 0x54) = param_3;
  *(undefined2 **)(puVar9 + 0x70) = puVar9 + 0x6c;
  *(undefined2 **)(puVar9 + 0x74) = puVar9 + 0x74;
  *(undefined2 **)(puVar9 + 0x78) = puVar9 + 0x74;
  FUN_ffffff800806d8e8(puVar9 + 0x60,s__map_>async_waitq_ffffff80087ba620,&DAT_ffffff8008ad02f0);
  lVar12 = param_4[0x16];
  if ((param_4[0x15] != 0) || (lVar12 != 0)) {
    *(undefined8 *)(puVar9 + 0xe0) = param_4[0x15];
    *(long *)(puVar9 + 0xe4) = lVar12;
    if (param_2 != (char *)0x0) goto LAB_ffffff80083925a0;
LAB_ffffff8008392964:
    uVar16 = param_4[10];
    uVar13 = param_4[0xb];
    *(undefined1 *)(puVar9 + 0xdc) = 0;
    *(undefined8 *)(puVar9 + 0xd0) = uVar16;
    *(undefined8 *)(puVar9 + 0xd4) = uVar13;
    goto LAB_ffffff8008392728;
  }
  if (!bVar6) goto LAB_ffffff8008392964;
  *(ulong *)(puVar9 + 0xe0) = (ulong)(byte)param_2[0x50];
LAB_ffffff80083925a0:
  if ((*(long *)(param_2 + 0x30) == 0) || (*(long *)(param_2 + 8) == 0)) {
    *(undefined1 *)(puVar9 + 0xdc) = 0;
    *(code **)(puVar9 + 0xd0) = FUN_ffffff8008390560;
    *(code **)(puVar9 + 0xd4) = FUN_ffffff8008390518;
    goto LAB_ffffff8008392728;
  }
  uVar16 = *(undefined8 *)(param_2 + 0x28);
  iVar8 = *(int *)((long)param_4 + 0xbc);
  *(code **)(puVar9 + 0xd0) = FUN_ffffff80083945f0;
  *(undefined8 *)(puVar9 + 0xd8) = uVar16;
  if ((iVar8 == 0) && (iVar8 = *(int *)(param_2 + 0x54), iVar8 == 0)) {
    iVar8 = 1;
  }
  iVar7 = FUN_ffffff8008391db0(param_1,param_2,param_4);
  switch(*(int *)(param_4 + 1) + *(int *)(puVar9 + 0xe8)) {
  case 2:
    if (*(int *)((long)param_4 + 0x14) != 6) break;
    *(code **)(puVar9 + 0x3c) = FUN_ffffff80083900f8;
    iVar11 = 6;
LAB_ffffff8008392ac0:
    if (iVar7 == 3) goto LAB_ffffff8008392ac8;
    goto LAB_ffffff8008392bb4;
  case 4:
    if (*(int *)((long)param_4 + 0x14) == 0xc) {
      *(code **)(puVar9 + 0x3c) = FUN_ffffff80083908e0;
      iVar11 = 0xc;
      goto LAB_ffffff8008392ac0;
    }
    break;
  case 7:
    if (*(int *)((long)param_4 + 0x14) == 9) {
      *(code **)(puVar9 + 0x3c) = FUN_ffffff8008390898;
      iVar11 = 9;
      goto LAB_ffffff8008392ac0;
    }
    break;
  case 8:
    *(code **)(puVar9 + 0x40) = FUN_ffffff8008390188;
    goto LAB_ffffff8008392998;
  case 10:
    if (*(int *)((long)param_4 + 0x14) == 0xe) {
      *(code **)(puVar9 + 0x3c) = FUN_ffffff8008390138;
      iVar11 = 0xe;
      goto LAB_ffffff8008392ac0;
    }
    break;
  case 0x10:
    if (iVar8 == 2) {
      *(code **)(puVar9 + 0x40) = FUN_ffffff80083934a8;
    }
    else if (iVar8 == 3) {
      *(code **)(puVar9 + 0x40) = FUN_ffffff80083901c8;
    }
    else {
      if (iVar8 != 1) break;
      *(code **)(puVar9 + 0x40) = FUN_ffffff8008390850;
    }
    goto LAB_ffffff8008392998;
  case 0x18:
    if (iVar8 == 1) {
      *(code **)(puVar9 + 0x40) = FUN_ffffff8008390208;
      goto LAB_ffffff8008392998;
    }
    break;
  case 0x20:
    if (iVar8 == 2) {
      *(code **)(puVar9 + 0x40) = FUN_ffffff80083934e8;
    }
    else if (iVar8 == 3) {
      *(code **)(puVar9 + 0x40) = FUN_ffffff8008390258;
    }
    else {
      if (iVar8 != 1) break;
      *(code **)(puVar9 + 0x40) = FUN_ffffff8008390810;
    }
    goto LAB_ffffff8008392998;
  case 0x40:
    if (iVar8 == 2) {
      *(code **)(puVar9 + 0x40) = FUN_ffffff8008393528;
    }
    else if (iVar8 == 3) {
      *(code **)(puVar9 + 0x40) = FUN_ffffff8008390298;
    }
    else {
      if (iVar8 != 1) break;
      *(code **)(puVar9 + 0x40) = FUN_ffffff80083907d0;
    }
LAB_ffffff8008392998:
    iVar11 = *(int *)((long)param_4 + 0x14);
    if (iVar7 != 3) {
      if (iVar11 == 0x18) {
        if (iVar7 != 1) break;
        *(code **)(puVar9 + 0x44) = FUN_ffffff8008390208;
        *(code **)(puVar9 + 0x48) = FUN_ffffff8008390328;
      }
      else if (iVar11 < 0x19) {
        if (iVar11 == 8) goto LAB_ffffff8008392bfc;
        if (iVar11 == 0x10) {
          if (iVar7 != 1) {
            if (iVar7 == 2) {
              *(code **)(puVar9 + 0x44) = FUN_ffffff80083934a8;
              *(code **)(puVar9 + 0x48) = FUN_ffffff8008393580;
              *(code **)(puVar9 + 0x4c) = FUN_ffffff80083935a8;
              goto LAB_ffffff80083929f4;
            }
            break;
          }
          *(code **)(puVar9 + 0x44) = FUN_ffffff8008390850;
          *(code **)(puVar9 + 0x48) = FUN_ffffff8008390798;
          *(code **)(puVar9 + 0x4c) = FUN_ffffff8008390760;
        }
      }
      else if (iVar11 == 0x20) {
        if (iVar7 == 2) {
          *(code **)(puVar9 + 0x44) = FUN_ffffff80083934e8;
          *(code **)(puVar9 + 0x48) = FUN_ffffff80083935c0;
          *(code **)(puVar9 + 0x4c) = FUN_ffffff80083935e8;
          goto LAB_ffffff80083929f4;
        }
        if (iVar7 == 3) goto LAB_ffffff8008392ae8;
        if (iVar7 != 1) break;
        *(code **)(puVar9 + 0x44) = FUN_ffffff8008390810;
        *(code **)(puVar9 + 0x48) = FUN_ffffff8008390730;
        *(code **)(puVar9 + 0x4c) = FUN_ffffff8008390700;
      }
      else if (iVar11 == 0x40) {
        if (iVar7 == 2) {
          *(code **)(puVar9 + 0x44) = FUN_ffffff8008393528;
          *(code **)(puVar9 + 0x48) = FUN_ffffff8008393480;
          *(code **)(puVar9 + 0x4c) = FUN_ffffff8008390390;
          goto LAB_ffffff80083929f4;
        }
        if (iVar7 == 3) goto LAB_ffffff8008392cfc;
        if (iVar7 != 1) break;
        *(code **)(puVar9 + 0x44) = FUN_ffffff80083907d0;
        *(code **)(puVar9 + 0x48) = FUN_ffffff80083906d0;
        *(code **)(puVar9 + 0x4c) = FUN_ffffff80083906a0;
      }
      goto LAB_ffffff8008392bac;
    }
LAB_ffffff8008392ac8:
    *(code **)(puVar9 + 0x4c) = FUN_ffffff8008393568;
    if (iVar11 != 0x18) {
      if (iVar11 < 0x19) {
        if (iVar11 == 8) {
LAB_ffffff8008392bfc:
          *(code **)(puVar9 + 0x44) = FUN_ffffff8008390188;
          *(code **)(puVar9 + 0x48) = FUN_ffffff80083902d8;
          *(code **)(puVar9 + 0x4c) = FUN_ffffff8008393568;
        }
        else if (iVar11 == 0x10) {
          *(code **)(puVar9 + 0x44) = FUN_ffffff80083901c8;
          *(code **)(puVar9 + 0x48) = FUN_ffffff8008390300;
          goto LAB_ffffff80083929f4;
        }
LAB_ffffff8008392bac:
        if (*(long *)(puVar9 + 0x3c) == 0) goto LAB_ffffff80083929fc;
LAB_ffffff8008392bb4:
        if (iVar8 != 1 || iVar7 != 1) break;
        *(undefined1 *)((long)puVar9 + 0x22d) = 1;
LAB_ffffff8008392a0c:
        lVar12 = FUN_ffffff8008150d68(*(undefined8 *)(puVar9 + 0x2c),0x24080c0);
        *(long *)(puVar9 + 0x28) = lVar12;
        if (lVar12 == 0) {
          puVar20 = (undefined2 *)&DAT_fffffffffffffff4;
        }
        else {
          if (*(long *)(puVar9 + 0x3c) == 0) {
            if (*(long *)(puVar9 + 0x44) != 0) {
              *(undefined1 *)(puVar9 + 0xdc) = 1;
              *(code **)(puVar9 + 0xd4) = FUN_ffffff8008395290;
            }
          }
          else {
            *(undefined1 *)(puVar9 + 0xdc) = 0;
            *(code **)(puVar9 + 0xd4) = FUN_ffffff8008394140;
          }
LAB_ffffff8008392728:
          uVar10 = *(uint *)(param_4 + 0x1a);
          *(undefined8 *)(puVar9 + 0x120) = 0;
          if (uVar10 == 0) {
LAB_ffffff8008392cdc:
            iVar8 = FUN_ffffff8008396800(puVar9,param_4);
            if (iVar8 == 0) {
              if (param_1 == 0) {
                return puVar9;
              }
              iVar8 = FUN_ffffff8008391d20(param_1,puVar9,param_4);
              puVar20 = (undefined2 *)(long)iVar8;
              if (iVar8 == 0) {
                return puVar9;
              }
              FUN_ffffff80083964f8(puVar9);
            }
            else {
              puVar20 = (undefined2 *)(long)iVar8;
            }
          }
          else {
            plVar22 = (long *)param_4[0x19];
            uVar19 = *(uint *)(plVar22 + 1);
            uVar18 = *(uint *)((long)plVar22 + 0xc);
            if (uVar18 < uVar19) {
              uVar21 = 0;
LAB_ffffff8008392d3c:
              puVar20 = (undefined2 *)0xffffffffffffffea;
              FUN_ffffff8008371618
                        (*(undefined8 *)(puVar9 + 0x24),s_Invalid_range__d___d_<__d_ffffff80087ba638
                         ,uVar21);
            }
            else {
              uVar15 = *(uint *)(puVar9 + 0xac);
              if (uVar15 < uVar18) {
                uVar21 = 0;
LAB_ffffff8008392d18:
                puVar20 = (undefined2 *)0xffffffffffffffea;
                FUN_ffffff8008371618
                          (*(undefined8 *)(puVar9 + 0x24),
                           s_Invalid_range__d___d_>__d_ffffff80087ba658,uVar21,uVar18,uVar15);
              }
              else if (uVar15 < *(uint *)(plVar22 + 2)) {
                uVar21 = 0;
LAB_ffffff8008392d5c:
                puVar20 = (undefined2 *)0xffffffffffffffea;
                FUN_ffffff8008371618
                          (*(undefined8 *)(puVar9 + 0x24),
                           s_Invalid_range__d__selector_out_o_ffffff80087ba678,uVar21);
              }
              else {
                if ((int)plVar22[4] == 0) {
                  uVar21 = 0;
                }
                else {
                  plVar1 = (long *)(puVar9 + 0x120);
                  uVar21 = 0;
                  plVar14 = plVar22;
                  do {
                    uVar15 = 0;
                    do {
                      if (uVar21 != uVar15) {
                        if (*(uint *)(plVar22 + (long)(int)uVar15 * 5 + 2) <= uVar18 &&
                            uVar19 <= *(uint *)(plVar22 + (long)(int)uVar15 * 5 + 2)) {
                          puVar20 = (undefined2 *)0xffffffffffffffea;
                          FUN_ffffff8008371618
                                    (*(undefined8 *)(puVar9 + 0x24),
                                     s_Range__d__selector_for__d_in_win_ffffff80087ba6c0,uVar21,
                                     uVar15);
                          goto LAB_ffffff8008392904;
                        }
                        uVar2 = *(uint *)((long)plVar22 + (long)(int)uVar15 * 0x28 + 0x1c);
                        if (uVar19 <= (uVar2 + (int)plVar22[(long)(int)uVar15 * 5 + 4]) - 1 &&
                            uVar2 <= uVar18) {
                          puVar20 = (undefined2 *)0xffffffffffffffea;
                          FUN_ffffff8008371618
                                    (*(undefined8 *)(puVar9 + 0x24),
                                     s_Range__d__window_for__d_in_windo_ffffff80087ba6e8,uVar21,
                                     uVar15);
                          goto LAB_ffffff8008392904;
                        }
                      }
                      uVar15 = uVar15 + 1;
                    } while (uVar10 != uVar15);
                    plVar22 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x48);
                    if (plVar22 == (long *)0x0) {
LAB_ffffff8008392be0:
                      puVar20 = (undefined2 *)&DAT_fffffffffffffff4;
                      goto LAB_ffffff8008392904;
                    }
                    plVar22[4] = (long)puVar9;
                    plVar22[3] = *plVar14;
                    uVar10 = *(uint *)(plVar14 + 1);
                    *(uint *)(plVar22 + 5) = uVar10;
                    uVar19 = *(uint *)((long)plVar14 + 0xc);
                    *(uint *)((long)plVar22 + 0x2c) = uVar19;
                    *(int *)(plVar22 + 6) = (int)plVar14[2];
                    *(undefined4 *)((long)plVar22 + 0x34) = *(undefined4 *)((long)plVar14 + 0x14);
                    *(int *)(plVar22 + 7) = (int)plVar14[3];
                    *(undefined4 *)((long)plVar22 + 0x3c) = *(undefined4 *)((long)plVar14 + 0x1c);
                    *(int *)(plVar22 + 8) = (int)plVar14[4];
                    plVar14 = plVar1;
                    lVar12 = 0;
                    lVar5 = *plVar1;
                    while (lVar5 != 0) {
                      if (uVar19 < *(uint *)(lVar5 + 0x28)) {
                        plVar14 = (long *)(lVar5 + 0x10);
                      }
                      else {
                        if (uVar10 <= *(uint *)(lVar5 + 0x2c)) {
                          puVar20 = (undefined2 *)0xffffffffffffffea;
                          FUN_ffffff8008371618
                                    (*(undefined8 *)(puVar9 + 0x24),
                                     s_Failed_to_add_range__d_ffffff80087ba710,uVar21);
                          FUN_ffffff8008151e68(plVar22);
                          goto LAB_ffffff8008392904;
                        }
                        plVar14 = (long *)(lVar5 + 8);
                      }
                      lVar12 = lVar5;
                      lVar5 = *plVar14;
                    }
                    *plVar22 = lVar12;
                    plVar22[1] = 0;
                    plVar22[2] = 0;
                    *plVar14 = (long)plVar22;
                    FUN_ffffff8008277498(plVar22,plVar1);
                    if (*(long *)(puVar9 + 0x124) == 0) {
                      lVar12 = FUN_ffffff8008150d68(*(undefined8 *)(puVar9 + 0x2c),0x24080c0);
                      *(long *)(puVar9 + 0x124) = lVar12;
                      if (lVar12 == 0) goto LAB_ffffff8008392be0;
                    }
                    uVar10 = *(uint *)(param_4 + 0x1a);
                    uVar21 = uVar21 + 1;
                    if (uVar10 <= uVar21) goto LAB_ffffff8008392cdc;
                    plVar22 = (long *)param_4[0x19];
                    plVar14 = plVar22 + (long)(int)uVar21 * 5;
                    uVar19 = *(uint *)(plVar14 + 1);
                    uVar18 = *(uint *)((long)plVar14 + 0xc);
                    if (uVar18 < uVar19) goto LAB_ffffff8008392d3c;
                    uVar15 = *(uint *)(puVar9 + 0xac);
                    if (uVar15 < uVar18) goto LAB_ffffff8008392d18;
                    if (uVar15 < *(uint *)(plVar14 + 2)) goto LAB_ffffff8008392d5c;
                  } while ((int)plVar14[4] != 0);
                }
                puVar20 = (undefined2 *)0xffffffffffffffea;
                FUN_ffffff8008371618
                          (*(undefined8 *)(puVar9 + 0x24),
                           s_Invalid_range__d__window_len_0_ffffff80087ba6a0,uVar21);
              }
            }
          }
LAB_ffffff8008392904:
          FUN_ffffff80083922f0(puVar9);
          FUN_ffffff8008151e68(*(undefined8 *)(puVar9 + 0x28));
        }
        goto LAB_ffffff80083925f8;
      }
      if (iVar11 == 0x20) {
LAB_ffffff8008392ae8:
        *(code **)(puVar9 + 0x44) = FUN_ffffff8008390258;
        *(code **)(puVar9 + 0x48) = FUN_ffffff8008390368;
      }
      else {
        if (iVar11 != 0x40) goto LAB_ffffff8008392bac;
LAB_ffffff8008392cfc:
        *(code **)(puVar9 + 0x44) = FUN_ffffff8008390298;
        *(code **)(puVar9 + 0x48) = FUN_ffffff80083903a8;
      }
LAB_ffffff80083929f4:
      if (*(long *)(puVar9 + 0x3c) == 0) {
LAB_ffffff80083929fc:
        if ((*(long *)(puVar9 + 0x40) != 0) && (*(long *)(puVar9 + 0x44) != 0))
        goto LAB_ffffff8008392a0c;
      }
    }
  }
  puVar20 = (undefined2 *)0xffffffffffffffea;
LAB_ffffff80083925f8:
  FUN_ffffff8008151e68(puVar9);
  return puVar20;
}

