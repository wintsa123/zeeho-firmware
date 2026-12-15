// 功能：功能未能确认；函数体调用了 FUN_ffffff80082858d0、FUN_ffffff80080fcfec。
// rea decompile_all
// name: FUN_ffffff800806f834
// address: 0xffffff800806f834
// body: available
// range: 0xffffff800806f834-0xffffff800806f837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800806f834(void)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  int *piVar7;
  ulong *puVar8;
  ulong *puVar9;
  uint *puVar10;
  long lVar11;
  ulong uVar12;
  int iStack_14;
  
  iStack_14 = -1;
  FUN_ffffff8008014090();
  do {
    uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iStack_14 + 1));
    iStack_14 = (int)uVar3;
    if (DAT_ffffff80089bda00 <= iStack_14) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008789cc8);
      return;
    }
    lVar4 = FUN_ffffff800846d9a8(uVar3 & 0xffffffff,0);
    if (lVar4 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008789b98,uVar3 & 0xffffffff);
      return;
    }
    lVar5 = FUN_ffffff800846b6f8(lVar4,s_sched_energy_costs_ffffff8008789bd0,0);
    if (lVar5 == 0) {
      FUN_ffffff80080fcfec(&DAT_ffffff8008789be8);
      return;
    }
    uVar12 = 0;
    do {
      lVar5 = FUN_ffffff800846df30(lVar4,s_sched_energy_costs_ffffff8008789bd0,uVar12 & 0xffffffff);
      if (lVar5 == 0) break;
      lVar6 = FUN_ffffff800846b6f8(lVar5,s_busy_cost_data_ffffff8008789c28,0);
      if ((lVar6 == 0) || (*(long *)(lVar6 + 0x10) == 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008789c38);
LAB_ffffff800806fa5c:
        iVar2 = -1;
        while( true ) {
          uVar3 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(iVar2 + 1));
          iVar2 = (int)uVar3;
          if (DAT_ffffff80089bda00 <= iVar2) break;
          lVar4 = 0;
          do {
            lVar5 = *(long *)(((-(uVar3 >> 0x1f & 1) & 0xffffffc000000000 |
                               (uVar3 & 0xffffffff) << 6) - 0x7ff755cb80) + lVar4);
            lVar4 = lVar4 + 8;
            if (lVar5 != 0) {
              FUN_ffffff8008151e68(*(undefined8 *)(lVar5 + 0x18));
              FUN_ffffff8008151e68(*(undefined8 *)(lVar5 + 8));
              FUN_ffffff8008151e68(lVar5);
            }
          } while (lVar4 != 0x40);
        }
        return;
      }
      piVar7 = (int *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x2008000,0x20);
      lVar11 = 0;
      iVar2 = (int)((ulong)(long)*(int *)(lVar6 + 8) >> 3);
      if ((ulong)(long)iVar2 < 0x1000000000000000) {
        lVar11 = FUN_ffffff8008150d68((long)iVar2 << 4,0x2008000);
      }
      if (0 < iVar2) {
        puVar8 = (ulong *)(lVar11 + 8);
        puVar10 = *(uint **)(lVar6 + 0x10);
        do {
          uVar1 = (*puVar10 & 0xff00ff00) >> 8 | (*puVar10 & 0xff00ff) << 8;
          puVar8[-1] = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
          uVar1 = (puVar10[1] & 0xff00ff00) >> 8 | (puVar10[1] & 0xff00ff) << 8;
          puVar9 = puVar8 + 2;
          *puVar8 = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
          puVar8 = puVar9;
          puVar10 = puVar10 + 2;
        } while (puVar9 != (ulong *)(lVar11 + (ulong)(iVar2 - 1) * 0x10 + 0x18));
      }
      piVar7[4] = iVar2;
      *(long *)(piVar7 + 6) = lVar11;
      lVar5 = FUN_ffffff800846b6f8(lVar5,s_idle_cost_data_ffffff8008789c78,0);
      if ((lVar5 == 0) || (lVar6 = *(long *)(lVar5 + 0x10), lVar6 == 0)) {
        FUN_ffffff80080fcfec(&DAT_ffffff8008789c88);
        goto LAB_ffffff800806fa5c;
      }
      iVar2 = (int)((ulong)(long)*(int *)(lVar5 + 8) >> 2);
      if ((ulong)(long)iVar2 < 0x2000000000000000) {
        lVar11 = FUN_ffffff8008150d68((long)iVar2 << 3,0x2008000);
        lVar6 = *(long *)(lVar5 + 0x10);
      }
      else {
        lVar11 = 0;
      }
      lVar5 = 0;
      if (0 < iVar2) {
        do {
          uVar1 = *(uint *)(lVar6 + lVar5 * 4);
          uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
          *(ulong *)(lVar11 + lVar5 * 8) = (ulong)(uVar1 >> 0x10 | uVar1 << 0x10);
          lVar5 = lVar5 + 1;
        } while ((int)lVar5 < iVar2);
      }
      *(int **)(((-(uVar3 >> 0x1f & 1) & 0xffffffc000000000 | (uVar3 & 0xffffffff) << 6) -
                0x7ff755cb80) + uVar12 * 8) = piVar7;
      uVar12 = uVar12 + 1;
      *piVar7 = iVar2;
      *(long *)(piVar7 + 2) = lVar11;
    } while (uVar12 != 8);
  } while( true );
}

