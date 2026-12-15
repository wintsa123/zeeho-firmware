// 功能：功能未能确认；可见发出让步提示、使用内存屏障的操作。
// rea decompile_all
// name: FUN_ffffff80085192b8
// address: 0xffffff80085192b8
// body: available
// range: 0xffffff80085192b8-0xffffff8008519403 inclusive
// range: 0xffffff8008519408-0xffffff8008519413 inclusive
// range: 0xffffff8008519418-0xffffff8008519447 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80085192b8(long param_1)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  int iVar6;
  ulong *puVar7;
  uint uVar8;
  
  uVar8 = 0;
  iVar6 = 0;
  uVar5 = 0;
  FUN_ffffff8008014090();
  uVar4 = (ulong)*(uint *)(param_1 + 0x60);
  uVar2 = DAT_ffffff80089c0be4 >> 7;
  do {
    uVar1 = (int)uVar4 + 1;
    uVar4 = (ulong)uVar1;
    FUN_ffffff8008086b80();
    while ((DAT_ffffff80089c0be0 & 1) != 0) {
      Yield();
    }
    DataMemoryBarrier(2,1);
    DataMemoryBarrier(2,1);
    if (uVar1 < DAT_ffffff80089c0be4) {
      lVar3 = uVar4 << 3;
    }
    else {
      lVar3 = 0;
      uVar4 = 0;
    }
    for (puVar7 = *(ulong **)(DAT_ffffff80089c0bc0 + lVar3); ((ulong)puVar7 & 1) == 0;
        puVar7 = (ulong *)*puVar7) {
      while (uVar8 = uVar8 + 1,
            0 < *(int *)((long)puVar7 +
                        (0x88 - ((ulong)*(byte *)((long)puVar7 + 0x37) * 0x38 + 0x10))) -
                (int)DAT_ffffff80089b6a80) {
        puVar7 = (ulong *)*puVar7;
        if (((ulong)puVar7 & 1) != 0) goto LAB_ffffff8008519390;
      }
      FUN_ffffff8008518e70();
      iVar6 = iVar6 + 1;
    }
LAB_ffffff8008519390:
    FUN_ffffff8008086d88();
    uVar5 = uVar5 + 1;
    FUN_ffffff800808b420();
  } while (uVar5 < uVar2);
  if (*(char *)(param_1 + 100) != '\0') {
    return;
  }
  if (uVar8 != 0) {
    uVar5 = 0;
    if (uVar8 != 0) {
      uVar5 = (uint)(iVar6 * 100) / uVar8;
    }
    if (0x32 < uVar5) {
      lVar3 = 1;
      *(undefined8 *)(param_1 + 0x68) = 1;
      goto LAB_ffffff80085193d0;
    }
  }
  lVar3 = *(long *)(param_1 + 0x68) + 1;
  if (lVar3 < 0x20) {
    *(long *)(param_1 + 0x68) = lVar3;
  }
  else {
    lVar3 = 0x1f;
    *(undefined8 *)(param_1 + 0x68) = 0x1f;
  }
LAB_ffffff80085193d0:
  *(int *)(param_1 + 0x60) = (int)uVar4;
  FUN_ffffff800803c1d0(4,DAT_ffffff80089bd918,param_1,lVar3);
  return;
}

