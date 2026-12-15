// 功能：功能未能确认；检查 uVar5 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083a5f90
// address: 0xffffff80083a5f90
// body: available
// range: 0xffffff80083a5f90-0xffffff80083a60a3 inclusive
// range: 0xffffff80083a60a8-0xffffff80083a60eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_ffffff80083a5f90(long param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  FUN_ffffff8008014090();
  uVar6 = *(undefined8 *)(param_1 + 0xa0);
  iVar3 = FUN_ffffff800828abe0(param_3,0x10,&DAT_ffffff8008ad0d8c);
  if (iVar3 != 0) {
    FUN_ffffff8008371618(param_1,s_kstrtoint_fail__ffffff80087be098);
    return (long)iVar3;
  }
  uVar1 = _DAT_ffffff8008ad0d8c & 0xff;
  uVar2 = _DAT_ffffff8008ad0d8c & 3;
  iVar3 = (int)_DAT_ffffff8008ad0d8c >> 8;
  FUN_ffffff80083717d0(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
  uVar5 = 0;
  FUN_ffffff80083717d0(param_1,s_read_start_add_0x_x_count_0x_x_ffffff80087be170,iVar3,uVar1);
  do {
    while( true ) {
      uVar5 = uVar5 + 1;
      uVar4 = FUN_ffffff80083a5c78(uVar6,iVar3);
      FUN_ffffff80083717d0(param_1,s_0x_x__0x_04x_ffffff80087be190,iVar3,uVar4);
      if (uVar1 != uVar5) break;
      FUN_ffffff80083717d0(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
      if (uVar2 != 0) {
        return param_4;
      }
LAB_ffffff80083a6070:
      FUN_ffffff80083717d0(param_1,s_err__u_skip__u_irq__llu_vsync__u_ffffff80087aa768 + 0x30);
      iVar3 = iVar3 + 1;
      if ((int)uVar1 <= (int)uVar5) {
        return param_4;
      }
    }
    if ((uVar5 & 3) == 0) goto LAB_ffffff80083a6070;
    iVar3 = iVar3 + 1;
    if ((int)uVar1 <= (int)uVar5) {
      return param_4;
    }
  } while( true );
}

