// 功能：功能未能确认；检查 param_2 与掩码 0xe 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff8008677eb0
// address: 0xffffff8008677eb0
// body: available
// range: 0xffffff8008677eb0-0xffffff8008677fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_ffffff8008677eb0(undefined8 param_1,uint param_2,long param_3,byte param_4,char param_5)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  FUN_ffffff8008014090();
  if (param_5 == '\0') {
    bVar2 = FUN_ffffff8008608158(param_1,param_2);
  }
  else {
    bVar2 = 0x1f;
    if ((param_2 & 0xe) != 0) {
      bVar2 = 0x1c;
    }
    if ((param_2 >> 4 & 1) != 0) {
      bVar2 = bVar2 - 3;
    }
  }
  iVar3 = 0;
  if (param_4 <= bVar2) {
    for (; iVar3 < (int)(uint)param_4; iVar3 = iVar3 + uVar4 + 1) {
      cVar1 = *(char *)(param_3 + iVar3 + 1);
      if (cVar1 == '\x01') {
        uVar4 = param_2 & 0xe;
        if (param_5 == '\0') {
          return 0;
        }
joined_r0xffffff8008677f54:
        if (uVar4 != 0) {
          return 0;
        }
      }
      else {
        uVar4 = param_2 & 0x10;
        if (((cVar1 == '\n') || (uVar4 = param_2 & 0x40, (byte)(cVar1 - 8U) < 2)) ||
           (uVar4 = param_2 & 0x20, cVar1 == '\x19')) goto joined_r0xffffff8008677f54;
      }
      uVar4 = (uint)*(byte *)(param_3 + iVar3);
      if ((int)(uint)param_4 <= (int)(iVar3 + uVar4)) {
        return 0;
      }
    }
    iVar3 = 1;
  }
  return iVar3;
}

