// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800856b5a0
// address: 0xffffff800856b5a0
// body: available
// range: 0xffffff800856b5a0-0xffffff800856b693 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff800856b5a0(long param_1,uint param_2)

{
  long lVar1;
  uint uVar2;
  ushort uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  
  FUN_ffffff8008014090();
  uVar5 = *(int *)(param_1 + 0x78) - (param_2 & 0xffff);
  lVar1 = *(long *)(param_1 + 200) + (long)(int)param_2;
  uVar5 = (uVar5 & 0xff00ff00) >> 8 | (uVar5 & 0xff00ff) << 8;
  bVar4 = *(byte *)(lVar1 + 9);
  if ((*(byte *)(param_1 + 0x8a) & 1) != 0) {
    *(undefined2 *)(param_1 + 0xa8) = 8;
    *(byte *)(param_1 + 0x8b) = *(byte *)(param_1 + 0x8b) & 0xf7;
    *(short *)(param_1 + 0xac) =
         (short)param_2 + ((short)*(long *)(param_1 + 200) - (short)*(undefined8 *)(param_1 + 0xc0))
    ;
  }
  uVar3 = ~*(ushort *)(lVar1 + 2);
  *(short *)(lVar1 + 2) = (short)uVar5;
  uVar2 = (uint)uVar3 + ~(uint)*(ushort *)(lVar1 + 10);
  uVar6 = uVar2 & 0xffff;
  uVar2 = (uVar5 & 0xffff) + (uVar2 & 0xffff);
  if (uVar6 <= uVar3 && uVar3 != uVar6) {
    uVar2 = uVar2 + 1;
  }
  uVar3 = (ushort)uVar2;
  if ((uVar2 & 0xffff) <= (uVar5 & 0xffff) && (uVar5 & 0xffff) != (uVar2 & 0xffff)) {
    uVar3 = uVar3 + 1;
  }
  *(ushort *)(lVar1 + 10) = ~uVar3;
  FUN_ffffff8008086b80();
  if ((*(long *)(&DAT_ffffff80089c1b98 + (ulong)bVar4 * 8) == 0) ||
     (pcVar8 = *(code **)(*(long *)(&DAT_ffffff80089c1b98 + (ulong)bVar4 * 8) + 0x10),
     pcVar8 == (code *)0x0)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff800856b694);
    (*pcVar8)();
  }
  uVar7 = (*pcVar8)(param_1,param_2 + 0x14);
  FUN_ffffff8008086d88();
  return uVar7;
}

