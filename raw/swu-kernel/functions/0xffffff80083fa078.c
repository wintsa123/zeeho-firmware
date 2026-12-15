// 功能：功能未能确认；检查 uVar7 与掩码 2 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083fa078
// address: 0xffffff80083fa078
// body: available
// range: 0xffffff80083fa078-0xffffff80083fa0cb inclusive
// range: 0xffffff80083fa0d0-0xffffff80083fa27b inclusive
// range: 0xffffff80083fa280-0xffffff80083fa29f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083fa078(long param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  uint uVar8;
  
  FUN_ffffff8008014090();
  uVar7 = *(uint *)(param_1 + 0x348);
  if (((uVar7 == 0) || (uVar8 = FUN_ffffff80083f7538(param_1,0x3c,7), (int)uVar8 < 1)) ||
     (uVar8 == (uVar8 & (uVar7 ^ 0xffffffff)))) {
    iVar2 = *(int *)(param_1 + 0x34c);
    bVar5 = false;
  }
  else {
    bVar5 = true;
    FUN_ffffff80083f77b8(param_1,0x3c,7);
    iVar2 = *(int *)(param_1 + 0x34c);
  }
  if (iVar2 == 1) {
    uVar7 = *(uint *)(param_1 + 0x340) & *(uint *)(param_1 + 0x33c);
    *(uint *)(param_1 + 0x340) = uVar7;
    uVar8 = FUN_ffffff80083fbc38
                      (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),4);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    uVar4 = (uVar7 & 1) << 5;
    uVar1 = uVar4 | 0x40;
    if ((uVar7 & 2) == 0) {
      uVar1 = uVar4;
    }
    uVar4 = uVar1 | 0x80;
    if ((uVar7 & 4) == 0) {
      uVar4 = uVar1;
    }
    uVar1 = uVar4 | 0x100;
    if ((uVar7 & 8) == 0) {
      uVar1 = uVar4;
    }
    uVar4 = uVar1 | 0x400;
    if ((uVar7 & 0x2000) == 0) {
      uVar4 = uVar1;
    }
    uVar1 = uVar4 | 0x800;
    if ((uVar7 & 0x4000) == 0) {
      uVar1 = uVar4;
    }
    if (uVar8 == (uVar8 & 0xfffff01f | uVar1)) {
      bVar6 = false;
    }
    else {
      uVar8 = FUN_ffffff80083fbd48
                        (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),4);
      bVar6 = true;
      if ((int)uVar8 < 0) {
        return uVar8;
      }
    }
    uVar8 = FUN_ffffff80083fbc38
                      (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),1);
    if ((int)uVar8 < 0) {
      return uVar8;
    }
    if ((uVar8 >> 8 & 1) != 0) {
      uVar8 = FUN_ffffff80083fbc38
                        (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),9);
      if ((int)uVar8 < 0) {
        return uVar8;
      }
      uVar1 = uVar8 & 0xfffffcff;
      if ((*(uint *)(param_1 + 0x33c) & 0x30) != 0) {
        uVar3 = (uVar7 >> 4 & 1) << 8;
        uVar4 = uVar3 | 0x200;
        if ((uVar7 & 0x20) == 0) {
          uVar4 = uVar3;
        }
        uVar1 = uVar1 | uVar4;
      }
      if (uVar8 != uVar1) {
        uVar7 = FUN_ffffff80083fbd48
                          (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),9);
        if ((int)uVar7 < 0) {
          return uVar7;
        }
        goto LAB_ffffff80083fa1c8;
      }
      uVar7 = FUN_ffffff80083fbd48
                        (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),9,uVar8);
      if ((int)uVar7 < 0) {
        return uVar7;
      }
    }
    if (bVar5 || bVar6) {
LAB_ffffff80083fa1c8:
      uVar7 = FUN_ffffff80083f9f60(param_1);
      return uVar7;
    }
    uVar7 = FUN_ffffff80083fbc38
                      (*(undefined8 *)(param_1 + 0x2b8),*(undefined4 *)(param_1 + 0x2d8),0);
    if (-1 < (int)uVar7) {
      if ((uVar7 & 0x1400) != 0x1000) goto LAB_ffffff80083fa1c8;
      uVar7 = 0;
    }
  }
  else {
    uVar7 = FUN_ffffff80083f9ed8(param_1);
  }
  return uVar7;
}

