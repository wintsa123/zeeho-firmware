// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_ffffff800828fa38
// address: 0xffffff800828fa38
// body: available
// range: 0xffffff800828fa38-0xffffff800828fb2b inclusive
// range: 0xffffff800828fb30-0xffffff800828fb4b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800828fa38(long param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  
  if (param_1 == 0) {
    return 0xfffffffe;
  }
  lVar7 = *(long *)(param_1 + 0x38);
  if (lVar7 == 0) {
    uVar5 = 0xfffffffe;
  }
  else {
    *(undefined8 *)(param_1 + 0x10) = 0;
    *(undefined8 *)(param_1 + 0x28) = 0;
    *(undefined8 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x48) = 2;
    *(undefined4 *)(lVar7 + 0x28) = 0;
    *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)(lVar7 + 0x10);
    if (*(int *)(lVar7 + 0x2c) < 0) {
      uVar6 = 0x2a;
      *(undefined4 *)(lVar7 + 0x2c) = 0;
    }
    else {
      uVar6 = 0x2a;
      if (*(int *)(lVar7 + 0x2c) != 0) {
        uVar6 = 0x71;
      }
    }
    *(undefined4 *)(lVar7 + 8) = uVar6;
    *(undefined8 *)(param_1 + 0x50) = 1;
    *(undefined4 *)(lVar7 + 0x34) = 0;
    FUN_ffffff8008291258(lVar7);
    *(ulong *)(lVar7 + 0x50) = (ulong)*(uint *)(lVar7 + 0x38) << 1;
    *(undefined2 *)(*(long *)(lVar7 + 0x60) + (ulong)(*(int *)(lVar7 + 0x6c) - 1) * 2) = 0;
    FUN_ffffff8008270600(*(undefined8 *)(lVar7 + 0x60),0,(ulong)(*(int *)(lVar7 + 0x6c) - 1) << 1);
    *(undefined4 *)(lVar7 + 0x68) = 0;
    *(undefined8 *)(lVar7 + 0x80) = 0;
    *(undefined4 *)(lVar7 + 0x88) = 2;
    lVar4 = (long)*(int *)(lVar7 + 0xac) * 0x10;
    *(undefined4 *)(lVar7 + 0x9c) = 0;
    *(undefined4 *)(lVar7 + 0xa0) = 2;
    *(undefined4 *)(lVar7 + 0x90) = 0;
    *(undefined4 *)(lVar7 + 0x94) = 0;
    uVar3 = *(ushort *)(&DAT_ffffff80086c5768 + lVar4);
    uVar5 = 0;
    uVar1 = *(ushort *)(&DAT_ffffff80086c576a + lVar4);
    uVar2 = *(ushort *)(&DAT_ffffff80086c576c + lVar4);
    *(uint *)(lVar7 + 0xa4) = (uint)*(ushort *)(&DAT_ffffff80086c576e + lVar4);
    *(uint *)(lVar7 + 0xa8) = (uint)uVar1;
    *(uint *)(lVar7 + 0xb4) = (uint)uVar3;
    *(uint *)(lVar7 + 0xb8) = (uint)uVar2;
  }
  return uVar5;
}

