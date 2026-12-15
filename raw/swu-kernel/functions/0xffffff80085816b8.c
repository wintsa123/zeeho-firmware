// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff80085816b8
// address: 0xffffff80085816b8
// body: available
// range: 0xffffff80085816b8-0xffffff80085817e3 inclusive
// range: 0xffffff80085817e8-0xffffff80085817fb inclusive
// range: 0xffffff8008581800-0xffffff800858183b inclusive
// range: 0xffffff8008581840-0xffffff8008581853 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff80085816b8(long param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  uint uVar7;
  code *pcVar8;
  ushort uVar9;
  uint uVar10;
  int iVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  bVar6 = *(byte *)(param_2 + 0x50);
  iVar11 = 0;
  if (bVar6 != 0) {
    iVar11 = 8 - (bVar6 & 4);
  }
  lVar3 = *(long *)(param_2 + 0xc0);
  uVar9 = (-(short)iVar11 - (short)*(undefined4 *)(param_1 + 0xe4)) +
          (*(byte *)(param_2 + 0x4c) - 0x14) +
          ((short)*(undefined8 *)(param_2 + 200) - (short)lVar3);
  *(ushort *)(param_2 + 0xb4) = uVar9;
  if (*(short *)(param_1 + 0x80) != 10) {
    uVar9 = uVar9 + 8;
    *(ushort *)(param_2 + 0xb4) = uVar9;
  }
  *(ushort *)(param_2 + 0xb6) = uVar9 + 9;
  *(ushort *)(param_2 + 0xb2) = uVar9 + 0x14;
  lVar1 = lVar3 + (ulong)uVar9;
  *(undefined1 *)(lVar3 + (ulong)uVar9) = 0x45;
  *(undefined1 *)(lVar1 + 9) = *(undefined1 *)(param_2 + 0x4f);
  *(undefined1 *)(lVar1 + 1) = *(undefined1 *)(param_2 + 0x4d);
  *(undefined2 *)(lVar1 + 4) = *(undefined2 *)(param_2 + 0x48);
  *(undefined2 *)(lVar1 + 6) = *(undefined2 *)(param_2 + 0x4a);
  *(undefined1 *)(lVar1 + 8) = *(undefined1 *)(param_2 + 0x4e);
  uVar7 = (uint)*(byte *)(param_2 + 0x4c) - iVar11;
  uVar10 = *(int *)(param_2 + 0x78) - uVar7;
  *(uint *)(param_2 + 0x78) = uVar10;
  if (uVar10 < *(uint *)(param_2 + 0x7c)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80085817fc);
    (*pcVar8)();
  }
  lVar4 = *(long *)(param_2 + 0xc0);
  lVar5 = *(long *)(param_2 + 200);
  uVar12 = (ulong)*(ushort *)(param_2 + 0xb4);
  lVar3 = lVar5 + (ulong)uVar7;
  lVar1 = lVar4 + uVar12;
  *(long *)(param_2 + 200) = lVar3;
  uVar10 = (uint)bVar6;
  if (uVar10 != 0) {
    uVar2 = ~uVar10 & 4;
    *(char *)(lVar3 + 2) = (char)uVar2;
    *(char *)(lVar3 + 1) = (char)((int)uVar10 >> 3);
    *(undefined1 *)(lVar5 + (ulong)uVar7) = *(undefined1 *)(lVar1 + 9);
    if (uVar2 != 0) {
      FUN_ffffff8008270600(lVar3 + 4,1,uVar2);
    }
    *(undefined1 *)(lVar1 + 9) = 0x5e;
    *(byte *)(lVar4 + uVar12) = *(byte *)(lVar4 + uVar12) & 0xf0 | 5;
  }
  *(undefined4 *)(lVar1 + 0xc) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)(lVar1 + 0x10) = *(undefined4 *)(param_1 + 0x40);
  return 0;
}

