// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800809d510
// address: 0xffffff800809d510
// body: available
// range: 0xffffff800809d510-0xffffff800809d58b inclusive
// range: 0xffffff800809d590-0xffffff800809d5f3 inclusive
// range: 0xffffff800809d5f8-0xffffff800809d64b inclusive
// range: 0xffffff800809d650-0xffffff800809d6cb inclusive
// range: 0xffffff800809d6d0-0xffffff800809d737 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800809d510(long param_1,uint param_2,uint param_3)

{
  uint uVar1;
  ulong uVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar11 = (ulong)param_2;
  FUN_ffffff8008014090();
  if (param_3 == 0) {
    uVar1 = *(uint *)(param_1 + 0x10);
    uVar6 = (ulong)uVar1;
    uVar10 = (uVar6 * 0xb) / 100;
    *(int *)(param_1 + 0x20) = (int)uVar10;
    if ((uVar1 + (int)uVar10 < uVar1) && (DAT_ffffff8008a8b55f == '\0')) {
      DAT_ffffff8008a8b55f = 1;
      FUN_ffffff80080fcfec
                (s_timekeeping__Clocksource__s_migh_ffffff800878c9b8,*(undefined8 *)(param_1 + 0x30)
                );
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800809d738);
      (*pcVar3)();
    }
    uVar11 = (ulong)*(uint *)(param_1 + 0x14);
    uVar8 = *(ulong *)(param_1 + 8);
LAB_ffffff800809d694:
    uVar7 = FUN_ffffff800809d4a0(uVar6,uVar11,uVar10,uVar8,param_1 + 0x28);
    *(undefined8 *)(param_1 + 0x18) = uVar7;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800878c9f8,*(undefined8 *)(param_1 + 0x30),*(undefined8 *)(param_1 + 8),
               *(undefined8 *)(param_1 + 0x28),uVar7);
    return;
  }
  uVar8 = *(ulong *)(param_1 + 8);
  uVar10 = (ulong)param_3;
  uVar6 = 0;
  if (uVar10 != 0) {
    uVar6 = uVar8 / uVar10;
  }
  uVar9 = 0;
  if (uVar11 != 0) {
    uVar9 = uVar6 / uVar11;
  }
  if (uVar9 == 0) {
    uVar6 = 0;
    if (uVar11 != 0) {
      uVar6 = 1000000000 / uVar11;
    }
    uVar11 = (ulong)param_3 * (ulong)param_2;
  }
  else {
    iVar5 = (int)uVar9;
    if (600 < uVar9 && 0xffffffff < uVar8) {
      iVar5 = 600;
    }
    uVar6 = 0;
    if (uVar11 != 0) {
      uVar6 = 1000000000 / uVar11;
    }
    uVar11 = (ulong)param_3 * (ulong)(param_2 * iVar5);
  }
  uVar9 = 0x20;
  for (uVar11 = uVar11 >> 0x20; uVar11 != 0; uVar11 = uVar11 >> 1) {
    uVar9 = (ulong)((int)uVar9 - 1);
  }
  uVar11 = 0x20;
  do {
    uVar2 = 0;
    if (uVar10 != 0) {
      uVar2 = ((uVar6 << (uVar11 & 0x3f)) + (ulong)(param_3 >> 1)) / uVar10;
    }
  } while ((uVar2 >> (uVar9 & 0x3f) != 0) &&
          (uVar1 = (int)uVar11 - 1, uVar11 = (ulong)uVar1, uVar1 != 0));
  uVar6 = uVar2 & 0xffffffff;
  *(int *)(param_1 + 0x10) = (int)uVar2;
  *(int *)(param_1 + 0x14) = (int)uVar11;
  uVar10 = ((uVar2 & 0xffffffff) * 0xb) / 100;
  *(int *)(param_1 + 0x20) = (int)uVar10;
  do {
    uVar4 = (uint)uVar6;
    uVar1 = uVar4 >> 1;
    iVar5 = (int)uVar11 + -1;
    uVar9 = (ulong)uVar1 * 0xb >> 2;
    if (uVar4 + (int)uVar10 < uVar4) {
      *(uint *)(param_1 + 0x10) = uVar1;
      *(int *)(param_1 + 0x14) = iVar5;
      *(int *)(param_1 + 0x20) = (int)(uVar9 / 0x19);
    }
    else {
      if (uVar4 - (int)uVar10 <= uVar4) goto LAB_ffffff800809d694;
      *(uint *)(param_1 + 0x10) = uVar1;
      *(int *)(param_1 + 0x14) = iVar5;
      *(int *)(param_1 + 0x20) = (int)(uVar9 / 0x19);
    }
    uVar6 = (ulong)*(uint *)(param_1 + 0x10);
    uVar11 = (ulong)*(uint *)(param_1 + 0x14);
    uVar10 = (ulong)*(uint *)(param_1 + 0x20);
  } while( true );
}

