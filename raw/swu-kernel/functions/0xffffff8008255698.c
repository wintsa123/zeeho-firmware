// 功能：功能未能确认；函数体调用了 FUN_ffffff8008683c10、FUN_ffffff800826f530。
// rea decompile_all
// name: FUN_ffffff8008255698
// address: 0xffffff8008255698
// body: available
// range: 0xffffff8008255698-0xffffff8008255703 inclusive
// range: 0xffffff8008255708-0xffffff80082557ab inclusive
// range: 0xffffff80082557b0-0xffffff80082557bb inclusive
// range: 0xffffff80082557c0-0xffffff80082557cb inclusive
// range: 0xffffff80082557d0-0xffffff80082557e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008255698(long param_1)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  
  plVar1 = (long *)(param_1 + 0x20);
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff8008683c10(*(undefined8 *)(param_1 + -0x120));
  plVar6 = *(long **)(param_1 + 0x20);
  if (plVar1 != plVar6) {
    bVar3 = false;
    plVar2 = (long *)(*plVar6 + -0x128);
    lVar10 = 0;
    plVar11 = plVar6 + -0x25;
LAB_ffffff800825573c:
    do {
      plVar9 = plVar2;
      lVar8 = plVar11[0x24];
      if (DAT_ffffff80089b6a80 - lVar8 < 0) {
        if (bVar3) {
          plVar6 = plVar9 + 0x25;
          if (-1 < lVar8 - lVar10) {
            lVar8 = lVar10;
          }
          bVar3 = true;
          plVar2 = (long *)(plVar9[0x25] + -0x128);
          lVar10 = lVar8;
          plVar11 = plVar9;
          if (plVar1 == plVar6) break;
          goto LAB_ffffff800825573c;
        }
        bVar3 = true;
        lVar10 = lVar8;
      }
      else {
        lVar8 = plVar11[0x25];
        plVar2 = (long *)plVar11[0x26];
        *(long **)(lVar8 + 8) = plVar2;
        *plVar2 = lVar8;
        plVar11[0x25] = (long)plVar6;
        plVar11[0x26] = (long)plVar6;
        iVar4 = FUN_ffffff800826f530(0,plVar11 + 10);
        if (iVar4 == 0) {
          FUN_ffffff8008255600(plVar11);
        }
      }
      plVar6 = plVar9 + 0x25;
      plVar2 = (long *)(plVar9[0x25] + -0x128);
      plVar11 = plVar9;
    } while (plVar1 != plVar6);
    if (bVar3) {
      uVar7 = FUN_ffffff8008090158(lVar10);
      FUN_ffffff8008092968(param_1 + -0x30,uVar7);
    }
  }
  FUN_ffffff8008684008(*(undefined8 *)(param_1 + -0x120),uVar5);
  return;
}

