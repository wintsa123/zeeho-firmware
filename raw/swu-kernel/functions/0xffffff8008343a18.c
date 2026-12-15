// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008343a18
// address: 0xffffff8008343a18
// body: available
// range: 0xffffff8008343a18-0xffffff8008343b4b inclusive
// range: 0xffffff8008343b50-0xffffff8008343c53 inclusive
// range: 0xffffff8008343c58-0xffffff8008343dab inclusive
// range: 0xffffff8008343db0-0xffffff8008343dcb inclusive
// range: 0xffffff8008343dd0-0xffffff8008343ee3 inclusive
// range: 0xffffff8008343ee8-0xffffff8008343f03 inclusive
// range: 0xffffff8008343f08-0xffffff8008343f2b inclusive
// range: 0xffffff8008343f30-0xffffff8008343f5b inclusive
// range: 0xffffff8008343f60-0xffffff8008343f73 inclusive
// range: 0xffffff8008343f78-0xffffff8008343f8f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_ffffff8008343a18(uint param_1,uint *param_2,int param_3)

{
  undefined4 *puVar1;
  ulong uVar2;
  uint *puVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  undefined1 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  undefined8 uVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  undefined4 *puVar16;
  ulong uVar17;
  
  FUN_ffffff8008014090();
  if (param_1 == 0x4b4b) {
    if (param_3 == 0) {
      return (undefined1 *)0xffffffff;
    }
    lVar13 = sp_el0;
    bVar8 = (uint *)0xfffffffffffffffb < param_2;
    puVar3 = param_2 + 1;
    uVar2 = 0;
    if (!bVar8 || puVar3 == (uint *)0x0) {
      uVar2 = *(ulong *)(lVar13 + 8);
    }
    if (bVar8) {
      puVar3 = (uint *)0xffffffffffffffff;
    }
    if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar8)) &&
        puVar3 != (uint *)(uVar2 + !bVar8)) {
      return (undefined1 *)0xfffffff2;
    }
    puVar3 = param_2;
    if (((ulong)param_2 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
      puVar3 = (uint *)0x0;
    }
    uVar4 = *puVar3;
    if (uVar4 < 0x100) {
      if (uVar4 == 0) {
        puVar11 = (undefined1 *)0x0;
        uVar12 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
        DAT_ffffff8008a43080 = 0;
      }
      else {
        puVar11 = (undefined1 *)FUN_ffffff800811eb50(param_2 + 1,(ulong)uVar4 * 3);
        if ((undefined1 *)0xfffffffffffff000 < puVar11) {
          return puVar11;
        }
        uVar12 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
        puVar16 = &DAT_ffffff8008a43088;
        puVar15 = puVar11;
        DAT_ffffff8008a43080 = uVar4;
        do {
          puVar1 = puVar16 + 3;
          uVar10 = FUN_ffffff8008345b18(*puVar15);
          *puVar16 = uVar10;
          uVar10 = FUN_ffffff8008345b18(puVar15[1]);
          puVar16[1] = uVar10;
          uVar10 = FUN_ffffff8008345b18(puVar15[2]);
          puVar16[2] = uVar10;
          puVar16 = puVar1;
          puVar15 = puVar15 + 3;
        } while (puVar1 != &DAT_ffffff8008a43088 + ((ulong)(uVar4 - 1) + 1) * 3);
      }
      FUN_ffffff8008684008(0xffffff8008acd7e0,uVar12);
      FUN_ffffff8008151e68(puVar11);
      return (undefined1 *)0x0;
    }
LAB_ffffff8008343f88:
    puVar11 = (undefined1 *)0xffffffea;
  }
  else {
    if (param_1 < 0x4b4c) {
      if (param_1 != 0x4b4a) {
        return (undefined1 *)0x0;
      }
      puVar11 = (undefined1 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x300);
      if (puVar11 != (undefined1 *)0x0) {
        uVar12 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
        uVar4 = DAT_ffffff8008a43080;
        if (0 < (int)DAT_ffffff8008a43080) {
          uVar6 = DAT_ffffff8008a43080 - 1;
          puVar16 = &DAT_ffffff8008a43088;
          puVar15 = puVar11;
          do {
            puVar1 = puVar16 + 3;
            uVar9 = FUN_ffffff8008345b58(*puVar16);
            *puVar15 = uVar9;
            uVar9 = FUN_ffffff8008345b58(puVar16[1]);
            puVar15[1] = uVar9;
            uVar9 = FUN_ffffff8008345b58(puVar16[2]);
            puVar15[2] = uVar9;
            puVar16 = puVar1;
            puVar15 = puVar15 + 3;
          } while (&DAT_ffffff8008a43088 + ((ulong)uVar6 + 1) * 3 != puVar1);
        }
        FUN_ffffff8008684008(0xffffff8008acd7e0,uVar12);
        lVar13 = sp_el0;
        bVar8 = (uint *)0xfffffffffffffffb < param_2;
        puVar3 = param_2 + 1;
        uVar2 = 0;
        if (!bVar8 || puVar3 == (uint *)0x0) {
          uVar2 = *(ulong *)(lVar13 + 8);
        }
        if (bVar8) {
          puVar3 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar8) ||
            puVar3 == (uint *)(uVar2 + !bVar8)) {
          puVar3 = param_2;
          if (((ulong)param_2 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (uint *)0x0;
          }
          *puVar3 = uVar4;
          param_2 = param_2 + 1;
          uVar14 = (long)(int)uVar4 * 3;
          bVar8 = CARRY8((ulong)param_2,uVar14);
          uVar2 = (long)param_2 + uVar14;
          uVar17 = 0;
          if (!bVar8 || uVar2 == 0) {
            uVar17 = *(ulong *)(lVar13 + 8);
          }
          if (bVar8) {
            uVar2 = 0xffffffffffffffff;
          }
          if (!CARRY8(uVar2,~uVar17) && !CARRY8(uVar2 + ~uVar17,(ulong)bVar8) ||
              uVar2 == uVar17 + !bVar8) {
            uVar14 = FUN_ffffff800826fd00(param_2,puVar11);
          }
          puVar15 = (undefined1 *)0x0;
          if (uVar14 == 0) goto LAB_ffffff8008343d88;
        }
        puVar15 = (undefined1 *)0xfffffff2;
LAB_ffffff8008343d88:
        FUN_ffffff8008151e68(puVar11);
        return puVar15;
      }
    }
    else {
      if (param_1 != 0x4bfa) {
        if (param_1 != 0x4bfb) {
          return (undefined1 *)0x0;
        }
        if (param_3 == 0) {
          return (undefined1 *)0xffffffff;
        }
        lVar13 = sp_el0;
        bVar8 = (uint *)0xfffffffffffffffb < param_2;
        puVar3 = param_2 + 1;
        uVar2 = 0;
        if (!bVar8 || puVar3 == (uint *)0x0) {
          uVar2 = *(ulong *)(lVar13 + 8);
        }
        if (bVar8) {
          puVar3 = (uint *)0xffffffffffffffff;
        }
        if ((CARRY8((ulong)puVar3,~uVar2) || CARRY8((long)puVar3 + ~uVar2,(ulong)bVar8)) &&
            puVar3 != (uint *)(uVar2 + !bVar8)) {
          return (undefined1 *)0xfffffff2;
        }
        puVar3 = param_2;
        if (((ulong)param_2 & (*(ulong *)(lVar13 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar3 = (uint *)0x0;
        }
        uVar4 = *puVar3;
        if (uVar4 < 0x100) {
          if (uVar4 == 0) {
            puVar11 = (undefined1 *)0x0;
            uVar12 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
          }
          else {
            puVar11 = (undefined1 *)FUN_ffffff800811eb50(param_2 + 1,(ulong)uVar4 * 0xc);
            if ((undefined1 *)0xfffffffffffff000 < puVar11) {
              return puVar11;
            }
            uVar12 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
            FUN_ffffff8008270300(&DAT_ffffff8008a43088,puVar11,(ulong)uVar4 * 0xc);
          }
          DAT_ffffff8008a43080 = uVar4;
          FUN_ffffff8008684008(0xffffff8008acd7e0,uVar12);
          FUN_ffffff8008151e68(puVar11);
          return (undefined1 *)0x0;
        }
        goto LAB_ffffff8008343f88;
      }
      lVar13 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24000c0,0xc00);
      if (lVar13 != 0) {
        uVar12 = FUN_ffffff8008683c10(0xffffff8008acd7e0);
        uVar4 = DAT_ffffff8008a43080;
        lVar5 = (long)(int)DAT_ffffff8008a43080;
        uVar17 = lVar5 * 0xc;
        FUN_ffffff8008270300(lVar13,&DAT_ffffff8008a43088,uVar17);
        FUN_ffffff8008684008(0xffffff8008acd7e0,uVar12);
        lVar7 = sp_el0;
        bVar8 = (uint *)0xfffffffffffffffb < param_2;
        puVar3 = param_2 + 1;
        uVar2 = 0;
        if (!bVar8 || puVar3 == (uint *)0x0) {
          uVar2 = *(ulong *)(lVar7 + 8);
        }
        if (bVar8) {
          puVar3 = (uint *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar8) ||
            puVar3 == (uint *)(uVar2 + !bVar8)) {
          puVar3 = param_2;
          if (((ulong)param_2 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
            puVar3 = (uint *)0x0;
          }
          *puVar3 = uVar4;
          param_2 = param_2 + 1;
          bVar8 = CARRY8((ulong)param_2,uVar17);
          puVar3 = param_2 + lVar5 * 3;
          uVar2 = 0;
          if (!bVar8 || puVar3 == (uint *)0x0) {
            uVar2 = *(ulong *)(lVar7 + 8);
          }
          if (bVar8) {
            puVar3 = (uint *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar3,~uVar2) && !CARRY8((long)puVar3 + ~uVar2,(ulong)bVar8) ||
              puVar3 == (uint *)(uVar2 + !bVar8)) {
            uVar17 = FUN_ffffff800826fd00(param_2,lVar13,uVar17);
          }
          puVar11 = (undefined1 *)0x0;
          if (uVar17 == 0) goto LAB_ffffff8008343c30;
        }
        puVar11 = (undefined1 *)0xfffffff2;
LAB_ffffff8008343c30:
        FUN_ffffff8008151e68(lVar13);
        return puVar11;
      }
    }
    puVar11 = (undefined1 *)0xfffffff4;
  }
  return puVar11;
}

