// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008125298
// address: 0xffffff8008125298
// body: available
// range: 0xffffff8008125298-0xffffff800812542b inclusive
// range: 0xffffff8008125430-0xffffff8008125447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff8008125298(long param_1)

{
  ulong uVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  int local_4;
  
  FUN_ffffff8008014090();
  if (param_1 == 0) {
    return;
  }
  lVar9 = DAT_ffffff80089be8c0 + 0x7ff7688000;
  uVar5 = FUN_ffffff8008683c10(0xffffff8008ab1248);
  plVar7 = _DAT_ffffff8008ab1240;
  iVar3 = DAT_ffffff80089be86c;
  uVar1 = param_1 + lVar9;
  uVar6 = _DAT_ffffff8008ab1260[3];
  if ((uVar1 < uVar6) || (uVar6 + (long)DAT_ffffff80089be86c <= uVar1)) {
    lVar9 = tpidr_el1;
    lVar9 = FUN_ffffff800813e5e0
                      (uVar1 + *(long *)(DAT_ffffff80089be8b0 +
                                        (long)*(int *)(&DAT_ffffff8008978018 + lVar9) * 8));
    uVar6 = (*(long **)(lVar9 + 0x10))[3];
    plVar4 = *(long **)(lVar9 + 0x10);
LAB_ffffff8008125334:
    plVar7 = plVar4;
    plVar4 = _DAT_ffffff8008ab1240;
    iVar3 = DAT_ffffff80089be86c;
    FUN_ffffff8008123cd8(plVar7,(int)uVar1 - (int)uVar6,&local_4);
    if (plVar7 != plVar4) {
      _DAT_ffffff8008ab1258 = _DAT_ffffff8008ab1258 + local_4;
    }
    if ((int)plVar7[2] != iVar3) goto LAB_ffffff8008125370;
  }
  else {
    plVar4 = _DAT_ffffff8008ab1260;
    if (uVar6 + (long)_DAT_ffffff8008ab1268 <= uVar1) goto LAB_ffffff8008125334;
    FUN_ffffff8008123cd8(_DAT_ffffff8008ab1240,(int)uVar1 - (int)_DAT_ffffff8008ab1240[3],&local_4);
    if ((int)plVar7[2] != iVar3) goto LAB_ffffff8008125370;
  }
  lVar9 = (long)DAT_ffffff80089be870 * 0x10 + -0x10;
  plVar8 = *(long **)(DAT_ffffff80089be878 + lVar9);
  plVar4 = plVar7;
  plVar2 = plVar8;
  while (plVar2 != (long *)(DAT_ffffff80089be878 + lVar9)) {
    if (plVar7 != plVar8) {
      if (DAT_ffffff80089be868 != '\0') {
        FUN_ffffff80081242f8();
      }
      break;
    }
    plVar7 = (long *)*plVar4;
    plVar4 = plVar8;
    plVar2 = plVar7;
  }
LAB_ffffff8008125370:
  FUN_ffffff8008684008(0xffffff8008ab1248,uVar5);
  return;
}

