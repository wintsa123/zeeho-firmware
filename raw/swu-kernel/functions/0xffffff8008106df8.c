// 功能：功能未能确认；检查条件 param_3 == 1。
// rea decompile_all
// name: FUN_ffffff8008106df8
// address: 0xffffff8008106df8
// body: available
// range: 0xffffff8008106df8-0xffffff8008106f43 inclusive
// range: 0xffffff8008106fe8-0xffffff8008107247 inclusive
// range: 0xffffff80081072ec-0xffffff8008107313 inclusive
// range: 0xffffff8008107318-0xffffff8008107493 inclusive
// range: 0xffffff8008107498-0xffffff80081074db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008106df8(long param_1,uint param_2,int param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long *plVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  long *plVar14;
  char local_1;
  
  uVar13 = (ulong)param_2;
  FUN_ffffff8008014090();
  if (param_3 == 1) {
    uVar8 = *(ulong *)(param_1 + 0x670);
    iVar2 = 1;
    if ((long)uVar8 < 1) {
      if (10 < param_2) {
        return (long *)0x0;
      }
    }
    else {
      lVar10 = *(long *)(param_1 + 0x600);
      if (lVar10 < 0) {
        lVar10 = 0;
      }
      uVar7 = *(ulong *)(param_1 + 8) >> 1;
      uVar4 = (ulong)(*(long *)(param_1 + 0x10) * 3) >> 1;
      if (((long)(lVar10 - uVar8) < (long)uVar4 && uVar8 != uVar7) &&
          ((long)uVar4 <= (long)(lVar10 - uVar8) || (long)uVar7 <= (long)uVar8)) {
        iVar2 = 4;
        if (10 < param_2) {
          return (long *)0x0;
        }
      }
      else if (10 < param_2) {
        return (long *)0x0;
      }
    }
    lVar10 = (long)iVar2 * 0x10;
    uVar8 = uVar13;
    do {
      lVar3 = uVar8 * 0x68;
      lVar9 = lVar10 + lVar3 + 0x80;
      plVar12 = *(long **)(param_1 + lVar9);
      uVar5 = (uint)uVar8;
      if (((long *)(param_1 + lVar9) != plVar12) && (plVar14 = plVar12 + -4, plVar14 != (long *)0x0)
         ) {
        lVar9 = *plVar12;
        plVar6 = (long *)plVar12[1];
        *(long **)(lVar9 + 8) = plVar6;
        *plVar6 = lVar9;
        uVar13 = (ulong)(1 << (ulong)(uVar5 & 0x1f));
        *plVar12 = (long)&DAT_dead000000000100;
        plVar12[1] = (long)&DAT_dead000000000200;
        *(undefined4 *)(plVar12 + -1) = 0xffffffff;
        plVar12[2] = 0;
        *(long *)(param_1 + lVar3 + 0xe0) = *(long *)(param_1 + lVar3 + 0xe0) + -1;
        if ((int)param_2 < (int)uVar5) {
          lVar9 = param_1 + lVar3 + 0x80;
          do {
            lVar3 = lVar9 + -0x68;
            uVar13 = uVar13 >> 1;
            uVar5 = (int)uVar8 - 1;
            uVar8 = (ulong)uVar5;
            lVar11 = *(long *)(lVar3 + lVar10);
            *(long **)(lVar11 + 8) = plVar14 + uVar13 * 8 + 4;
            plVar14[uVar13 * 8 + 4] = lVar11;
            plVar14[uVar13 * 8 + 5] = lVar3 + lVar10;
            *(long **)(lVar3 + lVar10) = plVar14 + uVar13 * 8 + 4;
            *(long *)(lVar9 + -8) = *(long *)(lVar9 + -8) + 1;
            *(undefined4 *)(plVar14 + uVar13 * 8 + 3) = 0xffffff80;
            plVar14[uVar13 * 8 + 6] = uVar8;
            lVar9 = lVar3;
          } while (param_2 != uVar5);
        }
        plVar12[-2] = (long)iVar2;
        return plVar14;
      }
      uVar8 = (ulong)(uVar5 + 1);
    } while (uVar5 + 1 != 0xb);
    if (iVar2 == 4) {
      do {
        lVar10 = uVar13 * 0x68;
        plVar12 = *(long **)(param_1 + lVar10 + 0x90);
        uVar5 = (uint)uVar13;
        if (((long *)(param_1 + lVar10 + 0x90) != plVar12) &&
           (plVar14 = plVar12 + -4, plVar14 != (long *)0x0)) {
          lVar9 = *plVar12;
          plVar6 = (long *)plVar12[1];
          *(long **)(lVar9 + 8) = plVar6;
          *plVar6 = lVar9;
          *plVar12 = (long)&DAT_dead000000000100;
          plVar12[1] = (long)&DAT_dead000000000200;
          *(undefined4 *)(plVar12 + -1) = 0xffffffff;
          plVar12[2] = 0;
          uVar8 = (ulong)(1 << (ulong)(uVar5 & 0x1f));
          *(long *)(param_1 + lVar10 + 0xe0) = *(long *)(param_1 + lVar10 + 0xe0) + -1;
          if ((int)param_2 < (int)uVar5) {
            lVar10 = param_1 + lVar10 + 0x80;
            do {
              uVar8 = uVar8 >> 1;
              uVar5 = (int)uVar13 - 1;
              uVar13 = (ulong)uVar5;
              lVar9 = *(long *)(lVar10 + -0x58);
              *(long **)(lVar9 + 8) = plVar14 + uVar8 * 8 + 4;
              plVar14[uVar8 * 8 + 4] = lVar9;
              plVar14[uVar8 * 8 + 5] = lVar10 + -0x58;
              *(long **)(lVar10 + -0x58) = plVar14 + uVar8 * 8 + 4;
              *(long *)(lVar10 + -8) = *(long *)(lVar10 + -8) + 1;
              *(undefined4 *)(plVar14 + uVar8 * 8 + 3) = 0xffffff80;
              plVar14[uVar8 * 8 + 6] = uVar13;
              lVar10 = lVar10 + -0x68;
            } while (param_2 != uVar5);
          }
          plVar12[-2] = 1;
          return plVar14;
        }
        uVar13 = (ulong)(uVar5 + 1);
      } while (uVar5 + 1 != 0xb);
    }
    else if (10 < param_2) {
      return (long *)0x0;
    }
  }
  else {
    lVar10 = (long)param_3 * 0x10;
    if (10 < param_2) {
      return (long *)0x0;
    }
    do {
      lVar3 = uVar13 * 0x68;
      lVar9 = lVar10 + lVar3 + 0x80;
      plVar12 = *(long **)(param_1 + lVar9);
      uVar5 = (uint)uVar13;
      if (((long *)(param_1 + lVar9) != plVar12) && (plVar14 = plVar12 + -4, plVar14 != (long *)0x0)
         ) {
        lVar9 = *plVar12;
        plVar6 = (long *)plVar12[1];
        *(long **)(lVar9 + 8) = plVar6;
        *plVar6 = lVar9;
        uVar8 = (ulong)(1 << (ulong)(uVar5 & 0x1f));
        *plVar12 = (long)&DAT_dead000000000100;
        plVar12[1] = (long)&DAT_dead000000000200;
        *(undefined4 *)(plVar12 + -1) = 0xffffffff;
        plVar12[2] = 0;
        *(long *)(param_1 + lVar3 + 0xe0) = *(long *)(param_1 + lVar3 + 0xe0) + -1;
        if ((int)param_2 < (int)uVar5) {
          lVar9 = param_1 + lVar3 + 0x80;
          do {
            lVar3 = lVar9 + -0x68;
            uVar8 = uVar8 >> 1;
            uVar5 = (int)uVar13 - 1;
            uVar13 = (ulong)uVar5;
            lVar11 = *(long *)(lVar3 + lVar10);
            *(long **)(lVar11 + 8) = plVar14 + uVar8 * 8 + 4;
            plVar14[uVar8 * 8 + 4] = lVar11;
            plVar14[uVar8 * 8 + 5] = lVar3 + lVar10;
            *(long **)(lVar3 + lVar10) = plVar14 + uVar8 * 8 + 4;
            *(long *)(lVar9 + -8) = *(long *)(lVar9 + -8) + 1;
            *(undefined4 *)(plVar14 + uVar8 * 8 + 3) = 0xffffff80;
            plVar14[uVar8 * 8 + 6] = uVar13;
            lVar9 = lVar3;
          } while (param_2 != uVar5);
        }
        plVar12[-2] = (long)param_3;
        return plVar14;
      }
      uVar13 = (ulong)(uVar5 + 1);
    } while (uVar5 + 1 != 0xb);
  }
  uVar13 = 10;
  do {
    lVar10 = param_1 + uVar13 * 0x68 + 0x80;
    iVar2 = FUN_ffffff8008106d20(lVar10,uVar13,param_3,0,&local_1);
    uVar5 = (uint)uVar13;
    if (iVar2 != -1) {
      plVar14 = *(long **)(param_1 + uVar13 * 0x68 + (long)iVar2 * 0x10 + 0x80);
      plVar12 = plVar14 + -4;
      if (local_1 != '\0') {
        if ((uint)plVar14[2] < 10) {
          iVar2 = FUN_ffffff8008106bf8(param_1,plVar12,param_3);
          if ((0x1ff < iVar2) || (DAT_ffffff80089be80c != 0)) {
            FUN_ffffff80081068b8(plVar12,param_3);
          }
        }
        else {
          iVar2 = 1 << (ulong)((uint)plVar14[2] - 10 & 0x1f);
          if (iVar2 != 0) {
            plVar6 = plVar12;
            do {
              plVar1 = plVar6 + 0x2000;
              FUN_ffffff80081068b8(plVar6,param_3);
              plVar6 = plVar1;
            } while (plVar1 != plVar14 + (ulong)(iVar2 - 1) * 0x2000 + 0x1ffc);
          }
        }
      }
      uVar8 = (ulong)(1 << (ulong)(uVar5 & 0x1f));
      param_1 = param_1 + uVar13 * 0x68;
      *(long *)(param_1 + 0xe0) = *(long *)(param_1 + 0xe0) + -1;
      lVar9 = *plVar14;
      plVar6 = (long *)plVar14[1];
      *(long **)(lVar9 + 8) = plVar6;
      *plVar6 = lVar9;
      *plVar14 = (long)&DAT_dead000000000100;
      plVar14[1] = (long)&DAT_dead000000000200;
      *(undefined4 *)(plVar14 + -1) = 0xffffffff;
      plVar14[2] = 0;
      if ((int)param_2 < (int)uVar5) {
        lVar9 = (long)param_3 * 0x10;
        do {
          lVar11 = lVar10 + -0x68;
          uVar8 = uVar8 >> 1;
          uVar5 = (int)uVar13 - 1;
          uVar13 = (ulong)uVar5;
          lVar3 = *(long *)(lVar11 + lVar9);
          *(long **)(lVar3 + 8) = plVar14 + uVar8 * 8;
          plVar14[uVar8 * 8] = lVar3;
          plVar14[uVar8 * 8 + 1] = lVar11 + lVar9;
          *(long **)(lVar11 + lVar9) = plVar14 + uVar8 * 8;
          *(long *)(lVar10 + -8) = *(long *)(lVar10 + -8) + 1;
          *(undefined4 *)(plVar14 + uVar8 * 8 + -1) = 0xffffff80;
          plVar14[uVar8 * 8 + 2] = (ulong)uVar5;
          lVar10 = lVar11;
        } while (param_2 != uVar5);
      }
      plVar14[-2] = (long)param_3;
      return plVar12;
    }
    uVar5 = uVar5 - 1;
    uVar13 = (ulong)uVar5;
  } while (param_2 <= uVar5 && uVar5 < 0xb);
  return (long *)0x0;
}

