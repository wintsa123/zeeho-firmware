// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800850b580
// address: 0xffffff800850b580
// body: available
// range: 0xffffff800850b580-0xffffff800850b60b inclusive
// range: 0xffffff800850b610-0xffffff800850b633 inclusive
// range: 0xffffff800850b638-0xffffff800850b66b inclusive
// range: 0xffffff800850b670-0xffffff800850b683 inclusive
// range: 0xffffff800850b688-0xffffff800850b69b inclusive
// range: 0xffffff800850b6a0-0xffffff800850b6cb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined2 FUN_ffffff800850b580(long param_1,long param_2)

{
  ulong *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  short *psVar5;
  ulong uVar6;
  short local_2;
  
  FUN_ffffff8008014090();
  *(long *)(param_1 + 0x20) = param_2;
  puVar1 = *(ulong **)(param_1 + 200);
  *(short *)(param_1 + 0xb6) = (short)puVar1 - (short)*(undefined8 *)(param_1 + 0xc0);
  if (0xd < *(uint *)(param_1 + 0x78)) {
    uVar2 = *(uint *)(param_1 + 0x78) - 0xe;
    *(uint *)(param_1 + 0x78) = uVar2;
    if (uVar2 < *(uint *)(param_1 + 0x7c)) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800850b66c);
      (*pcVar3)();
    }
    *(long *)(param_1 + 200) = (long)puVar1 + 0xe;
  }
  uVar6 = *puVar1;
  if ((uVar6 & 1) == 0) {
    if (((uVar6 ^ **(ulong **)(param_2 + 0x318)) & 0xffffffffffff) != 0) {
      *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xf8 | 3;
    }
  }
  else if (((uVar6 ^ *(ulong *)(param_2 + 0x358)) & 0xffffffffffff) == 0) {
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xf8 | 1;
  }
  else {
    *(byte *)(param_1 + 0x88) = *(byte *)(param_1 + 0x88) & 0xf8 | 2;
  }
  if (5 < (byte)*(undefined2 *)((long)puVar1 + 0xc)) {
    return *(undefined2 *)((long)puVar1 + 0xc);
  }
  if (*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x7c) < 2) {
    if (param_1 == 0) {
      return 0x400;
    }
    iVar4 = FUN_ffffff80084ca788(param_1,0,&local_2,2);
    if (iVar4 < 0) {
      return 0x400;
    }
    psVar5 = &local_2;
  }
  else {
    psVar5 = *(short **)(param_1 + 200);
    if (psVar5 == (short *)0x0) {
      return 0x400;
    }
  }
  if (*psVar5 == -1) {
    return 0x100;
  }
  return 0x400;
}

