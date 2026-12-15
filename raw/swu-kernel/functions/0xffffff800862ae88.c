// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x16 处的操作。
// rea decompile_all
// name: FUN_ffffff800862ae88
// address: 0xffffff800862ae88
// body: available
// range: 0xffffff800862ae88-0xffffff800862afc3 inclusive
// range: 0xffffff800862afc8-0xffffff800862afe3 inclusive
// range: 0xffffff800862afe8-0xffffff800862aff7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800862ae88(undefined8 param_1,long param_2)

{
  long lVar1;
  undefined1 *puVar2;
  ushort uVar3;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  lVar1 = FUN_ffffff800862add8(*(undefined8 *)(param_2 + 0x558),*(undefined1 *)(param_2 + 0xba));
  if (lVar1 == 0) {
    return 0;
  }
  uVar3 = *(ushort *)(lVar1 + 0x18);
  if (uVar3 == 0) {
    *(undefined2 *)(lVar1 + 0x16) = 0;
    *(undefined2 *)(lVar1 + 0x18) = *(undefined2 *)(lVar1 + 0x1a);
    FUN_ffffff800862ac50();
    return 1;
  }
  if (0xf8 < uVar3) {
    uVar3 = 0xf8;
  }
  puVar2 = (undefined1 *)FUN_ffffff8008150d68(uVar3 + 5,0x24080c0);
  if (puVar2 == (undefined1 *)0x0) {
    FUN_ffffff800862ac50(lVar1);
  }
  else {
    *puVar2 = (char)*(undefined2 *)(param_2 + 0x30);
    *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(lVar1 + 0x16);
    *(undefined2 *)(puVar2 + 3) = *(undefined2 *)(lVar1 + 0x18);
    FUN_ffffff8008270300(puVar2 + 5,*(undefined8 *)(lVar1 + 0x20),uVar3);
    *(ushort *)(lVar1 + 0x16) = uVar3 + *(short *)(lVar1 + 0x16);
    *(ushort *)(lVar1 + 0x18) = *(short *)(lVar1 + 0x18) - uVar3;
    FUN_ffffff800862ac50(lVar1);
    FUN_ffffff8008623bb8(auStack_28,param_1);
    FUN_ffffff8008624aa0(auStack_28,0x140b,uVar3 + 5,puVar2);
    FUN_ffffff8008623c38(auStack_28,FUN_ffffff800862b4e8);
    FUN_ffffff8008151e68(puVar2);
  }
  return 0;
}

