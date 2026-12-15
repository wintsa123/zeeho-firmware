// 功能：功能未能确认；检查 uVar4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083d0b10
// address: 0xffffff80083d0b10
// body: available
// range: 0xffffff80083d0b10-0xffffff80083d0c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d0b10(long param_1,int param_2)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar5 = *(long *)(param_1 + 0x658);
  local_28 = 0;
  local_50 = 1;
  local_18 = 0;
  uStack_10 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_48._0_3_ = CONCAT12((char)((uint)param_2 >> 8),CONCAT11((char)param_2,0x60));
  uVar1 = CONCAT13((char)((uint)param_2 >> 0x10),(undefined3)local_48);
  local_48 = (ulong)CONCAT16(3,(uint6)uVar1);
  local_20 = 0xd0;
  local_30 = 0;
  local_8 = 0;
  iVar3 = (**(code **)(lVar5 + 0x200))(param_1 + -0x28,&local_50);
  if (iVar3 != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c38f0,s_aw_rawnand_chip_erase_ffffff80086f3528,
               s_aw_rawnand_chip_erase_ffffff80086f3528,0x60,param_2);
  }
  iVar3 = (**(code **)(lVar5 + 0x200))(param_1 + -0x28,&local_28);
  if (iVar3 != 0) {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c38f0,s_aw_rawnand_chip_erase_ffffff80086f3528,
               s_aw_rawnand_chip_erase_ffffff80086f3528,0xd0,param_2);
  }
  cVar2 = (**(code **)(param_1 + 0x5b8))(param_1);
  if (cVar2 == '\0') {
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c3928,s_aw_rawnand_chip_erase_ffffff80086f3528,0xd0,param_2);
  }
  uVar4 = (**(code **)(param_1 + 0x5c0))(param_1);
  if ((uVar4 & 1) != 0) {
    iVar3 = 0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c3970,s_aw_rawnand_chip_erase_ffffff80086f3528,
               s_aw_rawnand_chip_erase_ffffff80086f3528,
               param_2 >> (*(uint *)(param_1 + 0x4cc) & 0x1f));
  }
  return iVar3;
}

