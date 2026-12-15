// 功能：功能未能确认；检查 uVar2 与掩码 0x38 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800817ace4
// address: 0xffffff800817ace4
// body: available
// range: 0xffffff800817ace4-0xffffff800817ace7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800817ace4(long param_1,char param_2)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined8 uVar6;
  long *****ppppplStack_10;
  long *****ppppplStack_8;
  
  FUN_ffffff8008014090();
  uVar6 = 0;
  ppppplStack_10 = (long *****)&ppppplStack_10;
  ppppplStack_8 = (long *****)&ppppplStack_10;
  FUN_ffffff8008683b40(param_1 + 0x680);
  plVar1 = *(long **)(param_1 + 0x688);
  lVar3 = *plVar1;
  plVar5 = plVar1 + -0x21;
  while ((long *)(param_1 + 0x688) != plVar1) {
    while( true ) {
      plVar4 = (long *)(lVar3 + -0x108);
      plVar1 = plVar5 + 0x10;
      FUN_ffffff8008683b40(plVar1);
      uVar2 = plVar5[0x13];
      if ((uVar2 & 0x38) != 0) break;
      if ((param_2 != '\0' || (uVar2 & 0x807) == 0) && ((int)plVar5[0x28] == 0)) {
        plVar5[0x13] = uVar2 | 0x20;
        FUN_ffffff8008179670(plVar5);
        FUN_ffffff8008683fb8(plVar1);
        ppppplStack_10[1] = (long ****)(plVar5 + 0x1f);
        plVar5[0x1f] = (long)ppppplStack_10;
        plVar5[0x20] = (long)&ppppplStack_10;
        ppppplStack_10 = (long *****)(plVar5 + 0x1f);
        goto LAB_ffffff800817ad74;
      }
      uVar6 = 1;
      FUN_ffffff8008683fb8(plVar1);
      lVar3 = plVar4[0x21];
      plVar5 = plVar4;
      if ((long *)(param_1 + 0x688) == plVar4 + 0x21) goto LAB_ffffff800817ade8;
    }
    FUN_ffffff8008683fb8(plVar1);
LAB_ffffff800817ad74:
    lVar3 = plVar4[0x21];
    plVar5 = plVar4;
    plVar1 = plVar4 + 0x21;
  }
LAB_ffffff800817ade8:
  FUN_ffffff8008683fb8(param_1 + 0x680);
  FUN_ffffff8008179908(&ppppplStack_10);
  return uVar6;
}

