// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008493f18
// address: 0xffffff8008493f18
// body: available
// range: 0xffffff8008493f18-0xffffff80084941b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008493f18(long param_1,int param_2,int *param_3)

{
  ulong uVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x118);
  if (lVar10 == 0) {
    iVar9 = -0x19;
  }
  else {
    iVar9 = *(int *)(param_1 + 0x3c);
    if (iVar9 != param_2) {
      return -0x16;
    }
    if (**(int **)(lVar10 + 0x100) == 0) {
      iVar9 = -0x4d;
    }
    else {
      uVar5 = *(uint *)(lVar10 + 0x68);
      if (0x80 < (int)uVar5) {
        return -0x16;
      }
      lVar10 = sp_el0;
      puVar11 = (uint *)(param_3 + 1);
      bVar8 = (uint *)0xfffffffffffffffb < puVar11;
      piVar2 = param_3 + 2;
      uVar12 = 0;
      if (!bVar8 || piVar2 == (int *)0x0) {
        uVar12 = *(ulong *)(lVar10 + 8);
      }
      if (bVar8) {
        piVar2 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)piVar2,~uVar12) && !CARRY8((long)piVar2 + ~uVar12,(ulong)bVar8) ||
          piVar2 == (int *)(uVar12 + !bVar8)) {
        if (((ulong)puVar11 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
          puVar11 = (uint *)0x0;
        }
        puVar11 = (uint *)(ulong)*puVar11;
        piVar2 = param_3 + 2;
        bVar8 = (int *)0xfffffffffffffffb < piVar2;
        piVar3 = param_3 + 3;
        uVar12 = 0;
        if (!bVar8 || piVar3 == (int *)0x0) {
          uVar12 = *(ulong *)(lVar10 + 8);
        }
        if (bVar8) {
          piVar3 = (int *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)piVar3,~uVar12) && !CARRY8((long)piVar3 + ~uVar12,(ulong)bVar8) ||
            piVar3 == (int *)(uVar12 + !bVar8)) {
          if (((ulong)piVar2 & (*(ulong *)(lVar10 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar2 = (int *)0x0;
          }
          iVar6 = *piVar2;
          lVar10 = FUN_ffffff8008150d68
                             (-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3,
                              0x24000c0);
          if (lVar10 == 0) {
            return -0xc;
          }
          if ((int)uVar5 < 1) {
LAB_ffffff80084940d8:
            if (iVar9 == 0) {
              iVar9 = FUN_ffffff800849e330(param_1,lVar10,iVar6);
            }
            else {
              iVar9 = FUN_ffffff800849e798(param_1,lVar10,iVar6);
            }
            if (-1 < iVar9) {
              lVar7 = sp_el0;
              bVar8 = (int *)0xfffffffffffffffb < param_3;
              piVar2 = param_3 + 1;
              uVar12 = 0;
              if (!bVar8 || piVar2 == (int *)0x0) {
                uVar12 = *(ulong *)(lVar7 + 8);
              }
              if (bVar8) {
                piVar2 = (int *)0xffffffffffffffff;
              }
              if ((CARRY8((ulong)piVar2,~uVar12) || CARRY8((long)piVar2 + ~uVar12,(ulong)bVar8)) &&
                  piVar2 != (int *)(uVar12 + !bVar8)) {
                iVar9 = -0xe;
              }
              else {
                if (((ulong)param_3 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                  param_3 = (int *)0x0;
                }
                *param_3 = iVar9;
              }
            }
            FUN_ffffff8008151e68(lVar10);
            return iVar9;
          }
          lVar7 = sp_el0;
          bVar8 = (uint *)0xfffffffffffffffb < puVar11;
          puVar4 = puVar11 + 1;
          uVar12 = 0;
          if (!bVar8 || puVar4 == (uint *)0x0) {
            uVar12 = *(ulong *)(lVar7 + 8);
          }
          if (bVar8) {
            puVar4 = (uint *)0xffffffffffffffff;
          }
          if (!CARRY8((ulong)puVar4,~uVar12) && !CARRY8((long)puVar4 + ~uVar12,(ulong)bVar8) ||
              puVar4 == (uint *)(uVar12 + !bVar8)) {
            uVar12 = 0;
            do {
              puVar4 = puVar11;
              if (((ulong)puVar11 & (*(ulong *)(lVar7 + 8) ^ 0xffffffffffffffff)) != 0) {
                puVar4 = (uint *)0x0;
              }
              *(ulong *)(lVar10 + uVar12 * 8) = (ulong)*puVar4;
              if (uVar5 - 1 == uVar12) goto LAB_ffffff80084940d8;
              bVar8 = (uint *)0xfffffffffffffffb < puVar11 + 1;
              puVar4 = puVar11 + 2;
              uVar1 = 0;
              if (!bVar8 || puVar4 == (uint *)0x0) {
                uVar1 = *(ulong *)(lVar7 + 8);
              }
              if (bVar8) {
                puVar4 = (uint *)0xffffffffffffffff;
              }
              uVar12 = uVar12 + 1;
              puVar11 = puVar11 + 1;
            } while (!CARRY8((ulong)puVar4,~uVar1) && !CARRY8((long)puVar4 + ~uVar1,(ulong)bVar8) ||
                     puVar4 == (uint *)(uVar1 + !bVar8));
          }
          FUN_ffffff8008151e68(lVar10);
        }
      }
      iVar9 = -0xe;
    }
  }
  return iVar9;
}

