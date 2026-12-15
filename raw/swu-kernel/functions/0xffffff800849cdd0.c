// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800849cdd0
// address: 0xffffff800849cdd0
// body: available
// range: 0xffffff800849cdd0-0xffffff800849d053 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0xffffff800849d034) */

undefined8 FUN_ffffff800849cdd0(long param_1,undefined8 param_2,uint param_3,undefined4 *param_4)

{
  ulong uVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  long lVar6;
  bool bVar7;
  uint uVar8;
  undefined8 uVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  byte *pbVar13;
  long lVar14;
  int iVar15;
  
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_1 + 0x80);
  if (*(long *)(lVar14 + 0x18) == 0) {
    uVar9 = 0xffffffea;
  }
  else {
    if (param_3 < 8) {
      return 0xfffffff4;
    }
    lVar6 = sp_el0;
    bVar7 = (undefined4 *)0xfffffffffffffffb < param_4;
    puVar3 = param_4 + 1;
    uVar1 = 0;
    if (!bVar7 || puVar3 == (undefined4 *)0x0) {
      uVar1 = *(ulong *)(lVar6 + 8);
    }
    if (bVar7) {
      puVar3 = (undefined4 *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)puVar3,~uVar1) && !CARRY8((long)puVar3 + ~uVar1,(ulong)bVar7) ||
        puVar3 == (undefined4 *)(uVar1 + !bVar7)) {
      puVar3 = param_4;
      if (((ulong)param_4 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
        puVar3 = (undefined4 *)0x0;
      }
      *puVar3 = 0;
      pbVar13 = *(byte **)(lVar14 + 0x18);
      param_3 = param_3 - 8;
      puVar10 = param_4 + 2;
      iVar15 = 0;
      uVar8 = (uint)*pbVar13;
      if (*pbVar13 != 0) {
        do {
          puVar11 = puVar10;
          if ((uVar8 <= *(uint *)(lVar14 + 0x20)) &&
             ((*(uint *)(lVar14 + 0x24) == 0 ||
              ((*(uint *)(lVar14 + 0x24) >> (ulong)(uVar8 & 0x1f) & 1) != 0)))) {
            if (param_3 < 8) {
              return 0xfffffff4;
            }
            bVar7 = (uint *)0xfffffffffffffffb < puVar10;
            puVar11 = puVar10 + 1;
            uVar1 = 0;
            if (!bVar7 || puVar11 == (uint *)0x0) {
              uVar1 = *(ulong *)(lVar6 + 8);
            }
            if (bVar7) {
              puVar11 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar11,~uVar1) || CARRY8((long)puVar11 + ~uVar1,(ulong)bVar7)) &&
                puVar11 != (uint *)(uVar1 + !bVar7)) goto LAB_ffffff800849cfcc;
            puVar11 = puVar10;
            if (((ulong)puVar10 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar11 = (uint *)0x0;
            }
            *puVar11 = 0x101;
            puVar11 = puVar10 + 1;
            bVar7 = (uint *)0xfffffffffffffffb < puVar11;
            puVar4 = puVar10 + 2;
            uVar1 = 0;
            if (!bVar7 || puVar4 == (uint *)0x0) {
              uVar1 = *(ulong *)(lVar6 + 8);
            }
            if (bVar7) {
              puVar4 = (uint *)0xffffffffffffffff;
            }
            if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar7)) &&
                puVar4 != (uint *)(uVar1 + !bVar7)) goto LAB_ffffff800849cfcc;
            uVar5 = uVar8 * 4;
            if (((ulong)puVar11 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
              puVar11 = (uint *)0x0;
            }
            *puVar11 = uVar5;
            puVar11 = puVar10 + 2;
            if (param_3 - 8 < uVar5) {
              return 0xfffffff4;
            }
            param_3 = (param_3 - 8) + uVar8 * -4;
            iVar15 = uVar5 + iVar15 + 8;
            if (*pbVar13 != 0) {
              bVar7 = (uint *)0xfffffffffffffffb < puVar11;
              puVar10 = puVar10 + 3;
              uVar1 = 0;
              if (!bVar7 || puVar10 == (uint *)0x0) {
                uVar1 = *(ulong *)(lVar6 + 8);
              }
              if (bVar7) {
                puVar10 = (uint *)0xffffffffffffffff;
              }
              if ((CARRY8((ulong)puVar10,~uVar1) || CARRY8((long)puVar10 + ~uVar1,(ulong)bVar7)) &&
                  puVar10 != (uint *)(uVar1 + !bVar7)) goto LAB_ffffff800849cfcc;
              iVar12 = 0;
              puVar10 = puVar11;
              while( true ) {
                puVar11 = puVar10;
                if (((ulong)puVar10 & (*(ulong *)(lVar6 + 8) ^ 0xffffffffffffffff)) != 0) {
                  puVar11 = (uint *)0x0;
                }
                *puVar11 = (uint)pbVar13[(long)iVar12 + 1];
                iVar12 = iVar12 + 1;
                puVar11 = puVar10 + 1;
                if ((int)(uint)*pbVar13 <= iVar12) break;
                bVar7 = (uint *)0xfffffffffffffffb < puVar11;
                puVar4 = puVar10 + 2;
                uVar1 = 0;
                if (!bVar7 || puVar4 == (uint *)0x0) {
                  uVar1 = *(ulong *)(lVar6 + 8);
                }
                if (bVar7) {
                  puVar4 = (uint *)0xffffffffffffffff;
                }
                puVar10 = puVar11;
                if ((CARRY8((ulong)puVar4,~uVar1) || CARRY8((long)puVar4 + ~uVar1,(ulong)bVar7)) &&
                    puVar4 != (uint *)(uVar1 + !bVar7)) goto LAB_ffffff800849cfcc;
              }
            }
          }
          pbVar13 = pbVar13 + 0x10;
          uVar8 = (uint)*pbVar13;
          puVar10 = puVar11;
        } while (uVar8 != 0);
      }
      lVar14 = sp_el0;
      piVar2 = param_4 + 1;
      bVar7 = (int *)0xfffffffffffffffb < piVar2;
      param_4 = param_4 + 2;
      uVar1 = 0;
      if (!bVar7 || param_4 == (undefined4 *)0x0) {
        uVar1 = *(ulong *)(lVar14 + 8);
      }
      if (bVar7) {
        param_4 = (undefined4 *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)param_4,~uVar1) && !CARRY8((long)param_4 + ~uVar1,(ulong)bVar7) ||
          param_4 == (undefined4 *)(uVar1 + !bVar7)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar14 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        *piVar2 = iVar15;
        return 0;
      }
    }
LAB_ffffff800849cfcc:
    uVar9 = 0xfffffff2;
  }
  return uVar9;
}

