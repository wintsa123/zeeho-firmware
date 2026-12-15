// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008586604
// address: 0xffffff8008586604
// body: available
// range: 0xffffff8008586604-0xffffff8008586a0b inclusive
// range: 0xffffff8008586a10-0xffffff8008586a33 inclusive
// range: 0xffffff8008586a38-0xffffff8008586a7b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008586604(long param_1,int param_2,ulong param_3,uint *param_4)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ushort uVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  uint *puVar18;
  uint *puVar19;
  ulong uVar20;
  uint local_54;
  uint local_50;
  uint local_2c;
  undefined1 auStack_28 [28];
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_9;
  uint local_8;
  
  FUN_ffffff8008014090();
  cVar7 = FUN_ffffff800802b3e0(*(undefined8 *)(*(long *)(param_1 + 0x30) + 0x48),0xc);
  if (cVar7 == '\0') {
    return 0xffffffff;
  }
  uVar9 = 0xffffffea;
  switch(param_2) {
  case 0x40:
    uVar9 = FUN_ffffff8008585828(*(undefined8 *)(param_1 + 0x30),param_3,param_4,0);
    return uVar9;
  case 0x41:
    if (*param_4 < 0x28) {
      return 0xffffffea;
    }
    lVar10 = sp_el0;
    bVar6 = 0xffffffffffffffd7 < param_3;
    uVar9 = param_3 + 0x28;
    uVar12 = 0;
    if (!bVar6 || uVar9 == 0) {
      uVar12 = *(ulong *)(lVar10 + 8);
    }
    if (bVar6) {
      uVar9 = 0xffffffffffffffff;
    }
    if ((CARRY8(uVar9,~uVar12) || CARRY8(uVar9 + ~uVar12,(ulong)bVar6)) && uVar9 != uVar12 + !bVar6)
    {
      return 0xfffffff2;
    }
    uVar17 = *(undefined8 *)(param_1 + 0x30);
    lVar11 = FUN_ffffff800826f680(auStack_28,param_3,0x28);
    if (lVar11 != 0) {
      return 0xfffffff2;
    }
    if ((long)(int)*param_4 != (ulong)local_8 + 0x28) {
      return 0xffffffea;
    }
    local_9 = 0;
    uVar12 = FUN_ffffff8008524e10(uVar17,2,auStack_28);
    if (uVar12 == 0) {
      return 0xfffffffe;
    }
    if (0xfffffffffffff000 < uVar12) {
      return uVar12;
    }
    puVar18 = *(uint **)(uVar12 + 0x18);
    if (local_8 == *puVar18) {
      uVar9 = param_3 + 0x28;
      uVar13 = FUN_ffffff8008586220(puVar18);
      if (uVar13 < 0xfffffffffffff001) {
        puVar18 = puVar18 + 0x10;
        uVar14 = (ulong)local_8;
        bVar6 = CARRY8(uVar9,uVar14);
        uVar20 = uVar9 + uVar14;
        uVar16 = 0;
        if (!bVar6 || uVar20 == 0) {
          uVar16 = *(ulong *)(lVar10 + 8);
        }
        if (bVar6) {
          uVar20 = 0xffffffffffffffff;
        }
        if (!CARRY8(uVar20,~uVar16) && !CARRY8(uVar20 + ~uVar16,(ulong)bVar6) ||
            uVar20 == uVar16 + !bVar6) {
          uVar14 = FUN_ffffff800826fd00(uVar9,puVar18,uVar14);
        }
        if (uVar14 == 0) {
          if (local_8 != 0) {
            uVar20 = param_3 + 0x88;
            lVar10 = sp_el0;
            bVar6 = 0xffffffffffffffef < uVar20;
            param_3 = param_3 + 0x98;
            uVar16 = 0;
            if (!bVar6 || param_3 == 0) {
              uVar16 = *(ulong *)(lVar10 + 8);
            }
            if (bVar6) {
              param_3 = 0xffffffffffffffff;
            }
            if (!CARRY8(param_3,~uVar16) && !CARRY8(param_3 + ~uVar16,(ulong)bVar6) ||
                param_3 == uVar16 + !bVar6) {
              uVar14 = 0;
              local_54 = 0;
              local_50 = 0;
              uVar16 = uVar13;
              puVar19 = puVar18;
              while (lVar11 = FUN_ffffff800826fd00(uVar20,uVar16,0x10), lVar11 == 0) {
                uVar5 = (ushort)puVar19[0x16];
                uVar20 = 0x70;
                if (0x70 < uVar5) {
                  do {
                    uVar2 = uVar9 + uVar20 + uVar14 + 2;
                    lVar11 = *(long *)((ushort *)((long)puVar19 + uVar20) + 4) + 0x10;
                    lVar15 = FUN_ffffff8008270990(lVar11);
                    uVar16 = lVar15 + 1;
                    bVar6 = CARRY8(uVar2,uVar16);
                    uVar3 = uVar2 + uVar16;
                    uVar4 = 0;
                    if (!bVar6 || uVar3 == 0) {
                      uVar4 = *(ulong *)(lVar10 + 8);
                    }
                    if (bVar6) {
                      uVar3 = 0xffffffffffffffff;
                    }
                    if (!CARRY8(uVar3,~uVar4) && !CARRY8(uVar3 + ~uVar4,(ulong)bVar6) ||
                        uVar3 == uVar4 + !bVar6) {
                      uVar16 = FUN_ffffff800826fd00(uVar2,lVar11,uVar16);
                    }
                    if (uVar16 != 0) goto LAB_ffffff800858689c;
                    uVar1 = (int)uVar20 + (uint)*(ushort *)((long)puVar19 + uVar20);
                    uVar20 = (ulong)uVar1;
                    uVar5 = (ushort)puVar19[0x16];
                  } while (uVar1 < uVar5);
                }
                uVar16 = uVar9 + (ulong)uVar5 + uVar14 + 2;
                lVar11 = *(long *)((long)puVar19 + (ulong)uVar5 + 8) + 0x10;
                lVar15 = FUN_ffffff8008270990(lVar11);
                uVar20 = lVar15 + 1;
                bVar6 = CARRY8(uVar16,uVar20);
                uVar14 = uVar16 + uVar20;
                uVar2 = 0;
                if (!bVar6 || uVar14 == 0) {
                  uVar2 = *(ulong *)(lVar10 + 8);
                }
                if (bVar6) {
                  uVar14 = 0xffffffffffffffff;
                }
                if (!CARRY8(uVar14,~uVar2) && !CARRY8(uVar14 + ~uVar2,(ulong)bVar6) ||
                    uVar14 == uVar2 + !bVar6) {
                  uVar20 = FUN_ffffff800826fd00(uVar16,lVar11,uVar20);
                }
                if (uVar20 != 0) break;
                local_54 = local_54 + *(ushort *)((long)puVar19 + 0x5a);
                local_50 = local_50 + 1;
                if (local_8 <= local_54) goto LAB_ffffff8008586a74;
                uVar14 = (ulong)local_54;
                uVar16 = uVar13 + (ulong)local_50 * 0x10;
                uVar20 = uVar9 + uVar14 + 0x60;
                puVar19 = (uint *)((long)puVar18 + uVar14);
                bVar6 = 0xffffffffffffffef < uVar20;
                uVar2 = uVar20 + 0x10;
                uVar3 = 0;
                if (!bVar6 || uVar2 == 0) {
                  uVar3 = *(ulong *)(lVar10 + 8);
                }
                if (bVar6) {
                  uVar2 = 0xffffffffffffffff;
                }
                if ((CARRY8(uVar2,~uVar3) || CARRY8(uVar2 + ~uVar3,(ulong)bVar6)) &&
                    uVar2 != uVar3 + !bVar6) break;
              }
            }
            goto LAB_ffffff800858689c;
          }
LAB_ffffff8008586a74:
          uVar9 = 0;
        }
        else {
LAB_ffffff800858689c:
          uVar9 = 0xfffffff2;
        }
        FUN_ffffff8008140e08(uVar13);
      }
      else {
        uVar9 = uVar13 & 0xffffffff;
      }
    }
    else {
      uVar9 = 0xfffffff5;
    }
    FUN_ffffff80080ac0f8(*(undefined8 *)(uVar12 + 0x20));
    FUN_ffffff8008524030(uVar12);
    break;
  case 0x42:
  case 0x43:
    uVar9 = 0xffffffea;
    if (*param_4 == 0x1e) {
      lVar10 = sp_el0;
      bVar6 = 0xffffffffffffffe1 < param_3;
      uVar9 = param_3 + 0x1e;
      uVar12 = 0;
      if (!bVar6 || uVar9 == 0) {
        uVar12 = *(ulong *)(lVar10 + 8);
      }
      if (bVar6) {
        uVar9 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar9,~uVar12) || CARRY8(uVar9 + ~uVar12,(ulong)bVar6)) &&
          uVar9 != uVar12 + !bVar6) {
        return 0xfffffff2;
      }
      lVar10 = FUN_ffffff800826f680(auStack_28,param_3,0x1e);
      if (lVar10 != 0) {
        return 0xfffffff2;
      }
      local_c = 0;
      iVar8 = FUN_ffffff80085242b8(2,auStack_28,local_b,param_2 == 0x43,&local_2c);
      if (iVar8 == 0) {
        FUN_ffffff8008038568(1,s_ipt__s_ffffff80087e9f50,auStack_28);
        FUN_ffffff80085242b8(2,auStack_28,local_b,param_2 == 0x43,&local_2c);
        uVar9 = (ulong)local_2c;
      }
      else {
        uVar9 = (ulong)local_2c;
      }
    }
  }
  return uVar9;
}

