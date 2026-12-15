// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800825fe98
// address: 0xffffff800825fe98
// body: available
// range: 0xffffff800825fe98-0xffffff80082600cb inclusive
// range: 0xffffff80082600d0-0xffffff800826010b inclusive
// range: 0xffffff8008260110-0xffffff800826023b inclusive
// range: 0xffffff8008260240-0xffffff80082602ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_ffffff800825fe98(long param_1,undefined8 param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  ulong uVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  if (param_4 == (uint *)0x0) {
    return 0xffffffea;
  }
  lVar11 = sp_el0;
  bVar8 = (uint *)0xfffffffffffffffb < param_4;
  puVar3 = param_4 + 1;
  uVar12 = 0;
  if (!bVar8 || puVar3 == (uint *)0x0) {
    uVar12 = *(ulong *)(lVar11 + 8);
  }
  if (bVar8) {
    puVar3 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar3,~uVar12) || CARRY8((long)puVar3 + ~uVar12,(ulong)bVar8)) &&
      puVar3 != (uint *)(uVar12 + !bVar8)) {
    return 0xfffffff2;
  }
  puVar3 = param_4;
  if (((ulong)param_4 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar3 = (uint *)0x0;
  }
  uVar9 = *puVar3;
  puVar3 = param_4 + 1;
  bVar8 = (uint *)0xfffffffffffffffb < puVar3;
  puVar4 = param_4 + 2;
  uVar12 = 0;
  if (!bVar8 || puVar4 == (uint *)0x0) {
    uVar12 = *(ulong *)(lVar11 + 8);
  }
  if (bVar8) {
    puVar4 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar4,~uVar12) || CARRY8((long)puVar4 + ~uVar12,(ulong)bVar8)) &&
      puVar4 != (uint *)(uVar12 + !bVar8)) {
    return 0xfffffff2;
  }
  if (((ulong)puVar3 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar3 = (uint *)0x0;
  }
  uVar5 = *puVar3;
  if (0x1000 < uVar9 || 0x1000 < uVar5) {
    return 0xffffffea;
  }
  puVar3 = param_4 + 2;
  bVar8 = (uint *)0xfffffffffffffffe < puVar3;
  uVar12 = (long)param_4 + 9;
  uVar16 = 0;
  if (!bVar8 || uVar12 == 0) {
    uVar16 = *(ulong *)(lVar11 + 8);
  }
  if (bVar8) {
    uVar12 = 0xffffffffffffffff;
  }
  if ((CARRY8(uVar12,~uVar16) || CARRY8(uVar12 + ~uVar16,(ulong)bVar8)) && uVar12 != uVar16 + !bVar8
     ) {
    return 0xfffffff2;
  }
  puVar4 = puVar3;
  if (((ulong)puVar3 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar4 = (uint *)0x0;
  }
  bVar6 = (byte)*puVar4;
  uVar1 = uVar9;
  if (uVar9 < uVar5) {
    uVar1 = uVar5;
  }
  if (uVar1 == 0) {
    lVar11 = 0;
  }
  else {
    lVar11 = FUN_ffffff8008150d68(uVar1,*(uint *)(param_1 + 0x44c) | 0x24282c0);
    if (lVar11 == 0) {
      return 0xfffffff4;
    }
  }
  uVar12 = FUN_ffffff800824b7d0(param_1,uVar9 != 0,0x2400000);
  uVar16 = uVar12 & 0xffffffff;
  if (0xfffffffffffff000 < uVar12) goto LAB_ffffff80082600a4;
  FUN_ffffff80082494d0();
  lVar14 = *(long *)(uVar12 + 0x100);
  bVar7 = (&DAT_ffffff80086be200)[bVar6 >> 5];
  lVar15 = sp_el0;
  *(ushort *)(uVar12 + 0x108) = (ushort)bVar7;
  uVar17 = (ulong)bVar7;
  bVar8 = CARRY8((ulong)puVar3,uVar17);
  uVar16 = (long)puVar3 + uVar17;
  uVar2 = 0;
  if (!bVar8 || uVar16 == 0) {
    uVar2 = *(ulong *)(lVar15 + 8);
  }
  if (bVar8) {
    uVar16 = 0xffffffffffffffff;
  }
  uVar18 = uVar17;
  if (!CARRY8(uVar16,~uVar2) && !CARRY8(uVar16 + ~uVar2,(ulong)bVar8) || uVar16 == uVar2 + !bVar8) {
    uVar18 = FUN_ffffff800826f680(lVar14,puVar3,uVar17);
  }
  if (uVar18 == 0) {
    if (uVar9 == 0) {
LAB_ffffff8008260120:
      uVar9 = FUN_ffffff800825fe10(*(undefined8 *)(uVar12 + 0x100),param_3 & 2);
      uVar16 = (ulong)uVar9;
      if (uVar9 == 0) {
        *(undefined4 *)(uVar12 + 0x13c) = 5;
        if (bVar6 == 0x1d) {
LAB_ffffff80082602b0:
          *(undefined4 *)(uVar12 + 0x13c) = 1;
          *(undefined4 *)(uVar12 + 0x138) = 1800000;
        }
        else if (bVar6 < 0x1e) {
          if (bVar6 == 4) goto LAB_ffffff80082602b0;
LAB_ffffff8008260160:
          *(undefined4 *)(uVar12 + 0x138) = 15000;
        }
        else if ((bVar6 == 0xa5) || (bVar6 == 0xb8)) {
          *(undefined4 *)(uVar12 + 0x138) = 75000;
        }
        else {
          if (bVar6 != 0x37) goto LAB_ffffff8008260160;
          *(undefined4 *)(uVar12 + 0x138) = 15000;
          *(undefined4 *)(uVar12 + 0x13c) = 1;
        }
        if (uVar1 != 0) {
          uVar16 = 0x4000000;
          iVar10 = FUN_ffffff8008252c70(param_1,uVar12,lVar11,uVar1,0x2400000);
          if (iVar10 != 0) goto LAB_ffffff800826009c;
        }
        *(undefined8 **)(uVar12 + 0x118) = &local_60;
        *(undefined4 *)(uVar12 + 0x110) = 0;
        local_60 = 0;
        uStack_58 = 0;
        local_50 = 0;
        uStack_48 = 0;
        local_40 = 0;
        uStack_38 = 0;
        local_30 = 0;
        uStack_28 = 0;
        local_20 = 0;
        uStack_18 = 0;
        local_10 = 0;
        uStack_8 = 0;
        FUN_ffffff8008252ef0(param_1,param_2,uVar12,0);
        uVar16 = (ulong)*(byte *)(uVar12 + 0xec);
        if (*(byte *)(uVar12 + 0xec) == 0) {
          lVar15 = sp_el0;
          uVar18 = (ulong)uVar5;
          bVar8 = CARRY8((ulong)puVar3,uVar18);
          uVar17 = (long)puVar3 + uVar18;
          uVar2 = 0;
          if (!bVar8 || uVar17 == 0) {
            uVar2 = *(ulong *)(lVar15 + 8);
          }
          if (bVar8) {
            uVar17 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
              uVar17 == uVar2 + !bVar8) {
            uVar18 = FUN_ffffff800826fd00(puVar3,lVar11,uVar18);
          }
joined_r0xffffff8008260298:
          if (uVar18 != 0) {
LAB_ffffff8008260210:
            uVar16 = 0xfffffff2;
          }
        }
        else {
          uVar9 = *(uint *)(uVar12 + 0x110);
          if ((uVar9 != 0) && (*(long *)(uVar12 + 0x118) != 0)) {
            lVar15 = sp_el0;
            if (0x10 < uVar9) {
              uVar9 = 0x10;
            }
            bVar8 = CARRY8((ulong)puVar3,(ulong)uVar9);
            uVar17 = (long)puVar3 + (ulong)uVar9;
            uVar2 = 0;
            if (!bVar8 || uVar17 == 0) {
              uVar2 = *(ulong *)(lVar15 + 8);
            }
            if (bVar8) {
              uVar17 = 0xffffffffffffffff;
            }
            if (!CARRY8(uVar17,~uVar2) && !CARRY8(uVar17 + ~uVar2,(ulong)bVar8) ||
                uVar17 == uVar2 + !bVar8) {
              uVar18 = FUN_ffffff800826fd00(puVar3);
              goto joined_r0xffffff8008260298;
            }
            goto LAB_ffffff8008260210;
          }
        }
      }
    }
    else {
      uVar17 = (long)puVar3 + uVar17;
      uVar18 = (ulong)uVar9;
      lVar15 = sp_el0;
      bVar8 = CARRY8(uVar17,uVar18);
      uVar16 = uVar17 + uVar18;
      uVar2 = 0;
      if (!bVar8 || uVar16 == 0) {
        uVar2 = *(ulong *)(lVar15 + 8);
      }
      if (bVar8) {
        uVar16 = 0xffffffffffffffff;
      }
      lVar15 = 0;
      uVar13 = uVar18;
      if (!CARRY8(uVar16,~uVar2) && !CARRY8(uVar16 + ~uVar2,(ulong)bVar8) ||
          uVar16 == uVar2 + !bVar8) {
        uVar13 = FUN_ffffff800826f680(lVar11,uVar17,uVar18);
        if (uVar13 == 0) goto LAB_ffffff8008260120;
        lVar15 = uVar18 - uVar13;
      }
      uVar16 = 0xfffffff2;
      FUN_ffffff8008270600(lVar11 + lVar15,0,uVar13);
    }
  }
  else {
    uVar16 = 0xfffffff2;
    FUN_ffffff8008270600(lVar14 + (uVar17 - uVar18),0,uVar18);
  }
LAB_ffffff800826009c:
  FUN_ffffff800824ba00(uVar12);
LAB_ffffff80082600a4:
  FUN_ffffff8008151e68(lVar11);
  return uVar16;
}

