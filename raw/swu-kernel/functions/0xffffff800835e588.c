// 功能：功能未能确认；可见将 0 写入 _DAT_ffffff8008acfc40 的操作。
// rea decompile_all
// name: FUN_ffffff800835e588
// address: 0xffffff800835e588
// body: available
// range: 0xffffff800835e588-0xffffff800835e723 inclusive
// range: 0xffffff800835e728-0xffffff800835e753 inclusive
// range: 0xffffff800835e758-0xffffff800835e783 inclusive
// range: 0xffffff800835e788-0xffffff800835e803 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff800835e588(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  
  FUN_ffffff8008014090();
  uVar1 = param_1[10];
  uVar2 = param_1[0xb];
  if ((*param_1 & 0x280) == 0) {
    uVar3 = param_1[8];
    uVar7 = uVar1;
    uVar8 = uVar2;
  }
  else {
    uVar3 = param_1[8];
    uVar7 = uVar2;
    uVar8 = uVar1;
  }
  if ((-1 < (int)uVar3) || (-uVar3 <= uVar1)) {
    uVar4 = param_1[9];
    if ((int)uVar4 < 0) {
      if (uVar2 < -uVar4) goto LAB_ffffff800835e704;
      uVar5 = param_1[0x13];
    }
    else {
      uVar5 = param_1[0x13];
    }
    if ((int)uVar5 < 0) {
      if (uVar7 < -uVar5) goto LAB_ffffff800835e704;
      uVar6 = param_1[0x14];
    }
    else {
      uVar6 = param_1[0x14];
    }
    if ((((((-1 < (int)uVar6) || (-uVar6 <= uVar8)) &&
          (((int)uVar3 < 1 || (uVar3 <= param_1[4] - 1)))) &&
         (((int)uVar4 < 1 || (uVar4 <= param_1[5] - 1)))) &&
        (((int)uVar5 < 1 || (uVar5 <= param_1[0xf] - 1)))) &&
       (((int)uVar6 < 1 || (uVar6 <= param_1[0x10] - 1)))) {
      if (((int)uVar3 < 0) && (-uVar3 < uVar1)) {
        param_1[8] = 0;
        param_1[10] = uVar3 + uVar1;
      }
      else if (param_1[4] < uVar1 + uVar3) {
        param_1[10] = param_1[4] - uVar3;
      }
      if (((int)uVar4 < 0) && (-uVar4 < uVar2)) {
        param_1[9] = 0;
        param_1[0xb] = uVar4 + uVar2;
      }
      else if (param_1[5] < uVar2 + uVar4) {
        param_1[0xb] = param_1[5] - uVar4;
      }
      if (((int)uVar5 < 0) && (-uVar5 < uVar7)) {
        param_1[8] = -uVar5;
        param_1[10] = uVar5 + uVar7;
        param_1[0x13] = 0;
      }
      else if (param_1[0xf] < uVar7 + uVar5) {
        param_1[10] = param_1[0xf] - uVar5;
      }
      if (((int)uVar6 < 0) && (-uVar6 < uVar8)) {
        param_1[9] = -uVar6;
        param_1[0xb] = uVar8 + uVar6;
        param_1[0x14] = 0;
      }
      else if (param_1[0x10] < uVar8 + uVar6) {
        param_1[0xb] = param_1[0x10] - uVar6;
      }
      _DAT_ffffff8008acfc40 = 0;
      FUN_ffffff8008681820(0xffffff8008acfbd8);
      if (1 < _DAT_ffffff8008acfc00) {
        param_1[0x14] = param_1[0x14] + param_1[0xb];
      }
      FUN_ffffff8008681908(0xffffff8008acfbd8);
      uVar9 = FUN_ffffff8008365320(param_1,_DAT_ffffff8008acfc00);
      return uVar9;
    }
  }
LAB_ffffff800835e704:
  FUN_ffffff80080fcfec(&DAT_ffffff80087b6268);
  return 0xffffffea;
}

