// 功能：功能未能确认；可见将 0 写入 uVar5 偏移 0xf8 处的操作。
// rea decompile_all
// name: FUN_ffffff8008070878
// address: 0xffffff8008070878
// body: available
// range: 0xffffff8008070878-0xffffff80080708f3 inclusive
// range: 0xffffff80080708f8-0xffffff8008070983 inclusive
// range: 0xffffff8008070988-0xffffff80080709a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008070878(ulong *param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  ulong uVar5;
  
  uVar1 = 0xffffffff;
  FUN_ffffff8008014090();
  uVar5 = param_1[0xb];
  *(ulong *)(uVar5 + 0x38) = (ulong)*(uint *)(*(long *)(uVar5 + 8) + 0x80) * 1000;
  *(ulong *)(uVar5 + 0x40) = (ulong)*(uint *)(*(long *)(uVar5 + 8) + 0x84) * 1000;
  FUN_ffffff8008070458(uVar5);
  *(undefined1 *)(uVar5 + 0xf8) = 0;
  *(undefined1 *)(uVar5 + 0xf9) = 0;
  *(undefined8 *)(uVar5 + 0x28) = 0;
  *(undefined4 *)(uVar5 + 0x48) = 0xffffffff;
  *(undefined4 *)(uVar5 + 0x4c) = 0;
  while( true ) {
    uVar1 = FUN_ffffff80082858d0(param_1,4,(long)(int)(uVar1 + 1));
    if (DAT_ffffff80089bda00 <= uVar1) break;
    lVar4 = (&DAT_ffffff80089be8c8)[uVar1];
    *(undefined8 *)(&DAT_ffffff800897cbb0 + lVar4) = 0;
    *(undefined8 *)(&DAT_ffffff800897cbb8 + lVar4) = 0;
    *(undefined8 *)(&DAT_ffffff800897cbe0 + lVar4) = 0;
    *(undefined8 *)(&DAT_ffffff800897cbe8 + lVar4) = 0;
    *(undefined8 *)(&DAT_ffffff800897cbc0 + lVar4) = 0;
    *(undefined8 *)(&DAT_ffffff800897cbc8 + lVar4) = 0;
    *(undefined8 *)(&DAT_ffffff800897cbd0 + lVar4) = 0;
    *(undefined8 *)(&DAT_ffffff800897cbd8 + lVar4) = 0;
    *(ulong *)(&DAT_ffffff800897cbb8 + lVar4) = uVar5;
    *(undefined4 *)(&DAT_ffffff800897cbe8 + lVar4) = 2;
    *(undefined8 *)(&DAT_ffffff800897cbf0 + lVar4) = 0;
    *(ulong *)(&DAT_ffffff800897cbc8 + lVar4) = (ulong)(uint)param_1[5];
    uVar2 = FUN_ffffff800828b4a8(*param_1 & 0xf);
    pcVar3 = FUN_ffffff8008071128;
    if (uVar2 < 2) {
      pcVar3 = FUN_ffffff8008070b98;
    }
    FUN_ffffff80080703c8(uVar1,&DAT_ffffff800897cbb0 + lVar4,pcVar3);
  }
  return 0;
}

