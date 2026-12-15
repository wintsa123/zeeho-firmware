// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800850a480
// address: 0xffffff800850a480
// body: available
// range: 0xffffff800850a480-0xffffff800850a593 inclusive
// range: 0xffffff800850a598-0xffffff800850a5eb inclusive
// range: 0xffffff800850a5f0-0xffffff800850a6b7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800850a480(long param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  int *piVar4;
  int *piVar5;
  short sVar6;
  char cVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  long *plVar13;
  undefined4 uVar14;
  
  iVar12 = 0;
  FUN_ffffff8008014090();
  piVar5 = *(int **)(param_1 + 0x38);
  piVar11 = piVar5 + 3;
  sVar6 = **(short **)(param_2 + 8);
  iVar10 = (int)(*(long *)(param_1 + 0x40) - 0xcU >> 2);
  iVar1 = (int)sVar6;
  if (iVar10 <= sVar6) {
    iVar1 = iVar10;
  }
  if (0 < iVar1) {
    lVar8 = sp_el0;
    plVar13 = (long *)(*(short **)(param_2 + 8) + 8);
    do {
      uVar14 = 0;
      if ((*(uint *)(param_1 + 0x48) & 0x40000000) != 0) {
        uVar14 = 0x80000;
      }
      iVar10 = FUN_ffffff800817cef0(uVar14);
      if (iVar10 < 0) {
LAB_ffffff800850a52c:
        if (iVar12 == 0) goto LAB_ffffff800850a55c;
        break;
      }
      bVar9 = (int *)0xfffffffffffffffb < piVar11;
      piVar4 = piVar11 + 1;
      uVar3 = 0;
      if (!bVar9 || piVar4 == (int *)0x0) {
        uVar3 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        piVar4 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar4,~uVar3) || CARRY8((long)piVar4 + ~uVar3,(ulong)bVar9)) &&
          piVar4 != (int *)(uVar3 + !bVar9)) {
        FUN_ffffff800817bde8(iVar10);
        goto LAB_ffffff800850a52c;
      }
      piVar4 = piVar11;
      if (((ulong)piVar11 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar4 = (int *)0x0;
      }
      *piVar4 = iVar10;
      plVar2 = (long *)(*plVar13 + 0x38);
      Hint_Prefetch(plVar2,2,0,1);
      do {
        cVar7 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(plVar2,0x10);
        if (bVar9) {
          *plVar2 = *plVar2 + 1;
          cVar7 = ExclusiveMonitorsStatus();
        }
      } while (cVar7 != '\0');
      iVar12 = iVar12 + 1;
      FUN_ffffff800817d0a0();
      piVar11 = piVar11 + 1;
      plVar13 = plVar13 + 1;
    } while (iVar1 != iVar12);
    lVar8 = sp_el0;
    piVar11 = piVar5 + 1;
    bVar9 = (int *)0xfffffffffffffffb < piVar11;
    piVar4 = piVar5 + 2;
    uVar3 = 0;
    if (!bVar9 || piVar4 == (int *)0x0) {
      uVar3 = *(ulong *)(lVar8 + 8);
    }
    if (bVar9) {
      piVar4 = (int *)0xffffffffffffffff;
    }
    if (!CARRY8((ulong)piVar4,~uVar3) && !CARRY8((long)piVar4 + ~uVar3,(ulong)bVar9) ||
        piVar4 == (int *)(uVar3 + !bVar9)) {
      if (((ulong)piVar11 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar11 = (int *)0x0;
      }
      *piVar11 = 1;
      piVar11 = piVar5 + 2;
      bVar9 = (int *)0xfffffffffffffffb < piVar11;
      piVar4 = piVar5 + 3;
      uVar3 = 0;
      if (!bVar9 || piVar4 == (int *)0x0) {
        uVar3 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        piVar4 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)piVar4,~uVar3) && !CARRY8((long)piVar4 + ~uVar3,(ulong)bVar9) ||
          piVar4 == (int *)(uVar3 + !bVar9)) {
        if (((ulong)piVar11 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar11 = (int *)0x0;
        }
        *piVar11 = 1;
        bVar9 = (int *)0xfffffffffffffffb < piVar5;
        piVar11 = piVar5 + 1;
        uVar3 = 0;
        if (!bVar9 || piVar11 == (int *)0x0) {
          uVar3 = *(ulong *)(lVar8 + 8);
        }
        if (bVar9) {
          piVar11 = (int *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)piVar11,~uVar3) && !CARRY8((long)piVar11 + ~uVar3,(ulong)bVar9) ||
            piVar11 == (int *)(uVar3 + !bVar9)) {
          if (((ulong)piVar5 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
            piVar5 = (int *)0x0;
          }
          iVar1 = iVar12 * 4 + 0xc;
          *piVar5 = iVar1;
          *(long *)(param_1 + 0x38) = *(long *)(param_1 + 0x38) + (long)iVar1;
          *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) - (long)iVar1;
        }
      }
    }
  }
LAB_ffffff800850a55c:
  if (iVar12 < sVar6) {
    *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 8;
  }
  FUN_ffffff80084d36a0(param_2);
  return;
}

