// 功能：功能未能确认；检查 uVar4 与掩码 4 按位与的结果是否为零。
// rea decompile_all
// name: FUN_ffffff80083f7aac
// address: 0xffffff80083f7aac
// body: available
// range: 0xffffff80083f7aac-0xffffff80083f7b23 inclusive
// range: 0xffffff80083f7b28-0xffffff80083f7c6b inclusive
// range: 0xffffff80083f7c70-0xffffff80083f7d53 inclusive
// range: 0xffffff80083f7d58-0xffffff80083f7d73 inclusive
// range: 0xffffff80083f7d78-0xffffff80083f7d9f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff80083f7aac(long param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  int *piVar7;
  int iVar8;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_1 + 0x328) != 1) {
    return 0xffffffa3;
  }
  if (((1 < *(int *)(param_1 + 800) - 1U) && (3 < *(int *)(param_1 + 800) - 7U)) &&
     (*(char *)(param_1 + 0x311) == '\0')) {
    return 0xffffffa3;
  }
  uVar4 = (**(code **)(*(long *)(param_1 + 0x2e0) + 0xe0))(param_1);
  if (uVar4 != 0) {
    return uVar4;
  }
  uVar4 = FUN_ffffff80083f7538(param_1,0x14,3);
  if ((int)uVar4 < 1) {
    return 0xffffffa3;
  }
  uVar1 = (uVar4 >> 1 & 1) << 3;
  uVar5 = uVar1 | 0x20;
  if ((uVar4 & 4) == 0) {
    uVar5 = uVar1;
  }
  uVar1 = uVar5 | 0x1000;
  if ((uVar4 & 8) == 0) {
    uVar1 = uVar5;
  }
  if (((((uVar4 & 0xffff) >> 4 & 1) == 0) && (((uVar4 & 0xffff) >> 5 & 1) == 0)) &&
     ((uVar4 & 0x40) == 0 && uVar1 == 0)) {
    return 0xffffffa3;
  }
  uVar4 = FUN_ffffff80083f7538(param_1,0x3d,7);
  if ((int)uVar4 < 1) {
    return 0xffffffa3;
  }
  uVar5 = FUN_ffffff80083f7538(param_1,0x3c,7);
  if ((int)uVar5 < 1) {
    return 0xffffffa3;
  }
  uVar2 = (uVar5 >> 1 & 1) << 3;
  uVar3 = (uVar4 >> 1 & 1) << 3;
  uVar1 = uVar2 | 0x20;
  if ((uVar5 & 4) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x1000;
  if ((uVar5 & 8) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x20000;
  if ((uVar5 & 0x10) == 0) {
    uVar1 = uVar2;
  }
  uVar2 = uVar1 | 0x40000;
  if ((uVar5 & 0x20) == 0) {
    uVar2 = uVar1;
  }
  uVar1 = uVar2 | 0x80000;
  if ((uVar5 & 0x40) == 0) {
    uVar1 = uVar2;
  }
  uVar5 = uVar3 | 0x20;
  if ((uVar4 & 4) == 0) {
    uVar5 = uVar3;
  }
  uVar2 = uVar5 | 0x1000;
  if ((uVar4 & 8) == 0) {
    uVar2 = uVar5;
  }
  uVar5 = uVar2 | 0x20000;
  if ((uVar4 & 0x10) == 0) {
    uVar5 = uVar2;
  }
  uVar2 = uVar5 | 0x40000;
  if ((uVar4 & 0x20) == 0) {
    uVar2 = uVar5;
  }
  piVar7 = (int *)&DAT_ffffff80086f5780;
  uVar5 = uVar2 | 0x80000;
  if ((uVar4 & 0x40) == 0) {
    uVar5 = uVar2;
  }
  uVar6 = 0;
  iVar8 = 10000;
  while( true ) {
    if ((*(int *)(param_1 + 0x324) == iVar8) && (*(int *)(param_1 + 0x328) == piVar7[1])) {
      if (10 < (uint)uVar6) {
        uVar6 = 10;
      }
      uVar4 = (&DAT_ffffff80086f5788)[uVar6 * 3];
      goto LAB_ffffff80083f7cc8;
    }
    uVar4 = (uint)uVar6 + 1;
    uVar6 = (ulong)uVar4;
    piVar7 = piVar7 + 3;
    if (uVar4 == 0xb) break;
    iVar8 = *piVar7;
  }
  uVar4 = 0;
  uVar6 = 10;
LAB_ffffff80083f7cc8:
  do {
    if ((uVar5 & uVar1 & uVar4) != 0) {
      if (10 < (uint)uVar6) {
        uVar6 = 10;
      }
      iVar8 = *(int *)(&DAT_ffffff80086f5780 + uVar6 * 0xc);
LAB_ffffff80083f7cec:
      if (((*(int *)(param_1 + 0x324) != iVar8) ||
          (*(int *)(param_1 + 0x328) != (&DAT_ffffff80086f5784)[uVar6 * 3])) ||
         ((uVar5 & uVar1 & (&DAT_ffffff80086f5788)[uVar6 * 3]) == 0)) {
        return 0xffffffa3;
      }
      uVar4 = 0;
      if ((param_2 != '\0') && (uVar4 = FUN_ffffff80083f7538(param_1,0,3), -1 < (int)uVar4)) {
        FUN_ffffff80083f77b8(param_1,0,3,uVar4 | 0x400);
        uVar4 = 0;
      }
      return uVar4;
    }
    uVar4 = (uint)uVar6 + 1;
    uVar6 = (ulong)uVar4;
    if (uVar4 == 0xb) {
      iVar8 = 10;
      uVar6 = 10;
      goto LAB_ffffff80083f7cec;
    }
    uVar4 = (&DAT_ffffff80086f5788)[uVar6 * 3];
  } while( true );
}

