// 功能：功能未能确认；检查 *pbVar3 与掩码 0xdf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800887d270
// address: 0xffffff800887d270
// body: available
// range: 0xffffff800887d270-0xffffff800887d35f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_ffffff800887d270(undefined8 param_1)

{
  bool bVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  int local_30;
  byte local_2c;
  undefined2 local_28;
  int local_24;
  int local_20;
  long local_18;
  long local_10;
  ulong local_8;
  
  pcVar2 = (char *)FUN_ffffff8008271280(param_1,5,&local_30);
  if (pcVar2 == (char *)0x0) {
    bVar1 = false;
  }
  else {
    bVar1 = false;
    if (*pcVar2 != '\0') {
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      if ((((0 < local_30) && (local_8 = (ulong)local_2c << 0x10, local_30 != 1)) &&
          (local_8 = (ulong)CONCAT12(local_2c,local_28), local_30 != 2)) &&
         (local_18 = (long)local_24, local_30 != 3)) {
        local_10 = (long)local_20;
      }
      iVar4 = 0;
      pbVar3 = &DAT_ffffff8008ad65c0;
      do {
        if ((*pbVar3 & 0xdf) == 0) {
          pbVar3[0] = 0;
          pbVar3[1] = 0;
          pbVar3[2] = 0;
          pbVar3[3] = 0;
          pbVar3[4] = 0;
          pbVar3[5] = 0;
          pbVar3[6] = 0;
          pbVar3[7] = 0;
          pbVar3[8] = 0;
          pbVar3[9] = 0;
          pbVar3[10] = 0;
          pbVar3[0xb] = 0;
          pbVar3[0xc] = 0;
          pbVar3[0xd] = 0;
          pbVar3[0xe] = 0;
          pbVar3[0xf] = 0;
          FUN_ffffff8008278a58(pbVar3,pcVar2,0x10);
          *(ulong *)(pbVar3 + 0x20) = local_8;
          *(long *)(pbVar3 + 0x10) = local_18;
          *(long *)(pbVar3 + 0x18) = local_10;
          break;
        }
        iVar4 = iVar4 + 1;
        pbVar3 = pbVar3 + 0x28;
      } while (iVar4 != 8);
      bVar1 = iVar4 < 8;
    }
  }
  return bVar1;
}

