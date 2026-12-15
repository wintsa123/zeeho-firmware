// 功能：功能未能确认；检查条件 param_1 == 0。
// rea decompile_all
// name: FUN_ffffff8008328518
// address: 0xffffff8008328518
// body: available
// range: 0xffffff8008328518-0xffffff80083285cb inclusive
// range: 0xffffff80083285d0-0xffffff800832862b inclusive
// range: 0xffffff8008328630-0xffffff800832868b inclusive
// range: 0xffffff8008328690-0xffffff80083286b3 inclusive
// range: 0xffffff80083286b8-0xffffff80083286c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff8008328518(long param_1,undefined8 param_2,undefined4 *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 auStack_20 [32];
  
  FUN_ffffff8008014090();
  lVar2 = FUN_ffffff8008325038(param_1,param_2);
  if (lVar2 != 0) {
    param_1 = *(long *)(lVar2 + 0x20);
    param_2 = *(undefined8 *)(lVar2 + 0x28);
  }
  if (param_1 == 0) {
    lVar2 = 0;
  }
  else {
    if (*(long *)(param_1 + 0x230) != 0) {
      FUN_ffffff800827cb48(auStack_20,0x20,s__s_supply_ffffff80087b2498,param_2);
      lVar2 = FUN_ffffff800846df30(*(undefined8 *)(param_1 + 0x230),auStack_20,0);
      if (lVar2 != 0) {
        lVar2 = FUN_ffffff8008377140
                          (&PTR_s_pufreq_boost_enabled_ffffff800883359f_1_ffffff8008a40e98,0,lVar2,
                           FUN_ffffff8008323b40);
        if ((lVar2 == 0) || (lVar2 + -0x98 == 0)) {
          *param_3 = 0xfffffdfb;
          return 0;
        }
        return lVar2 + -0x98;
      }
      *param_3 = 0xffffffed;
    }
    lVar2 = *(long *)(param_1 + 0x50);
    if (lVar2 == 0) {
      lVar2 = *(long *)(param_1 + 0x10);
    }
  }
  lVar3 = FUN_ffffff8008377140
                    (&PTR_s_pufreq_boost_enabled_ffffff800883359f_1_ffffff8008a40e98,0,param_2,
                     FUN_ffffff80083250d0);
  if ((lVar3 == 0) || (lVar3 = lVar3 + -0x98, lVar3 == 0)) {
    FUN_ffffff8008681820(&DAT_ffffff8008a40f18);
    puVar4 = DAT_ffffff8008a40e88;
    if ((undefined8 **)DAT_ffffff8008a40e88 != &DAT_ffffff8008a40e88) {
      do {
        if ((((puVar4[2] == 0) ||
             ((lVar2 != 0 && (iVar1 = FUN_ffffff8008270830(puVar4[2],lVar2), iVar1 == 0)))) &&
            (iVar1 = FUN_ffffff8008270830(puVar4[3],param_2), iVar1 == 0)) &&
           (lVar3 = FUN_ffffff8008370450(puVar4[4] + 0x98), lVar3 != 0)) {
          FUN_ffffff8008681908(&DAT_ffffff8008a40f18);
          return puVar4[4];
        }
        puVar4 = (undefined8 *)*puVar4;
      } while ((undefined8 **)puVar4 != &DAT_ffffff8008a40e88);
    }
    FUN_ffffff8008681908(&DAT_ffffff8008a40f18);
    lVar3 = 0;
  }
  return lVar3;
}

