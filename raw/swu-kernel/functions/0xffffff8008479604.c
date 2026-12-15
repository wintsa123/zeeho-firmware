// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008479604
// address: 0xffffff8008479604
// body: available
// range: 0xffffff8008479604-0xffffff80084796ab inclusive
// range: 0xffffff80084796b0-0xffffff8008479723 inclusive
// range: 0xffffff8008479728-0xffffff800847997b inclusive
// range: 0xffffff8008479980-0xffffff800847998b inclusive
// range: 0xffffff8008479990-0xffffff800847999b inclusive
// range: 0xffffff80084799a0-0xffffff8008479cc3 inclusive
// range: 0xffffff8008479cc8-0xffffff8008479da3 inclusive
// range: 0xffffff8008479da8-0xffffff8008479db3 inclusive
// range: 0xffffff8008479db8-0xffffff8008479dc3 inclusive
// range: 0xffffff8008479dc8-0xffffff8008479dd3 inclusive
// range: 0xffffff8008479dd8-0xffffff8008479e13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008479604(long param_1,uint param_2,ulong param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  bool bVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  code *pcVar23;
  ulong uVar24;
  undefined4 *puVar25;
  ulong uVar26;
  uint local_8;
  uint local_4;
  
  FUN_ffffff8008014090();
  pcVar23 = *(code **)(*(long *)(param_1 + 0x28) + 0x48);
  if (pcVar23 == (code *)0x0) {
    return -0x19;
  }
  if (param_2 < 0xc0084906) {
    if (param_2 < 0xc0084904) {
      if (param_2 == 0xc0044901) {
        puVar25 = (undefined4 *)(param_3 & 0xffffffff);
        puVar8 = (undefined4 *)FUN_ffffff80080b3400(4);
        if (puVar8 != (undefined4 *)0x0) {
          lVar11 = sp_el0;
          bVar5 = (undefined4 *)0xfffffffffffffffb < puVar25;
          puVar2 = puVar25 + 1;
          uVar24 = 0;
          if (!bVar5 || puVar2 == (undefined4 *)0x0) {
            uVar24 = *(ulong *)(lVar11 + 8);
          }
          if (bVar5) {
            puVar2 = (undefined4 *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)puVar2,~uVar24) || CARRY8((long)puVar2 + ~uVar24,(ulong)bVar5)) &&
              puVar2 != (undefined4 *)(uVar24 + !bVar5)) {
            uVar17 = 0xfffffff2;
            uVar13 = 0;
          }
          else {
            if (((ulong)puVar25 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar25 = (undefined4 *)0x0;
            }
            uVar13 = *puVar25;
            uVar17 = 0;
          }
          lVar11 = sp_el0;
          bVar5 = (undefined4 *)0xfffffffffffffffb < puVar8;
          puVar25 = puVar8 + 1;
          uVar24 = 0;
          if (!bVar5 || puVar25 == (undefined4 *)0x0) {
            uVar24 = *(ulong *)(lVar11 + 8);
          }
          if (bVar5) {
            puVar25 = (undefined4 *)0xffffffffffffffff;
          }
          uVar12 = 0xfffffff2;
          if (!CARRY8((ulong)puVar25,~uVar24) && !CARRY8((long)puVar25 + ~uVar24,(ulong)bVar5) ||
              puVar25 == (undefined4 *)(uVar24 + !bVar5)) {
            puVar25 = puVar8;
            if (((ulong)puVar8 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar25 = (undefined4 *)0x0;
            }
            uVar12 = 0;
            *puVar25 = uVar13;
          }
          uVar17 = uVar17 | uVar12;
          if (uVar17 == 0) {
            lVar11 = (**(code **)(*(long *)(param_1 + 0x28) + 0x48))(param_1,0xc0044901,puVar8);
            return lVar11;
          }
          goto LAB_ffffff8008479894;
        }
      }
      else {
        if (param_2 == 0xc0084902) goto LAB_ffffff8008479728;
        if (param_2 != 5) {
          return -0x203;
        }
        lVar11 = sp_el0;
        bVar5 = 0xfffffffffffffff7 < param_3;
        uVar24 = param_3 + 8;
        uVar26 = 0;
        if (!bVar5 || uVar24 == 0) {
          uVar26 = *(ulong *)(lVar11 + 8);
        }
        if (bVar5) {
          uVar24 = 0xffffffffffffffff;
        }
        if ((!CARRY8(uVar24,~uVar26) && !CARRY8(uVar24 + ~uVar26,(ulong)bVar5) ||
             uVar24 == uVar26 + !bVar5) &&
           (lVar9 = FUN_ffffff800826f680(&local_8,param_3,8), lVar9 == 0)) {
          uVar24 = (ulong)local_8;
          uVar26 = (ulong)local_4;
          puVar10 = (ulong *)FUN_ffffff8008136b70(*(undefined8 *)(lVar11 + 0x358),uVar24);
          if ((puVar10 == (ulong *)0x0) || ((uVar24 < *puVar10 || (puVar10[1] < uVar26)))) {
            lVar11 = sp_el0;
            FUN_ffffff80080fcfec(&DAT_ffffff80087dbbc8,lVar11 + 0x5c8,uVar24,uVar26,uVar26 - uVar24)
            ;
            return -0xe;
          }
          FUN_ffffff800801a810(uVar24,uVar26 - uVar24);
          lVar11 = sp_el0;
          bVar5 = 0xfffffffffffffff7 < param_3;
          uVar24 = param_3 + 8;
          uVar26 = 0;
          if (!bVar5 || uVar24 == 0) {
            uVar26 = *(ulong *)(lVar11 + 8);
          }
          if (bVar5) {
            uVar24 = 0xffffffffffffffff;
          }
          if ((!CARRY8(uVar24,~uVar26) && !CARRY8(uVar24 + ~uVar26,(ulong)bVar5) ||
               uVar24 == uVar26 + !bVar5) &&
             (lVar11 = FUN_ffffff800826fd00(param_3,&local_8,8), lVar11 == 0)) {
            return 0;
          }
        }
      }
      return -0xe;
    }
  }
  else if (param_2 != 0xc0084907) {
    if (0xc0084906 < param_2) {
      if (param_2 != 0xc0144900) {
        return -0x203;
      }
      puVar25 = (undefined4 *)(param_3 & 0xffffffff);
      puVar7 = (undefined8 *)FUN_ffffff80080b3400(0x20);
      if (puVar7 == (undefined8 *)0x0) {
        return -0xe;
      }
      iVar6 = FUN_ffffff8008479270(puVar25,puVar7);
      if (iVar6 != 0) {
        return (long)iVar6;
      }
      lVar9 = (**(code **)(*(long *)(param_1 + 0x28) + 0x48))(param_1,0xc0204900,puVar7);
      lVar11 = sp_el0;
      bVar5 = (undefined8 *)0xfffffffffffffff7 < puVar7;
      puVar3 = puVar7 + 1;
      uVar24 = 0;
      if (!bVar5 || puVar3 == (undefined8 *)0x0) {
        uVar24 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        puVar3 = (undefined8 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar24) || CARRY8((long)puVar3 + ~uVar24,(ulong)bVar5)) &&
          puVar3 != (undefined8 *)(uVar24 + !bVar5)) {
        uVar17 = 0xfffffff2;
        uVar13 = 0;
      }
      else {
        puVar3 = puVar7;
        if (((ulong)puVar7 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (undefined8 *)0x0;
        }
        uVar13 = (undefined4)*puVar3;
        uVar17 = 0;
      }
      lVar11 = sp_el0;
      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar25;
      puVar8 = puVar25 + 1;
      uVar24 = 0;
      if (!bVar5 || puVar8 == (undefined4 *)0x0) {
        uVar24 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        puVar8 = (undefined4 *)0xffffffffffffffff;
      }
      uVar12 = 0xfffffff2;
      if (!CARRY8((ulong)puVar8,~uVar24) && !CARRY8((long)puVar8 + ~uVar24,(ulong)bVar5) ||
          puVar8 == (undefined4 *)(uVar24 + !bVar5)) {
        puVar8 = puVar25;
        if (((ulong)puVar25 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        uVar12 = 0;
        *puVar8 = uVar13;
      }
      lVar11 = sp_el0;
      puVar3 = puVar7 + 1;
      bVar5 = (undefined8 *)0xfffffffffffffff7 < puVar3;
      puVar4 = puVar7 + 2;
      uVar24 = 0;
      if (!bVar5 || puVar4 == (undefined8 *)0x0) {
        uVar24 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        puVar4 = (undefined8 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar24) || CARRY8((long)puVar4 + ~uVar24,(ulong)bVar5)) &&
          puVar4 != (undefined8 *)(uVar24 + !bVar5)) {
        uVar19 = 0xfffffff2;
        uVar13 = 0;
      }
      else {
        if (((ulong)puVar3 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (undefined8 *)0x0;
        }
        uVar13 = (undefined4)*puVar3;
        uVar19 = 0;
      }
      lVar11 = sp_el0;
      puVar8 = puVar25 + 1;
      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar8;
      puVar2 = puVar25 + 2;
      uVar24 = 0;
      if (!bVar5 || puVar2 == (undefined4 *)0x0) {
        uVar24 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        puVar2 = (undefined4 *)0xffffffffffffffff;
      }
      uVar18 = 0xfffffff2;
      if (!CARRY8((ulong)puVar2,~uVar24) && !CARRY8((long)puVar2 + ~uVar24,(ulong)bVar5) ||
          puVar2 == (undefined4 *)(uVar24 + !bVar5)) {
        if (((ulong)puVar8 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        uVar18 = 0;
        *puVar8 = uVar13;
      }
      lVar11 = sp_el0;
      puVar3 = puVar7 + 2;
      bVar5 = (undefined8 *)0xfffffffffffffffb < puVar3;
      uVar24 = (long)puVar7 + 0x14;
      uVar26 = 0;
      if (!bVar5 || uVar24 == 0) {
        uVar26 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        uVar24 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar24,~uVar26) || CARRY8(uVar24 + ~uVar26,(ulong)bVar5)) &&
          uVar24 != uVar26 + !bVar5) {
        uVar20 = 0xfffffff2;
        uVar13 = 0;
      }
      else {
        if (((ulong)puVar3 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (undefined8 *)0x0;
        }
        uVar13 = *(undefined4 *)puVar3;
        uVar20 = 0;
      }
      lVar11 = sp_el0;
      puVar8 = puVar25 + 2;
      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar8;
      puVar2 = puVar25 + 3;
      uVar24 = 0;
      if (!bVar5 || puVar2 == (undefined4 *)0x0) {
        uVar24 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        puVar2 = (undefined4 *)0xffffffffffffffff;
      }
      uVar14 = 0xfffffff2;
      if (!CARRY8((ulong)puVar2,~uVar24) && !CARRY8((long)puVar2 + ~uVar24,(ulong)bVar5) ||
          puVar2 == (undefined4 *)(uVar24 + !bVar5)) {
        if (((ulong)puVar8 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        uVar14 = 0;
        *puVar8 = uVar13;
      }
      lVar11 = sp_el0;
      puVar8 = (undefined4 *)((long)puVar7 + 0x14);
      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar8;
      puVar3 = puVar7 + 3;
      uVar24 = 0;
      if (!bVar5 || puVar3 == (undefined8 *)0x0) {
        uVar24 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        puVar3 = (undefined8 *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar3,~uVar24) || CARRY8((long)puVar3 + ~uVar24,(ulong)bVar5)) &&
          puVar3 != (undefined8 *)(uVar24 + !bVar5)) {
        uVar21 = 0xfffffff2;
        uVar13 = 0;
      }
      else {
        if (((ulong)puVar8 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        uVar13 = *puVar8;
        uVar21 = 0;
      }
      lVar11 = sp_el0;
      puVar8 = puVar25 + 3;
      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar8;
      puVar2 = puVar25 + 4;
      uVar24 = 0;
      if (!bVar5 || puVar2 == (undefined4 *)0x0) {
        uVar24 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        puVar2 = (undefined4 *)0xffffffffffffffff;
      }
      uVar15 = 0xfffffff2;
      if (!CARRY8((ulong)puVar2,~uVar24) && !CARRY8((long)puVar2 + ~uVar24,(ulong)bVar5) ||
          puVar2 == (undefined4 *)(uVar24 + !bVar5)) {
        if (((ulong)puVar8 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        uVar15 = 0;
        *puVar8 = uVar13;
      }
      lVar11 = sp_el0;
      puVar3 = puVar7 + 3;
      bVar5 = (undefined8 *)0xfffffffffffffffb < puVar3;
      uVar24 = (long)puVar7 + 0x1c;
      uVar26 = 0;
      if (!bVar5 || uVar24 == 0) {
        uVar26 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        uVar24 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar24,~uVar26) || CARRY8(uVar24 + ~uVar26,(ulong)bVar5)) &&
          uVar24 != uVar26 + !bVar5) {
        uVar22 = 0xfffffff2;
        uVar13 = 0;
      }
      else {
        if (((ulong)puVar3 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (undefined8 *)0x0;
        }
        uVar13 = *(undefined4 *)puVar3;
        uVar22 = 0;
      }
      lVar11 = sp_el0;
      puVar8 = puVar25 + 4;
      bVar5 = (undefined4 *)0xfffffffffffffffb < puVar8;
      puVar25 = puVar25 + 5;
      uVar24 = 0;
      if (!bVar5 || puVar25 == (undefined4 *)0x0) {
        uVar24 = *(ulong *)(lVar11 + 8);
      }
      if (bVar5) {
        puVar25 = (undefined4 *)0xffffffffffffffff;
      }
      uVar16 = 0xfffffff2;
      if (!CARRY8((ulong)puVar25,~uVar24) && !CARRY8((long)puVar25 + ~uVar24,(ulong)bVar5) ||
          puVar25 == (undefined4 *)(uVar24 + !bVar5)) {
        if (((ulong)puVar8 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar8 = (undefined4 *)0x0;
        }
        uVar16 = 0;
        *puVar8 = uVar13;
      }
      if (lVar9 == 0) {
        return (long)(int)(uVar22 | uVar16 |
                          uVar21 | uVar15 | uVar20 | uVar14 | uVar19 | uVar18 | uVar17 | uVar12);
      }
      return lVar9;
    }
    puVar25 = (undefined4 *)(param_3 & 0xffffffff);
    puVar8 = (undefined4 *)FUN_ffffff80080b3400(0x10);
    if (puVar8 == (undefined4 *)0x0) {
      return -0xe;
    }
    lVar11 = sp_el0;
    bVar5 = (undefined4 *)0xfffffffffffffffb < puVar25;
    puVar2 = puVar25 + 1;
    uVar24 = 0;
    if (!bVar5 || puVar2 == (undefined4 *)0x0) {
      uVar24 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar2,~uVar24) || CARRY8((long)puVar2 + ~uVar24,(ulong)bVar5)) &&
        puVar2 != (undefined4 *)(uVar24 + !bVar5)) {
      uVar17 = 0xfffffff2;
      uVar13 = 0;
    }
    else {
      puVar2 = puVar25;
      if (((ulong)puVar25 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (undefined4 *)0x0;
      }
      uVar13 = *puVar2;
      uVar17 = 0;
    }
    lVar11 = sp_el0;
    bVar5 = (undefined4 *)0xfffffffffffffffb < puVar8;
    puVar2 = puVar8 + 1;
    uVar24 = 0;
    if (!bVar5 || puVar2 == (undefined4 *)0x0) {
      uVar24 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      puVar2 = (undefined4 *)0xffffffffffffffff;
    }
    uVar12 = 0xfffffff2;
    if (!CARRY8((ulong)puVar2,~uVar24) && !CARRY8((long)puVar2 + ~uVar24,(ulong)bVar5) ||
        puVar2 == (undefined4 *)(uVar24 + !bVar5)) {
      puVar2 = puVar8;
      if (((ulong)puVar8 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar2 = (undefined4 *)0x0;
      }
      uVar12 = 0;
      *puVar2 = uVar13;
    }
    lVar11 = sp_el0;
    puVar1 = puVar25 + 1;
    bVar5 = (uint *)0xfffffffffffffffb < puVar1;
    puVar25 = puVar25 + 2;
    uVar24 = 0;
    if (!bVar5 || puVar25 == (undefined4 *)0x0) {
      uVar24 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      puVar25 = (undefined4 *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar25,~uVar24) || CARRY8((long)puVar25 + ~uVar24,(ulong)bVar5)) &&
        puVar25 != (undefined4 *)(uVar24 + !bVar5)) {
      uVar19 = 0xfffffff2;
      uVar24 = 0;
    }
    else {
      if (((ulong)puVar1 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar1 = (uint *)0x0;
      }
      uVar24 = (ulong)*puVar1;
      uVar19 = 0;
    }
    lVar11 = sp_el0;
    puVar10 = (ulong *)(puVar8 + 2);
    bVar5 = (ulong *)0xfffffffffffffff7 < puVar10;
    puVar25 = puVar8 + 4;
    uVar26 = 0;
    if (!bVar5 || puVar25 == (undefined4 *)0x0) {
      uVar26 = *(ulong *)(lVar11 + 8);
    }
    if (bVar5) {
      puVar25 = (undefined4 *)0xffffffffffffffff;
    }
    uVar18 = 0xfffffff2;
    if (!CARRY8((ulong)puVar25,~uVar26) && !CARRY8((long)puVar25 + ~uVar26,(ulong)bVar5) ||
        puVar25 == (undefined4 *)(uVar26 + !bVar5)) {
      if (((ulong)puVar10 & (*(ulong *)(lVar11 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar10 = (ulong *)0x0;
      }
      uVar18 = 0;
      *puVar10 = uVar24;
    }
    uVar17 = uVar19 | uVar18 | uVar17 | uVar12;
    if (uVar17 == 0) {
      lVar11 = (**(code **)(*(long *)(param_1 + 0x28) + 0x48))(param_1,0xc0104906,puVar8);
      return lVar11;
    }
LAB_ffffff8008479894:
    return (long)(int)uVar17;
  }
LAB_ffffff8008479728:
  lVar11 = (*pcVar23)(param_1,param_2,param_3 & 0xffffffff);
  return lVar11;
}

