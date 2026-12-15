// 功能：功能未能确认；检查 param_1 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083b9278
// address: 0xffffff80083b9278
// body: available
// range: 0xffffff80083b9278-0xffffff80083b9343 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80083b9278(uint param_1,char *param_2)

{
  undefined2 uVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  long lVar5;
  char *pcVar6;
  
  FUN_ffffff8008014090();
  uVar1 = s_Initiator_ffffff80087c02c8._8_2_;
  if ((param_1 & 1) == 0) {
    if ((param_1 >> 1 & 1) != 0) {
      pcVar6 = &DAT_ffffff800879ae00;
      lVar3 = 0;
      pcVar4 = param_2;
LAB_ffffff80083b92d0:
      iVar2 = FUN_ffffff800827cc18
                        (pcVar4,s_pin__d___s____s__s_s_ffffff80087a7998 + 0x10,pcVar6,
                         s_Target_ffffff80087c02d8);
      *(undefined2 *)(param_2 + lVar3 + iVar2) =
           s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768._48_2_;
      return lVar3 + iVar2 + 1;
    }
    lVar3 = 1;
    lVar5 = 0;
  }
  else {
    *(undefined8 *)param_2 = s_Initiator_ffffff80087c02c8._0_8_;
    *(undefined2 *)(param_2 + 8) = uVar1;
    if ((param_1 >> 1 & 1) != 0) {
      pcVar4 = param_2 + 9;
      lVar3 = 9;
      pcVar6 = s_4_s__partition_table_beyond_EOD__ffffff80087a49b1 + 0x1f;
      goto LAB_ffffff80083b92d0;
    }
    lVar3 = 10;
    lVar5 = 9;
  }
  *(undefined2 *)(param_2 + lVar5) = s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768._48_2_;
  return lVar3;
}

