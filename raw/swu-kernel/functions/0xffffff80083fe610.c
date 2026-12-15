// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683b40、FUN_ffffff80084e0390。
// rea decompile_all
// name: FUN_ffffff80083fe610
// address: 0xffffff80083fe610
// body: available
// range: 0xffffff80083fe610-0xffffff80083fe763 inclusive
// range: 0xffffff80083fe768-0xffffff80083fe79b inclusive
// range: 0xffffff80083fe7a0-0xffffff80083fe7ff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083fe610(long *param_1)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  long lVar6;
  undefined **ppuVar7;
  uint uVar8;
  ulong uVar9;
  
  FUN_ffffff8008014090();
  FUN_ffffff8008683b40(param_1 + 0x59);
  do {
    uVar8 = *(uint *)(param_1 + 2);
    do {
      if ((*(uint *)((long)param_1 + 0x14) <= uVar8) &&
         ((DAT_ffffff8008a5b6b8 - 1 & *(uint *)((long)param_1 + 0x14) - uVar8) == 0)) {
LAB_ffffff80083fe768:
        if ((*(ulong *)(*(long *)(param_1[9] + 0x400) + 0x90) & 1) != 0) {
          iVar4 = *(int *)((long)param_1 + 0x14);
          iVar2 = *(uint *)(param_1 + 2) - 1;
          if (iVar4 + 1U < *(uint *)(param_1 + 2)) {
            uVar8 = iVar2 - iVar4;
          }
          else {
            uVar8 = iVar2 - iVar4 & DAT_ffffff8008a5b6b8 - 1;
          }
          uVar3 = DAT_ffffff8008a5b6b8 + 3;
          if (-1 < (int)DAT_ffffff8008a5b6b8) {
            uVar3 = DAT_ffffff8008a5b6b8;
          }
          if ((uint)((int)uVar3 >> 2) < uVar8) {
            FUN_ffffff80084e0390();
          }
        }
        FUN_ffffff8008683fb8(param_1 + 0x59);
        return;
      }
      uVar9 = (ulong)uVar8;
      lVar1 = *param_1 + uVar9 * 0x10;
      iVar4 = FUN_ffffff80084018b8(lVar1);
      if (iVar4 != 0) goto LAB_ffffff80083fe768;
      iVar4 = FUN_ffffff80084018e8(lVar1);
      if (iVar4 == 0) {
LAB_ffffff80083fe658:
        lVar6 = param_1[10];
        uVar5 = FUN_ffffff8008401778(lVar1);
        iVar4 = FUN_ffffff8008401748(lVar1);
        if (lVar6 == 0) goto LAB_ffffff80083fe75c;
LAB_ffffff80083fe674:
        ppuVar7 = *(undefined ***)(lVar6 + 0x218);
        if (ppuVar7 == (undefined **)0x0) {
          ppuVar7 = &PTR_FUN_ffffff80089c80f8;
        }
      }
      else {
        iVar4 = FUN_ffffff80084016b8(lVar1,param_1 + 0x20);
        lVar6 = param_1[9];
        if (iVar4 != 0) {
          *(long *)(lVar6 + 0x158) = *(long *)(lVar6 + 0x158) + 1;
          goto LAB_ffffff80083fe658;
        }
        *(long *)(lVar6 + 0x138) = *(long *)(lVar6 + 0x138) + 1;
        lVar6 = param_1[10];
        uVar5 = FUN_ffffff8008401778(lVar1);
        iVar4 = FUN_ffffff8008401748(lVar1);
        if (lVar6 != 0) goto LAB_ffffff80083fe674;
LAB_ffffff80083fe75c:
        ppuVar7 = &PTR_FUN_ffffff80089c80f8;
      }
      if ((code *)ppuVar7[5] != (code *)0x0) {
        (*(code *)ppuVar7[5])(lVar6,uVar5,(long)iVar4,1,0);
      }
      lVar6 = *(long *)(param_1[1] + uVar9 * 8);
      *(undefined8 *)(param_1[1] + uVar9 * 8) = 0;
      FUN_ffffff8008401688(lVar1);
      uVar3 = 0;
      if (DAT_ffffff8008a5b6b8 != 0) {
        uVar3 = (uVar8 + 1) / DAT_ffffff8008a5b6b8;
      }
      uVar8 = (uVar8 + 1) - uVar3 * DAT_ffffff8008a5b6b8;
      *(uint *)(param_1 + 2) = uVar8;
    } while (lVar6 == 0);
    FUN_ffffff80084c9e90(lVar6);
  } while( true );
}

