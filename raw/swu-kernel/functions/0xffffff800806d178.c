// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800806d178
// address: 0xffffff800806d178
// body: available
// range: 0xffffff800806d178-0xffffff800806d29b inclusive
// range: 0xffffff800806d2a0-0xffffff800806d2c3 inclusive
// range: 0xffffff800806d2c8-0xffffff800806d2cb inclusive
// range: 0xffffff800806d2d0-0xffffff800806d2e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff800806d178(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  long lVar4;
  long lVar5;
  
  FUN_ffffff8008014090();
  if (*(int *)(param_2 + 0x68) < 0) {
    FUN_ffffff800806bbe8(param_1);
    if ((*(long *)(param_1 + 0x878) != 0) && (*(int *)(*(long *)(param_1 + 0x878) + 100) == 1)) {
      return -1;
    }
  }
  if (*(undefined ***)(param_2 + 0x78) == &PTR_DAT_ffffff8008699718) {
    FUN_ffffff800806cf00(param_1);
  }
  if (*(long *)(param_1 + 0x810) == 0) {
    lVar5 = 0;
  }
  else {
    (**(code **)(*(long *)(param_2 + 0x78) + 0x38))(param_1,param_2);
    lVar4 = *(long *)(param_1 + 0x808);
    if (lVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800806d2cc);
      (*pcVar3)();
    }
    lVar5 = lVar4 + -0x238;
    *(undefined8 *)(lVar4 + -0x178) = *(undefined8 *)(param_1 + 0x8a0);
    FUN_ffffff800806be70(param_1,lVar5);
    if ((DAT_ffffff800869935c >> 6 & 1) != 0) {
      uVar2 = *(uint *)(param_1 + 0x918);
      uVar1 = uVar2 + 0x3f;
      if (-1 < (int)uVar2) {
        uVar1 = uVar2;
      }
      if ((((ulong)(&DAT_ffffff80089bd8e0)[(int)uVar1 >> 6] >> ((ulong)uVar2 & 0x3f) & 1) != 0) &&
         ((*(byte *)(**(long **)(param_1 + 0x9c0) + 0x1e) >> 1 & 1) != 0)) {
        FUN_ffffff800804d900(param_1,*(undefined8 *)(lVar4 + 0x40));
      }
    }
    if (*(long *)(param_1 + 0x838) != 0) {
      lVar4 = (&DAT_ffffff80089be8c8)[*(int *)(param_1 + 0x918)];
      if (*(long *)(&DAT_ffffff800897cb98 + lVar4) == 0) {
        *(code **)(&DAT_ffffff800897cba0 + lVar4) = FUN_ffffff800806ccf8;
        *(undefined8 *)(&DAT_ffffff800897cb98 + lVar4) = *(undefined8 *)(param_1 + 0x8d0);
        *(undefined **)(param_1 + 0x8d0) = &DAT_ffffff800897cb98 + lVar4;
      }
    }
  }
  return lVar5;
}

