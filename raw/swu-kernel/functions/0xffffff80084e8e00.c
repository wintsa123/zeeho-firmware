// 功能：功能未能确认；可见检测 64 位加法进位、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084e8e00
// address: 0xffffff80084e8e00
// body: available
// range: 0xffffff80084e8e00-0xffffff80084e8e93 inclusive
// range: 0xffffff80084e8e98-0xffffff80084e8f53 inclusive
// range: 0xffffff80084e8f58-0xffffff80084e8fc3 inclusive
// range: 0xffffff80084e8fc8-0xffffff80084e90c3 inclusive
// range: 0xffffff80084e90c8-0xffffff80084e92a3 inclusive
// range: 0xffffff80084e92a8-0xffffff80084e965b inclusive
// range: 0xffffff80084e9660-0xffffff80084e9963 inclusive
// range: 0xffffff80084e9968-0xffffff80084e9a7b inclusive
// range: 0xffffff80084e9a80-0xffffff80084e9bb3 inclusive
// range: 0xffffff80084e9bb8-0xffffff80084e9d3b inclusive
// range: 0xffffff80084e9d40-0xffffff80084ea793 inclusive
// range: 0xffffff80084ea798-0xffffff80084ea7f3 inclusive
// range: 0xffffff80084ea7f8-0xffffff80084eab5f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_ffffff80084e8e00(long param_1,long param_2)

{
  uint *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 uVar4;
  int iVar5;
  ulong *puVar6;
  long lVar7;
  bool bVar8;
  char cVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  code *pcVar20;
  int *piVar21;
  undefined8 *puVar22;
  uint uVar23;
  ulong uVar24;
  ulong uVar25;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int aiStack_50 [2];
  undefined8 local_48;
  undefined1 local_40 [7];
  char cStack_39;
  undefined1 local_38 [8];
  ulong local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined8 local_18 [3];
  
  FUN_ffffff8008014090();
  lVar14 = FUN_ffffff80084d9cc8(param_1,param_2);
  uVar24 = *(ulong *)(param_2 + 0x10);
  if ((lVar14 == 0) || (((uint)*(undefined8 *)(lVar14 + 0x48) >> 1 & 1) == 0)) {
    return 0xffffffed;
  }
  lVar16 = sp_el0;
  bVar8 = 0xfffffffffffffffb < uVar24;
  uVar25 = uVar24 + 4;
  uVar17 = 0;
  if (!bVar8 || uVar25 == 0) {
    uVar17 = *(ulong *)(lVar16 + 8);
  }
  if (bVar8) {
    uVar25 = 0xffffffffffffffff;
  }
  if (((CARRY8(uVar25,~uVar17) || CARRY8(uVar25 + ~uVar17,(ulong)bVar8)) &&
       uVar25 != uVar17 + !bVar8) ||
     (lVar15 = FUN_ffffff800826f680(&local_60,uVar24,4), lVar15 != 0)) {
    return 0xfffffff2;
  }
  if (local_60 == 0x4b) {
    bVar8 = 0xfffffffffffffffb < uVar24 + 4;
    uVar25 = uVar24 + 8;
    uVar17 = 0;
    if (!bVar8 || uVar25 == 0) {
      uVar17 = *(ulong *)(lVar16 + 8);
    }
    if (bVar8) {
      uVar25 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar25,~uVar17) || CARRY8(uVar25 + ~uVar17,(ulong)bVar8)) &&
        uVar25 != uVar17 + !bVar8) {
      return 0xfffffff2;
    }
    lVar16 = FUN_ffffff800826f680(&local_5c,uVar24 + 4,4);
    if (lVar16 != 0) {
      return 0xfffffff2;
    }
  }
  else {
    local_5c = local_60;
  }
  switch(local_5c) {
  case 1:
  case 3:
  case 7:
  case 10:
  case 0xe:
  case 0x10:
  case 0x12:
  case 0x14:
  case 0x16:
  case 0x18:
  case 0x1b:
  case 0x1d:
  case 0x1e:
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x25:
  case 0x27:
  case 0x29:
  case 0x2b:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x37:
  case 0x38:
  case 0x3a:
  case 0x3c:
  case 0x41:
  case 0x44:
  case 0x46:
  case 0x48:
  case 0x4a:
  case 0x4c:
    break;
  default:
    cVar9 = FUN_ffffff800802b3e0(*(undefined8 *)(param_1 + 0x48),0xc);
    if (cVar9 == '\0') {
      return 0xffffffff;
    }
  }
  pcVar20 = *(code **)(*(long *)(lVar14 + 0x218) + 0xc0);
  if ((pcVar20 != (code *)0x0) && (uVar10 = (*pcVar20)(lVar14), (int)uVar10 < 0)) {
    return uVar10;
  }
  uVar25 = *(ulong *)(lVar14 + 0xf0);
  switch(local_60) {
  case 1:
    uVar10 = FUN_ffffff80084e6708(lVar14,uVar24);
    break;
  case 2:
    uVar10 = FUN_ffffff80084e62d0(lVar14,uVar24);
    break;
  case 3:
    uVar10 = FUN_ffffff80084e6898(lVar14,uVar24);
    break;
  case 4:
    lVar16 = *(long *)(lVar14 + 0x218);
    if (*(long *)(lVar16 + 0x20) == 0) {
      uVar10 = 0xffffffa1;
    }
    else if (*(long *)(lVar16 + 0x18) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar15 = sp_el0;
      bVar8 = 0xfffffffffffffff3 < uVar24;
      uVar17 = uVar24 + 0xc;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar15 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar15 = 0xc;
      }
      else {
        lVar15 = FUN_ffffff800826f680(&local_48,uVar24,0xc);
        if (lVar15 == 0) {
          uVar10 = (**(code **)(lVar16 + 0x18))(lVar14);
          if (uVar10 < (uint)local_40._0_4_) {
            _local_40 = CONCAT44(stack0xffffffffffffffc4,uVar10);
          }
          if (uVar10 == 0) {
            lVar15 = 0;
          }
          else {
            lVar15 = FUN_ffffff8008141840((long)(int)uVar10);
            if (lVar15 == 0) {
              uVar10 = 0xfffffff4;
              break;
            }
          }
          lVar18 = sp_el0;
          (**(code **)(lVar16 + 0x20))(lVar14,&local_48,lVar15);
          bVar8 = 0xfffffffffffffff3 < uVar24;
          uVar17 = uVar24 + 0xc;
          uVar2 = 0;
          if (!bVar8 || uVar17 == 0) {
            uVar2 = *(ulong *)(lVar18 + 8);
          }
          if (bVar8) {
            uVar17 = 0xffffffffffffffff;
          }
          if (((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
               uVar17 != uVar2 + !bVar8) ||
             (lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,0xc), lVar16 != 0)) {
LAB_ffffff80084ea354:
            uVar10 = 0xfffffff2;
          }
          else {
            uVar24 = uVar24 + 0xc;
            if (lVar15 != 0) {
              uVar19 = _local_40 & 0xffffffff;
              bVar8 = CARRY8(uVar24,uVar19);
              uVar17 = uVar24 + uVar19;
              uVar2 = 0;
              if (!bVar8 || uVar17 == 0) {
                uVar2 = *(ulong *)(lVar18 + 8);
              }
              if (bVar8) {
                uVar17 = 0xffffffffffffffff;
              }
              if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
                  uVar17 == uVar2 + !bVar8) {
                uVar19 = FUN_ffffff800826fd00(uVar24,lVar15);
              }
              if (uVar19 != 0) goto LAB_ffffff80084ea354;
            }
            uVar10 = 0;
          }
          FUN_ffffff8008140e08(lVar15);
          break;
        }
        puVar22 = (undefined8 *)(local_40 + (4 - lVar15));
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar15);
    }
    break;
  case 5:
    local_38 = (undefined1  [8])((ulong)local_38 & 0xffffffff00000000);
    _local_40 = 0;
    local_48 = 5;
    pcVar20 = *(code **)(*(long *)(lVar14 + 0x218) + 0x28);
    if (pcVar20 == (code *)0x0) {
      uVar10 = 0xffffffa1;
    }
    else {
      (*pcVar20)(lVar14);
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffeb < uVar24;
      uVar17 = uVar24 + 0x14;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
           uVar17 != uVar2 + !bVar8) ||
         (lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,0x14), lVar16 != 0)) {
        uVar10 = 0xfffffff2;
      }
      else {
        uVar10 = 0;
      }
    }
    break;
  case 6:
    if (*(long *)(*(long *)(lVar14 + 0x218) + 0x30) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffeb < uVar24;
      uVar17 = uVar24 + 0x14;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar16 = 0x14;
      }
      else {
        lVar16 = FUN_ffffff800826f680(&local_48,uVar24,0x14);
        if (lVar16 == 0) {
          uVar10 = (**(code **)(*(long *)(lVar14 + 0x218) + 0x30))(lVar14,&local_48);
          break;
        }
        puVar22 = (undefined8 *)(local_38 + (4 - lVar16));
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar16);
    }
    break;
  case 7:
    uVar10 = FUN_ffffff80084e6658(lVar14,uVar24,7,*(undefined8 *)(*(long *)(lVar14 + 0x218) + 0x38))
    ;
    break;
  case 8:
    pcVar20 = *(code **)(*(long *)(lVar14 + 0x218) + 0x40);
    if (pcVar20 == (code *)0x0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar16 = sp_el0;
      bVar8 = 0xfffffffffffffff7 < uVar24;
      uVar17 = uVar24 + 8;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar16 = 8;
      }
      else {
        lVar16 = FUN_ffffff800826f680(&local_48,uVar24,8);
        if (lVar16 == 0) {
          uVar10 = 0;
          (*pcVar20)(lVar14,local_48._4_4_);
          break;
        }
        puVar22 = (undefined8 *)(local_40 + -lVar16);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar16);
    }
    break;
  case 9:
    lVar16 = *(long *)(lVar14 + 0x218);
    if (*(code **)(lVar16 + 0x48) != (code *)0x0) {
      uVar10 = (**(code **)(lVar16 + 0x48))(lVar14);
      break;
    }
