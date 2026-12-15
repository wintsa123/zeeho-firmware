// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_ffffff80085d68a8
// address: 0xffffff80085d68a8
// body: available
// range: 0xffffff80085d68a8-0xffffff80085d69c3 inclusive
// range: 0xffffff80085d69c8-0xffffff80085d6a43 inclusive
// range: 0xffffff80085d6a48-0xffffff80085d6a67 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80085d68a8(long param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined1 auStack_10 [16];
  
  puVar5 = (undefined8 *)0x0;
  FUN_ffffff8008014090();
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    puVar5 = *(undefined8 **)(param_1 + 0x2a8);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  lVar4 = 0;
  *(undefined1 *)((long)param_2 + 0xe) = *(undefined1 *)(param_1 + 0x149);
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  param_2[5] = *(undefined8 *)(param_1 + 0x38);
  param_2[6] = uVar2;
  uVar2 = puVar5[1];
  param_2[7] = *puVar5;
  param_2[8] = uVar2;
  uVar1 = *(uint *)(puVar5 + 6);
  *(uint *)(param_2 + 9) = uVar1;
  if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
    lVar4 = *(long *)(param_1 + 0x2a8);
  }
  if ((*(byte *)(lVar4 + 0x49) >> 1 & 1) != 0) {
    *(uint *)(param_2 + 9) = uVar1 | 0x2000;
  }
  *(undefined4 *)param_2 = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(param_2 + 1) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined2 *)((long)param_2 + 0x4e) = *(undefined2 *)(param_1 + 0x2b8);
  *(undefined2 *)((long)param_2 + 0x4c) = *(undefined2 *)(param_1 + 0xc);
  *(undefined4 *)((long)param_2 + 0x24) = *(undefined4 *)(param_1 + 0x1c4);
  FUN_ffffff8008086b80();
  uVar2 = FUN_ffffff80085d1f50(param_2,puVar5[0xe],auStack_10);
  FUN_ffffff8008086d88();
  uVar3 = FUN_ffffff80084c4be8(param_1,*(undefined4 *)(puVar5 + 10));
  if ((uVar3 == 0) &&
     (uVar3 = FUN_ffffff80085a2a80(param_1,param_2,uVar2), uVar3 < 0xfffffffffffff001)) {
    lVar4 = 0;
    if ((1 << (ulong)(*(byte *)(param_1 + 0x12) & 0x1f) & 0xffffefbfU) != 0) {
      lVar4 = *(long *)(param_1 + 0x2a8);
    }
    if ((*(uint *)(uVar3 + 0x114) >> 0x1e & 1) == 0) {
      uVar7 = uVar3;
      if (((*(ushort *)(uVar3 + 0x60) >> 4 & 1) != 0) && (*(ulong *)(uVar3 + 0x40) != 0)) {
        uVar7 = *(ulong *)(uVar3 + 0x40);
      }
    }
    else {
      uVar7 = *(ulong *)(uVar3 + 0x40);
    }
    FUN_ffffff8008086b80();
    if (*(long *)(uVar7 + 0xa8) == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(*(long *)(uVar7 + 0xa8) + 0x24);
    }
    FUN_ffffff8008086d88();
    *(undefined4 *)(lVar4 + 0x50) = uVar6;
    FUN_ffffff80084c4b00(param_1,uVar3);
    *(undefined8 *)(lVar4 + 0x28) = 0;
  }
  return uVar3;
}

