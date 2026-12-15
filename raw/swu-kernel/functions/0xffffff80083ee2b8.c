// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80083ee2b8
// address: 0xffffff80083ee2b8
// body: available
// range: 0xffffff80083ee2b8-0xffffff80083ee51b inclusive
// range: 0xffffff80083ee520-0xffffff80083ee523 inclusive
// range: 0xffffff80083ee528-0xffffff80083ee573 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_ffffff80083ee2b8
          (undefined8 *param_1,long param_2,long *param_3,ulong param_4,ulong param_5,uint param_6)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  undefined **ppuVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  
  uVar1 = param_4 + 0x7ff8000000;
  FUN_ffffff8008014090();
  if (*(int **)(param_2 + 0x1f0) == (int *)0x0) {
    iVar4 = 0x10000;
  }
  else {
    iVar4 = **(int **)(param_2 + 0x1f0);
    if (iVar4 == 0) {
      iVar4 = 0x10000;
    }
  }
  if (uVar1 < 0x3eb7ff0000) {
    if (0x1000 < iVar4) {
      iVar4 = 0x1000;
    }
    uVar14 = (ulong)iVar4;
    uVar7 = 0;
    if (uVar14 != 0) {
      uVar7 = ((param_4 & 0xfff) + (param_5 - 1) + uVar14) / uVar14;
    }
  }
  else {
    if ((param_4 < 0xffffffc000000000) ||
       (iVar5 = FUN_ffffff800801a3c8((param_4 & 0x3fffffffff) + DAT_ffffff80087f04b0 >> 0xc),
       iVar5 == 0)) {
      return 0xffffffea;
    }
    if ((int)*param_1 <= iVar4) {
      iVar4 = (int)*param_1;
    }
    uVar14 = (ulong)iVar4;
    uVar7 = 0;
    if (uVar14 != 0) {
      uVar7 = (uVar14 + (param_5 - 1)) / uVar14;
    }
  }
  uVar6 = FUN_ffffff80082806b8(param_3,uVar7 & 0xffffffff,0x24000c0);
  if ((int)uVar6 == 0) {
    if (0 < (int)uVar7) {
      lVar9 = 0;
      lVar15 = ((ulong)((int)uVar7 - 1) + 1) * 0x20;
      do {
        while (0x3eb7feffff < uVar1) {
          lVar8 = *param_3;
          uVar13 = param_4 >> 0xc;
          lVar2 = lVar8 + lVar9;
          uVar7 = uVar14;
          if (param_5 < uVar14) {
            uVar7 = param_5;
          }
          uVar11 = (uint)param_4;
          param_4 = param_4 + uVar7;
          param_5 = param_5 - uVar7;
          *(ulong *)(lVar8 + lVar9) =
               *(ulong *)(lVar8 + lVar9) & 3 | 0xffffffbf00000000 | (uVar13 & 0x3ffffff) << 6;
          lVar9 = lVar9 + 0x20;
          *(uint *)(lVar2 + 8) = uVar11 & 0xfff;
          *(int *)(lVar2 + 0xc) = (int)uVar7;
          if (lVar9 == lVar15) goto LAB_ffffff80083ee444;
        }
        uVar13 = param_4 & 0xfff;
        uVar7 = uVar14;
        if (param_5 < uVar14) {
          uVar7 = param_5;
        }
        uVar10 = 0x1000 - uVar13;
        if (uVar7 < uVar10) {
          uVar10 = uVar7;
        }
        uVar7 = FUN_ffffff800813e5e0(param_4);
        if (uVar7 == 0) goto LAB_ffffff80083ee530;
        lVar8 = *param_3;
        lVar2 = lVar8 + lVar9;
        if ((uVar7 & 3) != 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083ee524);
          (*pcVar3)();
        }
        param_4 = param_4 + uVar10;
        *(ulong *)(lVar8 + lVar9) = *(ulong *)(lVar8 + lVar9) & 3 | uVar7;
        lVar9 = lVar9 + 0x20;
        *(int *)(lVar2 + 8) = (int)uVar13;
        *(int *)(lVar2 + 0xc) = (int)uVar10;
        param_5 = param_5 - uVar10;
      } while (lVar9 != lVar15);
    }
LAB_ffffff80083ee444:
    iVar4 = (int)param_3[1];
    lVar9 = *param_3;
    if ((param_2 == 0) ||
       (ppuVar12 = *(undefined ***)(param_2 + 0x218), ppuVar12 == (undefined **)0x0)) {
      ppuVar12 = &PTR_FUN_ffffff80089c80f8;
    }
    iVar5 = 0;
    lVar15 = lVar9;
    if (0 < iVar4) {
      do {
        iVar5 = iVar5 + 1;
        lVar15 = FUN_ffffff800827fcd8(lVar15);
      } while (iVar4 != iVar5);
    }
    if (2 < param_6) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083ee570);
      (*pcVar3)();
    }
    iVar4 = (*(code *)ppuVar12[6])(param_2,lVar9,iVar4,param_6,0);
    if (iVar4 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff80083ee574);
      (*pcVar3)();
    }
    if (iVar4 == 0) {
LAB_ffffff80083ee530:
      FUN_ffffff8008280070(param_3);
      return 0xfffffff4;
    }
    *(int *)(param_3 + 1) = iVar4;
    uVar6 = 0;
  }
  return uVar6;
}