LAB_ffffff80084e9d6c:
    pcVar20 = *(code **)(lVar16 + 200);
    uVar10 = 0xffffffa1;
    if (pcVar20 == (code *)0x0) {
      return 0xffffffa1;
    }
    goto LAB_ffffff80084e8f18;
  case 10:
    local_48 = 10;
    pcVar20 = *(code **)(*(long *)(lVar14 + 0x218) + 0x50);
    if (pcVar20 == (code *)0x0) {
      uVar10 = 0xffffffa1;
    }
    else {
      uVar10 = 0;
      if ((*(ulong *)(lVar14 + 0x48) & 1) != 0) {
        iVar12 = (*pcVar20)(lVar14);
        uVar10 = (uint)(iVar12 != 0);
      }
      local_48 = CONCAT44(uVar10,(undefined4)local_48);
      lVar16 = sp_el0;
      bVar8 = 0xfffffffffffffff7 < uVar24;
      uVar17 = uVar24 + 8;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
           uVar17 != uVar2 + !bVar8) ||
         (lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,8), lVar16 != 0)) {
        uVar10 = 0xfffffff2;
      }
      else {
        uVar10 = 0;
      }
    }
    break;
  case 0xb:
    lVar16 = *(long *)(lVar14 + 0x218);
    if ((*(long *)(lVar16 + 0x60) == 0) || (*(code **)(lVar16 + 0x58) == (code *)0x0))
    goto LAB_ffffff80084e9d6c;
    iVar12 = (**(code **)(lVar16 + 0x58))(lVar14);
    if (iVar12 == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      uVar4 = *(undefined8 *)(lVar16 + 0x60);
      uVar11 = (**(code **)(lVar16 + 0x58))(lVar14);
      uVar10 = FUN_ffffff80084e6a60(lVar14,uVar24,uVar4,uVar11);
    }
    break;
  case 0xc:
    lVar16 = *(long *)(lVar14 + 0x218);
    if (((*(long *)(lVar16 + 0x68) == 0) || (*(code **)(lVar16 + 0x58) == (code *)0x0)) ||
       (iVar12 = (**(code **)(lVar16 + 0x58))(lVar14), iVar12 == 0)) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar15 = sp_el0;
      bVar8 = 0xffffffffffffffef < uVar24;
      uVar17 = uVar24 + 0x10;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar15 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar18 = 0x10;
      }
      else {
        lVar18 = FUN_ffffff800826f680(&local_48,uVar24,0x10);
        if (lVar18 == 0) {
          uVar10 = local_40._0_4_ + stack0xffffffffffffffc4;
          if (((uint)local_40._0_4_ < uVar10) &&
             (uVar13 = (**(code **)(lVar16 + 0x58))(lVar14), uVar10 <= uVar13)) {
            lVar18 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24200c0,0x1000);
            if (lVar18 == 0) {
              uVar10 = 0xfffffff4;
            }
            else {
              uVar13 = stack0xffffffffffffffc4;
              if (stack0xffffffffffffffc4 == 0) {
LAB_ffffff80084ea870:
                uVar10 = 0;
              }
              else {
                uVar24 = uVar24 + 0x10;
                uVar10 = stack0xffffffffffffffc4;
                if (0x1000 < stack0xffffffffffffffc4) {
                  uVar10 = 0x1000;
                }
                _local_40 = CONCAT44(uVar10,local_40._0_4_);
                uVar19 = (ulong)uVar10;
                bVar8 = CARRY8(uVar24,uVar19);
                uVar17 = uVar24 + uVar19;
                uVar2 = 0;
                if (!bVar8 || uVar17 == 0) {
                  uVar2 = *(ulong *)(lVar15 + 8);
                }
                if (bVar8) {
                  uVar17 = 0xffffffffffffffff;
                }
                lVar15 = 0;
                if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
                    uVar17 == uVar2 + !bVar8) {
                  lVar7 = sp_el0;
                  uVar17 = uVar19;
                  do {
                    uVar19 = FUN_ffffff800826f680(lVar18,uVar24,uVar17);
                    if (uVar19 != 0) {
                      lVar15 = uVar17 - uVar19;
                      break;
                    }
                    uVar10 = (**(code **)(lVar16 + 0x68))(lVar14,&local_48,lVar18);
                    if (uVar10 != 0) goto LAB_ffffff80084ea604;
                    uVar13 = uVar13 - stack0xffffffffffffffc4;
                    uVar24 = uVar24 + stack0xffffffffffffffc4;
                    iVar12 = local_40._0_4_ + stack0xffffffffffffffc4;
                    _local_40 = CONCAT44(stack0xffffffffffffffc4,iVar12);
                    if (uVar13 == 0) goto LAB_ffffff80084ea870;
                    uVar10 = uVar13;
                    if (0x1000 < uVar13) {
                      uVar10 = 0x1000;
                    }
                    _local_40 = CONCAT44(uVar10,iVar12);
                    uVar19 = (ulong)uVar10;
                    bVar8 = CARRY8(uVar24,uVar19);
                    uVar2 = uVar24 + uVar19;
                    uVar3 = 0;
                    if (!bVar8 || uVar2 == 0) {
                      uVar3 = *(ulong *)(lVar7 + 8);
                    }
                    if (bVar8) {
                      uVar2 = 0xffffffffffffffff;
                    }
                    lVar15 = 0;
                    uVar17 = uVar19;
                  } while (!CARRY8(uVar2,~uVar3) && !CARRY8(uVar2 + ~uVar3,(ulong)bVar8) ||
                           uVar2 == uVar3 + !bVar8);
                }
                uVar10 = 0xfffffff2;
                FUN_ffffff8008270600(lVar18 + lVar15,0,uVar19);
              }
LAB_ffffff80084ea604:
              FUN_ffffff8008151e68(lVar18);
            }
          }
          else {
            uVar10 = 0xffffffea;
          }
          break;
        }
        puVar22 = (undefined8 *)(local_38 + -lVar18);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar18);
    }
    break;
  default:
    uVar10 = 0xffffffa1;
    break;
  case 0xe:
    uVar10 = FUN_ffffff80084e64f0(lVar14,uVar24);
    break;
  case 0xf:
    uVar10 = FUN_ffffff80084e6100(lVar14,uVar24);
    break;
  case 0x10:
    local_28 = (undefined1  [8])((ulong)local_28 & 0xffffffff00000000);
    _local_40 = 0;
    local_48 = 0x10;
    local_38 = (undefined1  [8])0x0;
    local_30 = 0;
    pcVar20 = *(code **)(*(long *)(lVar14 + 0x218) + 0x80);
    if (pcVar20 == (code *)0x0) {
      uVar10 = 0xffffffa1;
    }
    else {
      (*pcVar20)(lVar14,&local_48);
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffdb < uVar24;
      uVar17 = uVar24 + 0x24;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
           uVar17 != uVar2 + !bVar8) ||
         (lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,0x24), lVar16 != 0)) {
        uVar10 = 0xfffffff2;
      }
      else {
        uVar10 = 0;
      }
    }
    break;
  case 0x11:
    if (*(long *)(*(long *)(lVar14 + 0x218) + 0x88) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffdb < uVar24;
      uVar17 = uVar24 + 0x24;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar16 = 0x24;
      }
      else {
        lVar16 = FUN_ffffff800826f680(&local_48,uVar24,0x24);
        if (lVar16 == 0) {
          uVar10 = (**(code **)(*(long *)(lVar14 + 0x218) + 0x88))(lVar14,&local_48);
          break;
        }
        puVar22 = (undefined8 *)(local_28 + (4 - lVar16));
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar16);
    }
    break;
  case 0x12:
    _local_40 = 0;
    local_48 = 0x12;
    pcVar20 = *(code **)(*(long *)(lVar14 + 0x218) + 0x90);
    if (pcVar20 == (code *)0x0) {
      uVar10 = 0xffffffa1;
    }
    else {
      (*pcVar20)(lVar14);
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffef < uVar24;
      uVar17 = uVar24 + 0x10;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if (((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
           uVar17 != uVar2 + !bVar8) ||
         (lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,0x10), lVar16 != 0)) {
        uVar10 = 0xfffffff2;
      }
      else {
        uVar10 = 0;
      }
    }
    break;
  case 0x13:
    if (*(long *)(*(long *)(lVar14 + 0x218) + 0x98) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffef < uVar24;
      uVar17 = uVar24 + 0x10;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar16 = 0x10;
      }
      else {
        lVar16 = FUN_ffffff800826f680(&local_48,uVar24,0x10);
        if (lVar16 == 0) {
          uVar10 = (**(code **)(*(long *)(lVar14 + 0x218) + 0x98))(lVar14,&local_48);
          break;
        }
        puVar22 = (undefined8 *)(local_38 + -lVar16);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar16);
    }
    break;
  case 0x14:
  case 0x16:
  case 0x18:
  case 0x1e:
  case 0x21:
  case 0x23:
  case 0x2b:
    uVar17 = FUN_ffffff80084e8540(local_60);
    local_48 = (ulong)CONCAT14((uVar25 & uVar17) != 0,local_60);
    lVar16 = sp_el0;
    bVar8 = 0xfffffffffffffff7 < uVar24;
    uVar17 = uVar24 + 8;
    uVar2 = 0;
    if (!bVar8 || uVar17 == 0) {
      uVar2 = *(ulong *)(lVar16 + 8);
    }
    if (bVar8) {
      uVar17 = 0xffffffffffffffff;
    }
    if (((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) && uVar17 != uVar2 + !bVar8
        ) || (lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,8), lVar16 != 0)) {
      uVar10 = 0xfffffff2;
    }
    else {
      uVar10 = 0;
    }
    break;
  case 0x15:
  case 0x17:
  case 0x19:
  case 0x1f:
  case 0x22:
  case 0x24:
  case 0x2c:
    lVar16 = sp_el0;
    bVar8 = 0xfffffffffffffff7 < uVar24;
    uVar17 = uVar24 + 8;
    uVar2 = 0;
    if (!bVar8 || uVar17 == 0) {
      uVar2 = *(ulong *)(lVar16 + 8);
    }
    if (bVar8) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) && uVar17 != uVar2 + !bVar8)
    {
      puVar22 = &local_48;
      lVar16 = 8;
    }
    else {
      lVar16 = FUN_ffffff800826f680(&local_48,uVar24,8);
      if (lVar16 == 0) {
        uVar24 = FUN_ffffff80084e8540(local_60);
        uVar24 = uVar24 & *(ulong *)(lVar14 + 0xf8);
        if (uVar24 == 0) {
          uVar10 = 0xffffffa1;
        }
        else {
          if (local_48._4_4_ == 0) {
            *(ulong *)(lVar14 + 0x100) = *(ulong *)(lVar14 + 0x100) & (uVar24 ^ 0xffffffffffffffff);
          }
          else {
            *(ulong *)(lVar14 + 0x100) = *(ulong *)(lVar14 + 0x100) | uVar24;
          }
          uVar10 = 0;
          FUN_ffffff80084e4f28(lVar14);
        }
        break;
      }
      puVar22 = (undefined8 *)(local_40 + -lVar16);
    }
    uVar10 = 0xfffffff2;
    FUN_ffffff8008270600(puVar22,0,lVar16);
    break;
  case 0x1a:
    uVar10 = FUN_ffffff80084e6c68(lVar14,uVar24);
    break;
  case 0x1b:
    uVar10 = FUN_ffffff80084e8910(lVar14,uVar24);
    break;
  case 0x1c:
    lVar16 = *(long *)(lVar14 + 0x218);
    if (*(long *)(lVar16 + 0xb0) == 0) {
      uVar10 = 0xffffffa1;
    }
    else if (DAT_ffffff8008ad6741 == '\0') {
      puVar22 = (undefined8 *)sp_el0;
      bVar8 = 0xfffffffffffffff7 < uVar24;
      uVar17 = uVar24 + 8;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = puVar22[1];
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar15 = 8;
      }
      else {
        lVar15 = FUN_ffffff800826f680(&local_48,uVar24,8);
        if (lVar15 == 0) {
          uVar10 = (**(code **)(lVar16 + 0xb0))(lVar14,1);
          if (-1 < (int)uVar10) {
            DAT_ffffff8008ad6741 = 1;
            *(int *)(puVar22 + 2) = *(int *)(puVar22 + 2) + 1;
            lVar15 = tpidr_el1;
            piVar21 = (int *)(*(long *)(lVar14 + 0x460) + lVar15);
            do {
              cVar9 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar21,0x10);
              if (bVar8) {
                *piVar21 = *piVar21 + 1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            iVar12 = *(int *)(puVar22 + 2);
            *(int *)(puVar22 + 2) = iVar12 + -1;
            if ((iVar12 + -1 == 0) && (((uint)*puVar22 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            FUN_ffffff80084f3410();
            if (uVar10 == 0) {
              uVar24 = 0x7fffffffffffffff;
              if (local_48._4_4_ != 0) {
                uVar24 = (ulong)(local_48._4_4_ * 0xfa);
              }
              FUN_ffffff8008682fd0(uVar24);
            }
            else {
              uVar13 = uVar10 << 1;
              puVar6 = (ulong *)sp_el0;
              iVar12 = 0;
              if (uVar13 != 0) {
                iVar12 = 0xfa / (int)uVar13;
              }
              do {
                do {
                  uVar23 = uVar13;
                  do {
                    FUN_ffffff80084f33e8();
                    uVar10 = (**(code **)(lVar16 + 0xb0))(lVar14,(uVar23 & 1) + 2);
                    FUN_ffffff80084f3410();
                    if ((uVar10 != 0) || (FUN_ffffff8008682fd0((long)iVar12), (*puVar6 & 1) != 0))
                    break;
                    uVar23 = uVar23 - 1;
                  } while (uVar23 != 0);
                  if ((*puVar6 & 1) != 0) goto LAB_ffffff80084ea6ac;
                } while (local_48._4_4_ == 0);
                iVar5 = local_48._4_4_ + -1;
                local_48 = CONCAT44(iVar5,(undefined4)local_48);
              } while (iVar5 != 0);
            }
LAB_ffffff80084ea6ac:
            FUN_ffffff80084f33e8();
            puVar22 = (undefined8 *)sp_el0;
            *(int *)(puVar22 + 2) = *(int *)(puVar22 + 2) + 1;
            lVar15 = tpidr_el1;
            piVar21 = (int *)(*(long *)(lVar14 + 0x460) + lVar15);
            do {
              cVar9 = '\x01';
              bVar8 = (bool)ExclusiveMonitorPass(piVar21,0x10);
              if (bVar8) {
                *piVar21 = *piVar21 + -1;
                cVar9 = ExclusiveMonitorsStatus();
              }
            } while (cVar9 != '\0');
            iVar12 = *(int *)(puVar22 + 2);
            *(int *)(puVar22 + 2) = iVar12 + -1;
            if ((iVar12 + -1 == 0) && (((uint)*puVar22 >> 1 & 1) != 0)) {
              FUN_ffffff800867ff68();
            }
            DAT_ffffff8008ad6741 = '\0';
            (**(code **)(lVar16 + 0xb0))(lVar14,0);
          }
          break;
        }
        puVar22 = (undefined8 *)(local_40 + -lVar15);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar15);
    }
    else {
      uVar10 = 0xfffffff0;
    }
    break;
  case 0x1d:
    uVar10 = FUN_ffffff80084e6e00(lVar14,uVar24);
    break;
  case 0x20:
    lVar16 = sp_el0;
    bVar8 = 0xfffffffffffffff7 < uVar24;
    uVar17 = uVar24 + 8;
    uVar2 = 0;
    if (!bVar8 || uVar17 == 0) {
      uVar2 = *(ulong *)(lVar16 + 8);
    }
    if (bVar8) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) && uVar17 != uVar2 + !bVar8)
    {
      puVar22 = &local_48;
      lVar15 = 8;
    }
    else {
      lVar15 = FUN_ffffff800826f680(&local_48,uVar24,8);
      if (lVar15 == 0) {
        if (local_48._4_4_ < *(byte *)(lVar14 + 0x26f)) {
          uVar10 = 0xfffffdf3;
        }
        else {
          local_48 = (ulong)CONCAT14(*(byte *)(lVar14 + 0x26f),(undefined4)local_48);
          bVar8 = 0xfffffffffffffff7 < uVar24;
          uVar17 = uVar24 + 8;
          uVar2 = 0;
          if (!bVar8 || uVar17 == 0) {
            uVar2 = *(ulong *)(lVar16 + 8);
          }
          if (bVar8) {
            uVar17 = 0xffffffffffffffff;
          }
          if ((!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
               uVar17 == uVar2 + !bVar8) &&
             (lVar15 = FUN_ffffff800826fd00(uVar24,&local_48,8), lVar15 == 0)) {
            uVar24 = uVar24 + 8;
            uVar19 = local_48 >> 0x20;
            bVar8 = CARRY8(uVar24,uVar19);
            uVar17 = uVar24 + uVar19;
            uVar2 = 0;
            if (!bVar8 || uVar17 == 0) {
              uVar2 = *(ulong *)(lVar16 + 8);
            }
            if (bVar8) {
              uVar17 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
                uVar17 == uVar2 + !bVar8) {
              uVar19 = FUN_ffffff800826fd00(uVar24,lVar14 + 0x24e);
            }
            if (uVar19 == 0) {
              uVar10 = 0;
              break;
            }
          }
          uVar10 = 0xfffffff2;
        }
        break;
      }
      puVar22 = (undefined8 *)(local_40 + -lVar15);
    }
    uVar10 = 0xfffffff2;
    FUN_ffffff8008270600(puVar22,0,lVar15);
    break;
  case 0x25:
    uVar10 = FUN_ffffff80084e6658(lVar14,uVar24,0x25,FUN_ffffff80084e5d98);
    break;
  case 0x26:
    uVar10 = FUN_ffffff80084e61a0(lVar14,uVar24,FUN_ffffff80084e6030);
    break;
  case 0x27:
    uVar10 = FUN_ffffff80084e6658
                       (lVar14,uVar24,0x27,*(undefined8 *)(*(long *)(lVar14 + 0x218) + 0xd0));
    break;
  case 0x28:
    uVar10 = FUN_ffffff80084e61a0(lVar14,uVar24,*(undefined8 *)(*(long *)(lVar14 + 0x218) + 0xd8));
    break;
  case 0x29:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
    uVar10 = FUN_ffffff80084e6f98(lVar14,local_60,uVar24);
    break;
  case 0x2a:
  case 0x31:
  case 0x32:
    uVar10 = FUN_ffffff80084e63d8(lVar14,local_60,uVar24);
    break;
  case 0x33:
    uVar10 = FUN_ffffff80084e6238(lVar14,uVar24);
    break;
  case 0x34:
    if (*(long *)(*(long *)(lVar14 + 0x218) + 0x100) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar16 = sp_el0;
      bVar8 = 0xfffffffffffffff7 < uVar24;
      uVar17 = uVar24 + 8;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar15 = 8;
      }
      else {
        lVar15 = FUN_ffffff800826f680(&local_48,uVar24,8);
        if (lVar15 == 0) {
          uVar10 = (**(code **)(*(long *)(lVar14 + 0x218) + 0x100))(lVar14,(long)&local_48 + 4);
          if (uVar10 == 0) {
            bVar8 = 0xfffffffffffffff7 < uVar24;
            uVar17 = uVar24 + 8;
            uVar2 = 0;
            if (!bVar8 || uVar17 == 0) {
              uVar2 = *(ulong *)(lVar16 + 8);
            }
            if (bVar8) {
              uVar17 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
                uVar17 != uVar2 + !bVar8) {
              uVar10 = 0xfffffff2;
            }
            else {
              lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,8);
              if (lVar16 != 0) {
                uVar10 = 0xfffffff2;
              }
            }
          }
          break;
        }
        puVar22 = (undefined8 *)(local_40 + -lVar15);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar15);
    }
    break;
  case 0x37:
    uVar10 = FUN_ffffff80084e8750(lVar14,uVar24);
    break;
  case 0x38:
    uVar10 = FUN_ffffff80084e7158(lVar14,uVar24);
    break;
  case 0x39:
    uVar10 = FUN_ffffff80084e7fb0(lVar14,uVar24);
    break;
  case 0x3a:
    local_58 = 0x3a;
    local_54 = 2;
    puVar1 = (uint *)(uVar24 + 4);
    lVar16 = sp_el0;
    local_30 = uVar25 >> 0x20;
    local_48 = CONCAT44((int)*(undefined8 *)(lVar14 + 0x100),(int)*(undefined8 *)(lVar14 + 0xf8));
    _local_40 = CONCAT44(0x3400,(int)uVar25);
    local_38._4_4_ = (int)((ulong)*(undefined8 *)(lVar14 + 0x100) >> 0x20);
    local_38._0_4_ = (int)((ulong)*(undefined8 *)(lVar14 + 0xf8) >> 0x20);
    bVar8 = (uint *)0xfffffffffffffffb < puVar1;
    uVar17 = uVar24 + 8;
    uVar2 = 0;
    if (!bVar8 || uVar17 == 0) {
      uVar2 = *(ulong *)(lVar16 + 8);
    }
    if (bVar8) {
      uVar17 = 0xffffffffffffffff;
    }
    if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) || uVar17 == uVar2 + !bVar8)
    {
      if (((ulong)puVar1 & (*(ulong *)(lVar16 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (uint *)0x0;
      }
      uVar10 = *puVar1;
      if (2 < uVar10) {
        uVar10 = 2;
      }
      bVar8 = 0xfffffffffffffff7 < uVar24;
      uVar17 = uVar24 + 8;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
           uVar17 == uVar2 + !bVar8) &&
         (lVar15 = FUN_ffffff800826fd00(uVar24,&local_58,8), lVar15 == 0)) {
        uVar24 = uVar24 + 8;
        uVar19 = (ulong)uVar10 * 0x10;
        bVar8 = CARRY8(uVar24,uVar19);
        uVar17 = uVar24 + uVar19;
        uVar2 = 0;
        if (!bVar8 || uVar17 == 0) {
          uVar2 = *(ulong *)(lVar16 + 8);
        }
        if (bVar8) {
          uVar17 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
            uVar17 == uVar2 + !bVar8) {
          uVar19 = FUN_ffffff800826fd00(uVar24,&local_48);
        }
        if (uVar19 == 0) {
          uVar10 = 0;
          break;
        }
      }
    }
    uVar10 = 0xfffffff2;
    break;
  case 0x3b:
    lVar16 = sp_el0;
    bVar8 = 0xfffffffffffffff7 < uVar24;
    uVar17 = uVar24 + 8;
    uVar2 = 0;
    if (!bVar8 || uVar17 == 0) {
      uVar2 = *(ulong *)(lVar16 + 8);
    }
    if (bVar8) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) && uVar17 != uVar2 + !bVar8)
    {
      piVar21 = &local_58;
      lVar15 = 8;
    }
    else {
      lVar15 = FUN_ffffff800826f680(&local_58,uVar24,8);
      if (lVar15 == 0) {
        if (local_54 == 2) {
          bVar8 = 0xffffffffffffffef < uVar24 + 8;
          uVar17 = uVar24 + 0x18;
          uVar2 = 0;
          if (!bVar8 || uVar17 == 0) {
            uVar2 = *(ulong *)(lVar16 + 8);
          }
          if (bVar8) {
            uVar17 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
              uVar17 != uVar2 + !bVar8) {
            puVar22 = &local_48;
            lVar16 = 0x10;
          }
          else {
            lVar16 = FUN_ffffff800826f680(&local_48,uVar24 + 8,0x10);
            if (lVar16 == 0) {
              uVar24 = CONCAT44(local_40._0_4_,(undefined4)local_48);
              if ((uVar24 & 0xffff000000003400) == 0) {
                bVar8 = (uVar24 & (*(ulong *)(lVar14 + 0xf8) ^ 0xffffffffffffffff)) != 0;
                if (bVar8) {
                  uVar24 = uVar24 & *(ulong *)(lVar14 + 0xf8);
                }
                *(ulong *)(lVar14 + 0x100) =
                     (CONCAT44(stack0xffffffffffffffc4,local_48._4_4_) ^ *(ulong *)(lVar14 + 0x100))
                     & uVar24 ^ *(ulong *)(lVar14 + 0x100);
                FUN_ffffff80084e4f28(lVar14);
                uVar13 = (uint)bVar8;
                uVar10 = uVar13 | 2;
                if (((*(ulong *)(lVar14 + 0x100) ^ *(ulong *)(lVar14 + 0xf0)) & uVar24) == 0) {
                  uVar10 = uVar13;
                }
                break;
              }
              goto LAB_ffffff80084ea914;
            }
            puVar22 = (undefined8 *)(local_38 + -lVar16);
          }
          uVar10 = 0xfffffff2;
          FUN_ffffff8008270600(puVar22,0,lVar16);
        }
        else {
LAB_ffffff80084ea914:
          uVar10 = 0xffffffea;
        }
        break;
      }
      piVar21 = (int *)((long)aiStack_50 - lVar15);
    }
    uVar10 = 0xfffffff2;
    FUN_ffffff8008270600(piVar21,0,lVar15);
    break;
  case 0x3c:
    uVar10 = FUN_ffffff80084e65a8(lVar14,uVar24);
    break;
  case 0x3d:
    uVar10 = FUN_ffffff80084e7560(lVar14,uVar24);
    break;
  case 0x3e:
    if (*(long *)(*(long *)(lVar14 + 0x218) + 0x148) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffef < uVar24;
      uVar17 = uVar24 + 0x10;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar16 = 0x10;
      }
      else {
        lVar16 = FUN_ffffff800826f680(&local_48,uVar24,0x10);
        if (lVar16 == 0) {
          uVar10 = (**(code **)(*(long *)(lVar14 + 0x218) + 0x148))(lVar14,&local_48);
          break;
        }
        puVar22 = (undefined8 *)(local_38 + -lVar16);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar16);
    }
    break;
  case 0x3f:
    lVar16 = *(long *)(lVar14 + 0x218);
    if (*(long *)(lVar16 + 0x138) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar15 = sp_el0;
      bVar8 = 0xffffffffffffffef < uVar24;
      uVar17 = uVar24 + 0x10;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar15 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar18 = 0x10;
      }
      else {
        lVar18 = FUN_ffffff800826f680(&local_48,uVar24,0x10);
        if (lVar18 == 0) {
          uVar10 = (**(code **)(lVar16 + 0x138))(lVar14,&local_48);
          if (uVar10 == 0) {
            bVar8 = 0xffffffffffffffef < uVar24;
            uVar17 = uVar24 + 0x10;
            uVar2 = 0;
            if (!bVar8 || uVar17 == 0) {
              uVar2 = *(ulong *)(lVar15 + 8);
            }
            if (bVar8) {
              uVar17 = 0xffffffffffffffff;
            }
            if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
                uVar17 != uVar2 + !bVar8) {
              uVar10 = 0xfffffff2;
            }
            else {
              lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,0x10);
              if (lVar16 != 0) {
                uVar10 = 0xfffffff2;
              }
            }
          }
          break;
        }
        puVar22 = (undefined8 *)(local_38 + -lVar18);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar18);
    }
    break;
  case 0x40:
    lVar16 = *(long *)(lVar14 + 0x218);
    if (*(long *)(lVar16 + 0x140) == 0) {
      uVar10 = 0xffffffa1;
    }
    else if (*(long *)(lVar16 + 0x138) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar15 = sp_el0;
      bVar8 = 0xffffffffffffffef < uVar24;
      uVar17 = uVar24 + 0x10;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar15 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        piVar21 = &local_58;
        lVar15 = 0x10;
      }
      else {
        lVar15 = FUN_ffffff800826f680(&local_58,uVar24,0x10);
        if (lVar15 == 0) {
          _local_40 = 0;
          local_48 = 0x3f;
          uVar10 = (**(code **)(lVar16 + 0x138))(lVar14,&local_48);
          if (uVar10 == 0) {
            uVar13 = aiStack_50[1];
            if (stack0xffffffffffffffc4 < (uint)aiStack_50[1]) {
              uVar13 = stack0xffffffffffffffc4;
            }
            if (uVar13 == 0) {
              uVar10 = 0xfffffff2;
            }
            else {
              aiStack_50[1] = uVar13;
              lVar15 = FUN_ffffff8008141840(stack0xffffffffffffffc4);
              if (lVar15 == 0) {
                uVar10 = 0xfffffff4;
              }
              else {
                uVar10 = (**(code **)(lVar16 + 0x140))(lVar14,&local_58,lVar15);
                if (uVar10 == 0) {
                  if ((uVar13 != aiStack_50[1]) && (aiStack_50[1] != stack0xffffffffffffffc4)) {
                    /* WARNING: Does not return */
                    pcVar20 = (code *)SoftwareBreakpoint(0x800,0xffffff80084e9e1c);
                    (*pcVar20)();
                  }
                  lVar16 = sp_el0;
                  bVar8 = 0xffffffffffffffef < uVar24;
                  uVar17 = uVar24 + 0x10;
                  uVar2 = 0;
                  if (!bVar8 || uVar17 == 0) {
                    uVar2 = *(ulong *)(lVar16 + 8);
                  }
                  if (bVar8) {
                    uVar17 = 0xffffffffffffffff;
                  }
                  aiStack_50[1] = uVar13;
                  if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
                      uVar17 == uVar2 + !bVar8) {
                    lVar18 = FUN_ffffff800826fd00(uVar24,&local_58,0x10);
                    if (lVar18 == 0) {
                      uVar24 = uVar24 + 0x10;
                      bVar8 = CARRY8(uVar24,(ulong)uVar13);
                      uVar17 = uVar24 + uVar13;
                      uVar2 = 0;
                      if (!bVar8 || uVar17 == 0) {
                        uVar2 = *(ulong *)(lVar16 + 8);
                      }
                      if (bVar8) {
                        uVar17 = 0xffffffffffffffff;
                      }
                      if ((!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
                           uVar17 == uVar2 + !bVar8) &&
                         (lVar16 = FUN_ffffff800826fd00(uVar24,lVar15), lVar16 == 0))
                      goto LAB_ffffff80084e9e48;
                    }
                  }
                  uVar10 = 0xfffffff2;
                }
LAB_ffffff80084e9e48:
                FUN_ffffff8008140e08(lVar15);
              }
            }
          }
          break;
        }
        piVar21 = (int *)((long)aiStack_50 + (8 - lVar15));
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(piVar21,0,lVar15);
    }
    break;
  case 0x41:
    lVar16 = *(long *)(lVar14 + 0x7f0);
    _local_40 = 0;
    local_38 = (undefined1  [8])0x0;
    local_30 = 0;
    local_48 = 0x41;
    local_28 = (undefined1  [8])0x0;
    local_20 = (undefined1  [8])((ulong)local_20 & 0xffffffff00000000);
    if (((lVar16 == 0) || (*(long *)(lVar16 + 0x2e0) == 0)) ||
       (pcVar20 = *(code **)(*(long *)(lVar16 + 0x2e0) + 0x110), pcVar20 == (code *)0x0)) {
      pcVar20 = *(code **)(*(long *)(lVar14 + 0x218) + 0x150);
      if (pcVar20 != (code *)0x0) {
        uVar10 = (*pcVar20)(lVar14,&local_48);
        goto LAB_ffffff80084e9b34;
      }
      local_48 = 0x1800000041;
      _local_40 = 0xffffffff;
    }
    else {
      uVar10 = (*pcVar20)(lVar16,&local_48);
LAB_ffffff80084e9b34:
      if (uVar10 != 0) break;
    }
    lVar16 = sp_el0;
    bVar8 = 0xffffffffffffffd3 < uVar24;
    uVar17 = uVar24 + 0x2c;
    uVar2 = 0;
    if (!bVar8 || uVar17 == 0) {
      uVar2 = *(ulong *)(lVar16 + 8);
    }
    if (bVar8) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) && uVar17 != uVar2 + !bVar8)
    {
      uVar10 = 0xfffffff2;
    }
    else {
      uVar10 = 0;
      lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,0x2c);
      if (lVar16 != 0) {
        uVar10 = 0xfffffff2;
      }
    }
    break;
  case 0x42:
    lVar16 = sp_el0;
    bVar8 = 0xffffffffffffffd3 < uVar24;
    uVar17 = uVar24 + 0x2c;
    uVar2 = 0;
    if (!bVar8 || uVar17 == 0) {
      uVar2 = *(ulong *)(lVar16 + 8);
    }
    if (bVar8) {
      uVar17 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) && uVar17 != uVar2 + !bVar8)
    {
      puVar22 = &local_48;
      lVar15 = 0x2c;
    }
    else {
      lVar15 = FUN_ffffff800826f680(&local_48,uVar24,0x2c);
      if (lVar15 == 0) {
        uVar10 = FUN_ffffff80084e5e60(lVar14,&local_48);
        if (uVar10 == 0) {
          bVar8 = 0xffffffffffffffd3 < uVar24;
          uVar17 = uVar24 + 0x2c;
          uVar2 = 0;
          if (!bVar8 || uVar17 == 0) {
            uVar2 = *(ulong *)(lVar16 + 8);
          }
          if (bVar8) {
            uVar17 = 0xffffffffffffffff;
          }
          if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
              uVar17 != uVar2 + !bVar8) {
            uVar10 = 0xfffffff2;
          }
          else {
            lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,0x2c);
            if (lVar16 != 0) {
              uVar10 = 0xfffffff2;
            }
          }
        }
        break;
      }
      puVar22 = (undefined8 *)(local_20 + (4 - lVar15));
    }
    uVar10 = 0xfffffff2;
    FUN_ffffff8008270600(puVar22,0,lVar15);
    break;
  case 0x43:
    uVar10 = FUN_ffffff80084e5e60(lVar14,&local_48);
    if (uVar10 == 0) {
      uVar10 = FUN_ffffff80084e6a60(lVar14,uVar24,FUN_ffffff80084e5ed8,_local_40 & 0xffffffff);
    }
    break;
  case 0x44:
    pcVar20 = *(code **)(*(long *)(lVar14 + 0x218) + 0x168);
    if (pcVar20 == (code *)0x0) {
      uVar10 = 0xffffffa1;
    }
    else {
      _local_40 = 0;
      local_38 = (undefined1  [8])0x0;
      local_30 = 0;
      local_48 = 0x44;
      local_28 = (undefined1  [8])0x0;
      uVar10 = (*pcVar20)(lVar14,&local_48);
      if (uVar10 == 0) {
        lVar16 = sp_el0;
        bVar8 = 0xffffffffffffffd7 < uVar24;
        uVar17 = uVar24 + 0x28;
        uVar2 = 0;
        if (!bVar8 || uVar17 == 0) {
          uVar2 = *(ulong *)(lVar16 + 8);
        }
        if (bVar8) {
          uVar17 = 0xffffffffffffffff;
        }
        if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
            uVar17 != uVar2 + !bVar8) {
          uVar10 = 0xfffffff2;
        }
        else {
          lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,0x28);
          if (lVar16 != 0) {
            uVar10 = 0xfffffff2;
          }
        }
      }
    }
    break;
  case 0x45:
    if (*(long *)(*(long *)(lVar14 + 0x218) + 0x170) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffd7 < uVar24;
      uVar17 = uVar24 + 0x28;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar16 = 0x28;
      }
      else {
        lVar16 = FUN_ffffff800826f680(&local_48,uVar24,0x28);
        if (lVar16 == 0) {
          uVar10 = (**(code **)(*(long *)(lVar14 + 0x218) + 0x170))(lVar14,&local_48);
          break;
        }
        puVar22 = (undefined8 *)(local_20 + -lVar16);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar16);
    }
    break;
  case 0x46:
    uVar10 = FUN_ffffff80084e7300(lVar14,uVar24);
    break;
  case 0x47:
    uVar10 = FUN_ffffff80084e8170(lVar14,uVar24);
    break;
  case 0x48:
    lVar16 = *(long *)(lVar14 + 0x218);
    if (*(long *)(lVar16 + 0x178) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar15 = sp_el0;
      bVar8 = 0xffffffffffffffef < uVar24;
      uVar17 = uVar24 + 0x10;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar15 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar18 = 0x10;
      }
      else {
        lVar18 = FUN_ffffff800826f680(&local_48,uVar24,0x10);
        if (lVar18 == 0) {
          uVar10 = 0xffffffea;
          if ((local_48._4_4_ - 1 < 2) && (_local_40 == 0x400000003)) {
            lVar18 = FUN_ffffff8008150d68(4,0x24200c0);
            if (lVar18 == 0) {
              uVar10 = 0xfffffff4;
            }
            else {
              uVar10 = (**(code **)(lVar16 + 0x178))(lVar14,&local_48,lVar18);
              if (uVar10 == 0) {
                uVar24 = uVar24 + 0x10;
                uVar19 = _local_40 >> 0x20;
                bVar8 = CARRY8(uVar24,uVar19);
                uVar17 = uVar24 + uVar19;
                uVar2 = 0;
                if (!bVar8 || uVar17 == 0) {
                  uVar2 = *(ulong *)(lVar15 + 8);
                }
                if (bVar8) {
                  uVar17 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
                    uVar17 == uVar2 + !bVar8) {
                  uVar19 = FUN_ffffff800826fd00(uVar24,lVar18);
                }
                uVar10 = 0;
                if (uVar19 != 0) {
                  uVar10 = 0xfffffff2;
                }
              }
              FUN_ffffff8008151e68(lVar18);
            }
          }
          break;
        }
        puVar22 = (undefined8 *)(local_38 + -lVar18);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar18);
    }
    break;
  case 0x49:
    uVar10 = FUN_ffffff80084e7758(lVar14,uVar24);
    break;
  case 0x4a:
    uVar10 = FUN_ffffff80084e8b88(*(undefined8 *)(lVar14 + 0x7f0),uVar24);
    break;
  case 0x4b:
    uVar10 = FUN_ffffff80084e7da8(lVar14,uVar24,local_5c);
    break;
  case 0x4c:
    iVar12 = FUN_ffffff80084f3220();
    if (iVar12 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_ethtool_c_ffffff80087e4138,0x28c);
      FUN_ffffff8008271810();
    }
    if (*(long *)(*(long *)(lVar14 + 0x218) + 0x198) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffcf < uVar24;
      uVar17 = uVar24 + 0x30;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar15 = 0x30;
      }
      else {
        lVar15 = FUN_ffffff800826f680(&local_48,uVar24,0x30);
        if (lVar15 == 0) {
          if (cStack_39 == '\x02') {
            local_48 = 0;
            _local_40 = 0;
            local_38 = (undefined1  [8])0x0;
            local_30 = 0;
            local_28 = (undefined1  [8])0x0;
            local_20 = (undefined1  [8])0x0;
            local_18[0] = 0;
            local_18[1] = 0;
            local_18[2] = 0;
            uVar10 = (**(code **)(*(long *)(lVar14 + 0x218) + 0x198))(lVar14,&local_48);
            if (-1 < (int)uVar10) {
              _local_40 = CONCAT17(2,local_40);
              local_48 = CONCAT44(local_48._4_4_,0x4c);
              uVar10 = FUN_ffffff80084e8d20(uVar24,&local_48);
            }
          }
          else {
            local_38 = (undefined1  [8])0x0;
            local_30 = 0;
            local_28 = (undefined1  [8])0x0;
            local_20 = (undefined1  [8])0x0;
            local_18[0] = 0;
            local_18[1] = 0;
            local_18[2] = 0;
            local_48 = 0x4c;
            _local_40 = 0xfe00000000000000;
            bVar8 = 0xffffffffffffffcf < uVar24;
            uVar17 = uVar24 + 0x30;
            uVar2 = 0;
            if (!bVar8 || uVar17 == 0) {
              uVar2 = *(ulong *)(lVar16 + 8);
            }
            if (bVar8) {
              uVar17 = 0xffffffffffffffff;
            }
            if (((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
                 uVar17 != uVar2 + !bVar8) ||
               (lVar16 = FUN_ffffff800826fd00(uVar24,&local_48,0x30), lVar16 != 0)) {
              uVar10 = 0xfffffff2;
            }
            else {
              uVar10 = 0;
            }
          }
          break;
        }
        puVar22 = (undefined8 *)((long)local_18 - lVar15);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar15);
    }
    break;
  case 0x4d:
    iVar12 = FUN_ffffff80084f3220();
    if (iVar12 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_core_ethtool_c_ffffff80087e4138,0x2cc);
      FUN_ffffff8008271810();
    }
    if (*(long *)(*(long *)(lVar14 + 0x218) + 0x1a0) == 0) {
      uVar10 = 0xffffffa1;
    }
    else {
      lVar16 = sp_el0;
      bVar8 = 0xffffffffffffffcf < uVar24;
      uVar17 = uVar24 + 0x30;
      uVar2 = 0;
      if (!bVar8 || uVar17 == 0) {
        uVar2 = *(ulong *)(lVar16 + 8);
      }
      if (bVar8) {
        uVar17 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar17,~uVar2) || CARRY8(uVar17 + ~uVar2,(ulong)bVar8)) &&
          uVar17 != uVar2 + !bVar8) {
        puVar22 = &local_48;
        lVar16 = 0x30;
      }
      else {
        lVar16 = FUN_ffffff800826f680(&local_48,uVar24,0x30);
        if (lVar16 == 0) {
          if (cStack_39 == '\x02') {
            uVar10 = FUN_ffffff80084e7938(&local_48,uVar24);
            if (uVar10 == 0) {
              if (cStack_39 != '\x02') goto LAB_ffffff80084ea54c;
              uVar10 = (**(code **)(*(long *)(lVar14 + 0x218) + 0x1a0))(lVar14,&local_48);
            }
          }
          else {
LAB_ffffff80084ea54c:
            uVar10 = 0xffffffea;
          }
          break;
        }
        puVar22 = (undefined8 *)((long)local_18 - lVar16);
      }
      uVar10 = 0xfffffff2;
      FUN_ffffff8008270600(puVar22,0,lVar16);
    }
  }
  pcVar20 = *(code **)(*(long *)(lVar14 + 0x218) + 200);
  if (pcVar20 != (code *)0x0) {
LAB_ffffff80084e8f18:
    (*pcVar20)(lVar14);
  }
  if (uVar25 == *(ulong *)(lVar14 + 0xf0)) {
    return uVar10;
  }
  FUN_ffffff80084dabc0(lVar14);
  return uVar10;
}

