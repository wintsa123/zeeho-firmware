// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff80082e3d18
// address: 0xffffff80082e3d18
// body: available
// range: 0xffffff80082e3d18-0xffffff80082e3e4b inclusive
// range: 0xffffff80082e3e50-0xffffff80082e3f03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082e3d18(long param_1)

{
  int iVar1;
  undefined **ppuVar2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    FUN_ffffff80082e3cd8();
  }
  else {
    piVar4 = *(int **)(param_1 + 0xd0);
    if (piVar4 != (int *)0x0) {
      lVar5 = *(long *)(param_1 + 0x40);
      if (lVar5 == 0) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_enable_ffffff80086ce448,0x17d);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aec80,*(undefined4 *)(param_1 + 0x30));
        return 0xffffffff;
      }
      if (*piVar4 == 1) {
        FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_enable_ffffff80086ce448,0x182);
        FUN_ffffff80080fcfec(&DAT_ffffff80087aec98,*(undefined4 *)(param_1 + 0x30));
        return 0xffffffff;
      }
      ppuVar2 = (undefined **)&DAT_ffffff80089f77d0;
      do {
        if (piVar4[2] == *(int *)ppuVar2) {
          *(int *)(param_1 + 0x4c) = piVar4[2];
          *(int *)(param_1 + 0x54) = *(int *)((long)ppuVar2 + 4);
          *(int *)(param_1 + 0x58) = *(int *)(ppuVar2 + 1);
          *(int *)(param_1 + 0x5c) = *(int *)((long)ppuVar2 + 0xc);
          *(undefined1 *)(param_1 + 0x88) = *(undefined1 *)(ppuVar2 + 2);
          *(int *)(param_1 + 0x90) = *(int *)((long)ppuVar2 + 0x14);
          *(undefined ***)(piVar4 + 0x14) = ppuVar2;
          break;
        }
        ppuVar2 = (undefined **)((long)ppuVar2 + 0x1c);
      } while (ppuVar2 != &PTR_DAT_ffffff80089f7ae0);
      lVar6 = *(long *)(piVar4 + 0x1e);
      if (((lVar6 != 0) && (iVar1 = FUN_ffffff800830e0c8(lVar6), iVar1 == 0)) &&
         (iVar1 = FUN_ffffff800830eaa0(lVar6), iVar1 != 0)) {
        FUN_ffffff8008310450(lVar6);
      }
      FUN_ffffff80082f1850(*(undefined4 *)(param_1 + 0x30));
      FUN_ffffff80082f1a10(*(undefined4 *)(param_1 + 0x30),1);
      FUN_ffffff80082f19d8(*(undefined4 *)(param_1 + 0x30),1);
      if (*(code **)(lVar5 + 0x60) != (code *)0x0) {
        (**(code **)(lVar5 + 0x60))(lVar5);
      }
      FUN_ffffff8008307ab0(0xf,*(undefined4 *)(lVar5 + 0x20));
      FUN_ffffff80082d8d08(*(int *)(param_1 + 0x30) + 4,piVar4 + 0xe);
      uVar3 = FUN_ffffff8008683c10(&DAT_ffffff8008ac5fa0);
      *piVar4 = 1;
      FUN_ffffff8008684008(&DAT_ffffff8008ac5fa0,uVar3);
      return 0;
    }
  }
  FUN_ffffff80080fcfec(&DAT_ffffff80087aa470,s_disp_rtwb_enable_ffffff80086ce448,0x173);
  FUN_ffffff80080fcfec(&DAT_ffffff80087af048);
  return 0xffffffff;
}

