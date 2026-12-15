// 功能：功能未能确认；检查 uVar3 与掩码 0xffffffff 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff800847c8f0
// address: 0xffffff800847c8f0
// body: available
// range: 0xffffff800847c8f0-0xffffff800847ca73 inclusive
// range: 0xffffff800847ca78-0xffffff800847ca83 inclusive
// range: 0xffffff800847ca88-0xffffff800847ca9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800847c8f0(long param_1,ulong *param_2)

{
  bool bVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  uint *puVar10;
  
  FUN_ffffff8008014090();
  uVar9 = *(ulong *)(param_1 + 0x3b8);
  puVar10 = *(uint **)(param_1 + 0x3a8);
  if (uVar9 == 0) {
    uVar9 = 0xffffffff;
  }
  uVar2 = (**(code **)(*(long *)(param_1 + 0x2e8) + 0x18))
                    (*(undefined8 *)(param_1 + 0x38),param_1 + 0x388);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (puVar10 == (uint *)0x0) {
LAB_ffffff800847ca78:
    uVar7 = 5;
    uVar5 = 0x5a;
  }
  else {
    uVar5 = *puVar10;
    uVar7 = puVar10[1];
    if (uVar5 == 0) {
      if (uVar7 == 0) goto LAB_ffffff800847ca78;
      bVar1 = false;
      uVar5 = 0x5a;
    }
    else {
      if (uVar7 == 0) {
        uVar7 = 5;
      }
      bVar1 = 100 < uVar5;
    }
    if ((bool)(bVar1 | uVar5 < uVar7)) {
      return 0xffffffea;
    }
  }
  uVar3 = *(ulong *)(param_1 + 0x388);
  if (uVar3 != 0) {
    uVar4 = *(ulong *)(param_1 + 0x390);
    if (uVar3 < 0x1000000 && uVar4 < 0x1000000) {
      uVar6 = uVar4 * 100;
      if (uVar5 * uVar3 < uVar6) goto LAB_ffffff800847ca5c;
    }
    else {
      uVar4 = uVar4 >> 7;
      uVar3 = uVar3 >> 7;
      *(ulong *)(param_1 + 0x390) = uVar4;
      *(ulong *)(param_1 + 0x388) = uVar3;
      uVar6 = uVar4 * 100;
      if (uVar5 * uVar3 < uVar6) goto LAB_ffffff800847ca5c;
    }
    uVar8 = *(ulong *)(param_1 + 0x398);
    if (uVar8 != 0) {
      if ((uVar5 - uVar7) * uVar3 < uVar6) {
        *param_2 = uVar8;
      }
      else {
        uVar6 = (ulong)(uVar5 - (uVar7 >> 1));
        uVar9 = 0;
        if ((uVar3 & 0xffffffff) != 0) {
          uVar9 = (uVar8 * uVar4) / (uVar3 & 0xffffffff);
        }
        uVar3 = 0;
        if (uVar6 != 0) {
          uVar3 = (uVar9 * 100) / uVar6;
        }
        *param_2 = uVar3;
        uVar9 = *(ulong *)(param_1 + 0x3b0);
        if (uVar3 < uVar9 && uVar9 != 0) {
          *param_2 = uVar9;
        }
        uVar9 = *(ulong *)(param_1 + 0x3b8);
        if ((uVar9 != 0) && (uVar9 < *param_2)) {
          *param_2 = uVar9;
        }
      }
      return uVar2;
    }
  }
LAB_ffffff800847ca5c:
  *param_2 = uVar9;
  return uVar2;
}

