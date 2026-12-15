// 功能：功能未能确认；可见将 5 写入 param_1 偏移 0x32 处的操作。
// rea decompile_all
// name: FUN_ffffff80085f6124
// address: 0xffffff80085f6124
// body: available
// range: 0xffffff80085f6124-0xffffff80085f6127 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80085f6124(long param_1,undefined2 param_2)

{
  byte bVar1;
  uint uVar2;
  undefined2 *puVar3;
  undefined2 uStack_18;
  undefined4 uStack_16;
  undefined4 uStack_12;
  undefined2 uStack_e;
  ushort uStack_c;
  undefined1 uStack_a;
  undefined2 uStack_9;
  
  FUN_ffffff8008014090();
  uStack_c = *(ushort *)(param_1 + 0x6a);
  bVar1 = *(char *)(param_1 + 0x38) + 1;
  *(undefined2 *)(param_1 + 0x32) = 5;
  *(undefined1 *)(param_1 + 0x37) = 1;
  *(byte *)(param_1 + 0x38) = bVar1;
  uStack_16 = 8000;
  uStack_12 = 8000;
  uVar2 = (uint)bVar1;
  if ((uStack_c & 3) == 0) {
    if (*(char *)(*(long *)(param_1 + 0x560) + 0x3f) < '\0') {
      if (5 < bVar1) {
        return 0;
      }
      puVar3 = (undefined2 *)(&DAT_ffffff800870cce8 + (long)(int)(bVar1 - 1) * 6);
    }
    else {
      if (2 < bVar1) {
        return 0;
      }
      puVar3 = (undefined2 *)(&DAT_ffffff800870cd08 + (long)(int)(uVar2 - 1) * 6);
    }
  }
  else {
    if ((uStack_c & 3) != 3) {
      return 0;
    }
    if (2 < uVar2) {
      return 0;
    }
    puVar3 = (undefined2 *)(&DAT_ffffff800870ccd8 + (long)(int)(uVar2 - 1) * 6);
  }
  uStack_a = *(undefined1 *)(puVar3 + 2);
  uStack_9 = *puVar3;
  uStack_e = puVar3[1];
  uStack_18 = param_2;
  uVar2 = FUN_ffffff80085f5208(*(undefined8 *)(param_1 + 0x540),0x428,0x11,&uStack_18);
  return ~uVar2 >> 0x1f;
}

