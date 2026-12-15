// 功能：功能未能确认；可见将 0 写入 lVar12 偏移 0x100 处的操作。
// rea decompile_all
// name: FUN_ffffff80082f85c0
// address: 0xffffff80082f85c0
// body: available
// range: 0xffffff80082f85c0-0xffffff80082f864b inclusive
// range: 0xffffff80082f8650-0xffffff80082f867b inclusive
// range: 0xffffff80082f8680-0xffffff80082f87f3 inclusive
// range: 0xffffff80082f87f8-0xffffff80082f882f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80082f85c0(ulong param_1,ulong param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  
  param_1 = param_1 & 0xffffffff;
  param_2 = param_2 & 0xffffffff;
  FUN_ffffff8008014090();
  lVar1 = param_1 * 0x360 + param_2 * 0x90;
  lVar2 = lVar1 + -0x7ff75385b8;
  if (*(int *)(lVar1 + -0x7ff7538538) == 1) {
    FUN_ffffff80082f8128(param_1,param_2,param_3);
    lVar7 = FUN_ffffff80082f2fb8(param_1);
    lVar12 = *(long *)(lVar1 + -0x7ff7538590);
    lVar7 = *(long *)(lVar7 + 0x38) + param_2 * 0xe0;
    if (*(char *)(lVar7 + 2) == '\0') {
      *(undefined4 *)(lVar12 + 0x100) = 0;
      (**(code **)(lVar1 + -0x7ff7538530))(lVar2,1,1);
    }
    else {
      lVar11 = *param_3;
      *(uint *)(lVar12 + 0x58) = *(uint *)(lVar11 + 0x110) & 7;
      (**(code **)(lVar1 + -0x7ff7538530))(lVar2,0,1);
      uVar8 = 2;
      *(uint *)(lVar12 + 0x100) = (*(uint *)(lVar11 + 0xf4) & 0xf) << 4 | 3;
      uVar5 = *(uint *)(lVar11 + 0x9c);
      uVar3 = *(uint *)(lVar11 + 0xa4);
      uVar10 = uVar5;
      if (uVar5 < uVar3) {
        uVar10 = uVar3;
      }
      if (((uVar10 < 0x800) && (uVar8 = 3, uVar10 < 0x401)) && (uVar8 = 4, uVar10 < 0x201)) {
        uVar8 = 8;
      }
      *(undefined4 *)(lVar12 + 0x110) = uVar8;
      uVar10 = *(uint *)(lVar11 + 0xfc);
      if (*(int *)(lVar11 + 0xf4) == 1) {
        uVar9 = *(uint *)(lVar11 + 0xf8);
        uVar4 = 0;
        if (uVar10 << 1 != 0) {
          uVar4 = (uVar5 << 8) / (uVar10 << 1);
        }
      }
      else {
        uVar4 = 0;
        if (uVar10 != 0) {
          uVar4 = (uVar5 << 8) / uVar10;
        }
        uVar9 = *(uint *)(lVar11 + 0xf8) << 1;
        if (*(int *)(lVar11 + 0xf4) != 2) {
          uVar9 = *(uint *)(lVar11 + 0xf8);
        }
      }
      uVar10 = 0;
      uVar5 = 0;
      if (uVar9 != 0) {
        uVar5 = (uVar3 << 8) / uVar9;
      }
      *(uint *)(lVar12 + 0x130) = uVar4 & 0xffff | uVar5 << 0x10;
      if (*(int *)(lVar7 + 0x6c) != 0) {
        uVar10 = *(int *)(lVar7 + 0x6c) - 1U & 0x1fff;
      }
      uVar5 = 0;
      if (*(int *)(lVar7 + 0x70) != 0) {
        uVar5 = (*(int *)(lVar7 + 0x70) + -1) * 0x10000 & 0x1fff0000;
      }
      *(uint *)(lVar12 + 0x128) = uVar10 | uVar5;
      *(int *)(lVar12 + 0x134) = (int)*(undefined8 *)(lVar11 + 0x108);
      *(undefined4 *)(lVar12 + 0x138) = *(undefined4 *)(lVar11 + 0x10c);
      *(uint *)(lVar12 + 0x13c) =
           (*(uint *)(lVar11 + 0xf8) & 0xff) << 8 | (uint)*(byte *)(lVar11 + 0xfc);
      (**(code **)(param_1 * 0x360 + param_2 * 0x90 + -0x7ff7538530))(lVar2,1);
    }
  }
  else if (*(int *)(lVar1 + -0x7ff7538538) == 2) {
    uVar6 = FUN_ffffff80082f8128(param_1,param_2,param_3);
    return uVar6;
  }
  return 0;
}

