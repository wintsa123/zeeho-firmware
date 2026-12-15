// 功能：功能未能确认；可见将 param_3 写入 param_1 偏移 0x16c 处的操作。
// rea decompile_all
// name: FUN_ffffff80083483a8
// address: 0xffffff80083483a8
// body: available
// range: 0xffffff80083483a8-0xffffff8008348497 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80083483a8(long param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  undefined1 *puVar6;
  
  FUN_ffffff8008014090();
  *(int *)(param_1 + 0x16c) = param_3;
  *(int *)(param_1 + 0x170) = param_2;
  *(int *)(param_1 + 0x174) = param_3 * 2;
  *(int *)(param_1 + 0x1b0) = param_2 * param_3 * 2;
  FUN_ffffff8008347368(param_1);
  *(undefined8 *)(param_1 + 0x1d8) = *(undefined8 *)(param_1 + 0x180);
  FUN_ffffff800833dfb8(param_1);
  lVar5 = 0;
  puVar6 = (undefined1 *)(param_1 + 0x2ac);
  do {
    *puVar6 = (&DAT_ffffff8008a42f28)[lVar5];
    puVar6[1] = (&DAT_ffffff8008a42f38)[lVar5];
    puVar1 = &DAT_ffffff8008a42f48 + lVar5;
    lVar5 = lVar5 + 1;
    puVar6[2] = *puVar1;
    uVar4 = DAT_ffffff8008a42f60;
    uVar3 = DAT_ffffff8008a42f5c;
    uVar2 = DAT_ffffff8008a42f58;
    puVar6 = puVar6 + 3;
  } while (lVar5 != 0x10);
  *(undefined1 *)(param_1 + 0x1bb) = 8;
  *(char *)(param_1 + 0x1b6) = (char)uVar2;
  *(char *)(param_1 + 0x1b9) = (char)uVar3;
  *(char *)(param_1 + 0x1ba) = (char)uVar4;
  FUN_ffffff800806d8e8(param_1 + 0x268,s__vc_>paste_wait_ffffff80087b4308,&DAT_ffffff8008ace7c8);
  FUN_ffffff80083481e0(param_1,param_4);
  return;
}

