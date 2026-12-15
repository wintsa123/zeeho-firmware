// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x170 处的操作。
// rea decompile_all
// name: FUN_ffffff800838cdcc
// address: 0xffffff800838cdcc
// body: available
// range: 0xffffff800838cdcc-0xffffff800838cdcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800838cdcc(long *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  lVar2 = param_1[5];
  if (lVar2 == *(long *)(param_2 + 0x170)) {
    plVar1 = (long *)(param_2 + 0x108);
    plVar4 = *(long **)(param_2 + 0x108);
    if ((plVar1 == *(long **)(param_2 + 0x108)) || (plVar4 != *(long **)(param_2 + 0x110))) {
      if (plVar4 != plVar1 && param_1 == plVar4) {
        do {
          plVar4 = (long *)*plVar4;
        } while (param_1 == plVar4 && plVar4 != plVar1);
      }
      lVar5 = plVar4[2];
      FUN_ffffff8008224840(plVar4[5]);
      FUN_ffffff800838ca28(lVar5,param_2 + 0x178);
      lVar2 = FUN_ffffff80082249f0
                        (_DAT_ffffff8008ad0140,param_1[5],_DAT_ffffff8008ad0140,param_2 + 0x178);
      if (lVar2 == 0) {
        lVar2 = *(long *)(param_1[2] + 0x50);
        if (lVar2 == 0) {
          lVar2 = *(long *)(param_1[2] + 0x10);
        }
        lVar3 = *(long *)(lVar5 + 0x50);
        if (lVar3 == 0) {
          lVar3 = *(long *)(lVar5 + 0x10);
        }
        FUN_ffffff8008371618
                  (lVar5,s__s__Failed_to_rename_link_from____ffffff80087ba2a8,
                   s_opp_migrate_dentry_ffffff80086ebc58,lVar2,lVar3);
      }
      else {
        plVar4[5] = lVar2;
        *(long *)(param_2 + 0x170) = lVar2;
      }
      goto LAB_ffffff800838ce08;
    }
    *(undefined8 *)(param_2 + 0x170) = 0;
    lVar2 = param_1[5];
  }
  FUN_ffffff8008224840(lVar2);
LAB_ffffff800838ce08:
  param_1[5] = 0;
  return;
}

