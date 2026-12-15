// 功能：功能未能确认；可见将 0x2cf 写入 param_2 偏移 4 处的操作。
// rea decompile_all
// name: FUN_ffffff80083f6368
// address: 0xffffff80083f6368
// body: available
// range: 0xffffff80083f6368-0xffffff80083f64f3 inclusive
// range: 0xffffff80083f64f8-0xffffff80083f658f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80083f6368(undefined4 *param_1,long param_2)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  
  FUN_ffffff8008014090();
  uVar9 = *(undefined8 *)(param_1 + 6);
  *(undefined4 *)(param_2 + 4) = 0x2cf;
  if ((*(byte *)(param_1 + 4) >> 2 & 1) != 0) {
    *(undefined4 *)(param_2 + 4) = 0x2ff;
  }
  *(undefined1 *)(param_2 + 0x11) = 0;
  *(undefined1 *)(param_2 + 0xf) = 2;
  uVar1 = *param_1;
  *(undefined1 *)(param_2 + 0x13) = 1;
  *(char *)(param_2 + 0x10) = (char)uVar1;
  *(undefined4 *)(param_2 + 8) = 0x280;
  uVar5 = (**(code **)(param_1 + 8))(uVar9,*param_1,0);
  uVar6 = (**(code **)(param_1 + 8))(uVar9,*param_1,1);
  if ((*(byte *)(param_1 + 4) >> 2 & 1) == 0) {
    uVar10 = 0;
    uVar11 = 0;
  }
  else {
    uVar3 = (**(code **)(param_1 + 8))(uVar9,*param_1,9);
    uVar11 = (ulong)uVar3;
    uVar3 = (**(code **)(param_1 + 8))(uVar9,*param_1,10);
    uVar10 = (ulong)uVar3;
  }
  if ((uVar5 >> 0xc & 1) == 0) {
    *(undefined1 *)(param_2 + 0x12) = 0;
    if ((uVar5 & 0x2040) == 0x40) {
      uVar4 = 1000;
    }
    else {
      uVar4 = 10;
      if ((uVar5 & 0x2000) != 0) {
        uVar4 = 100;
      }
    }
    bVar8 = (byte)(uVar5 >> 8) & 1;
    *(undefined2 *)(param_2 + 0xc) = uVar4;
    *(undefined2 *)(param_2 + 0x1c) = 0;
    *(byte *)(param_2 + 0xe) = bVar8;
    goto LAB_ffffff80083f6444;
  }
  *(undefined1 *)(param_2 + 0x12) = 1;
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
  uVar5 = FUN_ffffff80083f62e8(param_1,4);
  uVar5 = uVar5 | *(uint *)(param_2 + 8);
  *(uint *)(param_2 + 8) = uVar5;
  if ((*(byte *)(param_1 + 4) >> 2 & 1) != 0) {
    uVar2 = ((uint)(uVar11 >> 8) & 1) << 4;
    uVar7 = uVar2 | 0x20;
    if ((uVar11 & 0x200) == 0) {
      uVar7 = uVar2;
    }
    *(uint *)(param_2 + 8) = uVar5 | uVar7;
  }
  if ((uVar6 >> 5 & 1) == 0) {
    uVar11 = 0;
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  else {
    uVar7 = FUN_ffffff80083f62e8(param_1,5);
    uVar6 = ((uint)(uVar10 >> 10) & 1) << 4;
    uVar5 = uVar6 | 0x20;
    if ((uVar10 & 0x800) == 0) {
      uVar5 = uVar6;
    }
    uVar6 = (uVar7 | uVar5) & *(uint *)(param_2 + 8);
    uVar11 = (ulong)uVar6;
    *(uint *)(param_2 + 0x20) = uVar7 | uVar5;
    if ((uVar6 & 0x30) != 0) {
      bVar8 = (byte)(uVar6 >> 5) & 1;
      *(undefined2 *)(param_2 + 0x1c) = 0;
      *(byte *)(param_2 + 0xe) = bVar8;
      *(undefined2 *)(param_2 + 0xc) = 1000;
      goto LAB_ffffff80083f6444;
    }
    if ((uVar6 & 0xc) != 0) {
      bVar8 = (byte)(uVar6 >> 3) & 1;
      *(undefined2 *)(param_2 + 0x1c) = 0;
      *(byte *)(param_2 + 0xe) = bVar8;
      *(undefined2 *)(param_2 + 0xc) = 100;
      goto LAB_ffffff80083f6444;
    }
  }
  bVar8 = (byte)(uVar11 >> 1) & 1;
  *(undefined2 *)(param_2 + 0x1c) = 0;
  *(byte *)(param_2 + 0xe) = bVar8;
  *(undefined2 *)(param_2 + 0xc) = 10;
LAB_ffffff80083f6444:
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfe | bVar8;
  return 0;
}

