// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff8008008da8
// address: 0xffffff8008008da8
// body: available
// range: 0xffffff8008008da8-0xffffff8008008f33 inclusive
// range: 0xffffff8008008f38-0xffffff8008008f43 inclusive
// range: 0xffffff8008008f48-0xffffff8008008f6f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff8008008da8(int *param_1)

{
  ulong uVar1;
  int *piVar2;
  int *piVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_220 [512];
  int local_20;
  int local_1c;
  
  FUN_ffffff8008014090();
  lVar4 = sp_el0;
  bVar5 = (int *)0xfffffffffffffffb < param_1;
  piVar2 = param_1 + 1;
  uVar1 = 0;
  if (!bVar5 || piVar2 == (int *)0x0) {
    uVar1 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    piVar2 = (int *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)piVar2,~uVar1) || CARRY8((long)piVar2 + ~uVar1,(ulong)bVar5)) &&
      piVar2 != (int *)(uVar1 + !bVar5)) {
    iVar6 = -0xe;
    iVar7 = 0;
  }
  else {
    piVar2 = param_1;
    if (((ulong)param_1 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar2 = (int *)0x0;
    }
    iVar6 = 0;
    iVar7 = *piVar2;
  }
  lVar4 = sp_el0;
  piVar2 = param_1 + 1;
  bVar5 = (int *)0xfffffffffffffffb < piVar2;
  piVar3 = param_1 + 2;
  uVar1 = 0;
  if (!bVar5 || piVar3 == (int *)0x0) {
    uVar1 = *(ulong *)(lVar4 + 8);
  }
  if (bVar5) {
    piVar3 = (int *)0xffffffffffffffff;
  }
  if (!CARRY8((ulong)piVar3,~uVar1) && !CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5) ||
      piVar3 == (int *)(uVar1 + !bVar5)) {
    if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
      piVar2 = (int *)0x0;
    }
    if (iVar6 == 0) {
      if (iVar7 != 0x46508001 || *piVar2 != 0x210) {
        return 0xffffffea;
      }
      piVar2 = param_1 + 4;
      if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
        piVar2 = (int *)0x0;
      }
      iVar7 = FUN_ffffff800826f680(auStack_220,piVar2,0x200);
      piVar2 = param_1 + 2;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      piVar3 = param_1 + 3;
      uVar1 = 0;
      if (!bVar5 || piVar3 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        piVar3 = (int *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)piVar3,~uVar1) || CARRY8((long)piVar3 + ~uVar1,(ulong)bVar5)) &&
          piVar3 != (int *)(uVar1 + !bVar5)) {
        iVar7 = -0xe;
        local_20 = 0;
      }
      else {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        local_20 = *piVar2;
      }
      lVar4 = sp_el0;
      piVar2 = param_1 + 3;
      bVar5 = (int *)0xfffffffffffffffb < piVar2;
      param_1 = param_1 + 4;
      uVar1 = 0;
      if (!bVar5 || param_1 == (int *)0x0) {
        uVar1 = *(ulong *)(lVar4 + 8);
      }
      if (bVar5) {
        param_1 = (int *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)param_1,~uVar1) && !CARRY8((long)param_1 + ~uVar1,(ulong)bVar5) ||
          param_1 == (int *)(uVar1 + !bVar5)) {
        if (((ulong)piVar2 & (*(ulong *)(lVar4 + 8) ^ 0xffffffffffffffff)) != 0) {
          piVar2 = (int *)0x0;
        }
        local_1c = *piVar2;
        if (iVar7 == 0) {
          FUN_ffffff8008005300(auStack_220);
          return 0;
        }
      }
    }
  }
  return 0xfffffff2;
}

