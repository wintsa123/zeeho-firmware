// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800804f518
// address: 0xffffff800804f518
// body: available
// range: 0xffffff800804f518-0xffffff800804f5d3 inclusive
// range: 0xffffff800804f5d8-0xffffff800804f67b inclusive
// range: 0xffffff800804f680-0xffffff800804f6cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800804f518(undefined4 param_1,long param_2)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  
  FUN_ffffff8008014090();
  uVar4 = 0xffffffff;
  while (uVar4 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8c8,4,(long)(int)(uVar4 + 1)),
        (int)uVar4 < DAT_ffffff80089bda00) {
    uVar1 = uVar4 + 0x3f;
    if (-1 < (int)uVar4) {
      uVar1 = uVar4;
    }
    if ((((ulong)(&DAT_ffffff80089bd8e0)[(int)uVar1 >> 6] >> (uVar4 & 0x3f) & 1) != 0) &&
       ((*(ulong *)(param_2 + 0x2e0 + (long)((int)uVar1 >> 6) * 8) >> (uVar4 & 0x3f) & 1) != 0)) {
      return uVar4;
    }
  }
  bVar2 = false;
  do {
    uVar4 = 0xffffffff;
LAB_ffffff800804f5ec:
    uVar4 = FUN_ffffff80082858d0(param_2 + 0x2e0,4,(long)(int)(uVar4 + 1));
    if ((int)uVar4 < DAT_ffffff80089bda00) {
      if ((*(uint *)(param_2 + 0x2c) >> 0x15 & 1) == 0) break;
      uVar1 = uVar4 + 0x3f;
      if (-1 < (int)uVar4) {
        uVar1 = uVar4;
      }
      uVar6 = -(ulong)((uint)((int)uVar1 >> 6) >> 0x1f) & 0xfffffff800000000 |
              (ulong)(uint)((int)uVar1 >> 6) << 3;
      goto LAB_ffffff800804f630;
    }
    if (bVar2) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800804f6b4);
      (*pcVar3)();
    }
    bVar2 = true;
    FUN_ffffff800804f360(param_2,&DAT_ffffff80089bd8d8);
  } while( true );
  uVar1 = uVar4 + 0x3f;
  if (-1 < (int)uVar4) {
    uVar1 = uVar4;
  }
  uVar6 = (long)((int)uVar1 >> 6) << 3;
  if (((ulong)(&DAT_ffffff80089bd8e0)[(int)uVar1 >> 6] >> (uVar4 & 0x3f) & 1) != 0) {
LAB_ffffff800804f630:
    if ((*(ulong *)((long)&DAT_ffffff80089bd8c8 + uVar6) >> (uVar4 & 0x3f) & 1) != 0) {
      if (!bVar2) {
        return uVar4;
      }
      if (*(long *)(param_2 + 0x358) == 0) {
        return uVar4;
      }
      iVar5 = FUN_ffffff8008077c60(s_select_fallback_rq_ffffff8008699340);
      if (iVar5 == 0) {
        return uVar4;
      }
      FUN_ffffff80080fd05c
                (s_process__d___s__no_longer_affine_ffffff8008789960,
                 *(undefined4 *)(param_2 + 0x408),param_2 + 0x5c8,param_1);
      return uVar4;
    }
  }
  goto LAB_ffffff800804f5ec;
}

