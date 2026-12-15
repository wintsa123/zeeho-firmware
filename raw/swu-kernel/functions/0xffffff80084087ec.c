// 功能：功能未能确认；可见返回表达式 psVar3 + 0x2c。
// rea decompile_all
// name: FUN_ffffff80084087ec
// address: 0xffffff80084087ec
// body: available
// range: 0xffffff80084087ec-0xffffff80084088cb inclusive
// range: 0xffffff80084088d0-0xffffff80084088f3 inclusive
// range: 0xffffff80084088f8-0xffffff8008408917 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_ffffff80084087ec(long param_1,undefined8 param_2)

{
  long *plVar1;
  int iVar2;
  short *psVar3;
  long *plVar4;
  short *psVar5;
  
  FUN_ffffff8008014090();
  psVar3 = (short *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0xf0);
  if (psVar3 == (short *)0x0) {
    return (short *)&DAT_fffffffffffffff4;
  }
  iVar2 = FUN_ffffff8008408770(param_2,psVar3);
  if (iVar2 == 0) {
    FUN_ffffff80081df4f0(psVar3 + 0x2c,param_2,&DAT_ffffff8008a5ba68);
    plVar4 = *(long **)(param_1 + 0x150);
    plVar1 = (long *)(param_1 + 0x150);
    if (plVar1 == plVar4) {
LAB_ffffff80084088b4:
      plVar4 = *(long **)(param_1 + 0x158);
      *(short **)(param_1 + 0x158) = psVar3 + 0x70;
      *(long **)(psVar3 + 0x70) = plVar1;
      *(long **)(psVar3 + 0x74) = plVar4;
      *plVar4 = (long)(psVar3 + 0x70);
      return psVar3 + 0x2c;
    }
    if ((short)plVar4[-0x1c] != *psVar3) {
      iVar2 = 0;
      do {
        plVar4 = (long *)*plVar4;
        iVar2 = iVar2 + 1;
        if (plVar1 == plVar4) {
          psVar5 = (short *)0xffffffffffffffb5;
          if (1 < iVar2) goto LAB_ffffff80084088d4;
          goto LAB_ffffff80084088b4;
        }
      } while (*(short *)(plVar4 + -0x1c) != *psVar3);
    }
    psVar5 = (short *)0xffffffffffffffef;
  }
  else {
    psVar5 = (short *)(long)iVar2;
  }
LAB_ffffff80084088d4:
  FUN_ffffff8008151e68(psVar3);
  return psVar5;
}

