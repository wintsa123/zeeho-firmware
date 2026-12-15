// 功能：功能未能确认。
// rea decompile_all
// name: FUN_ffffff8008290248
// address: 0xffffff8008290248
// body: available
// range: 0xffffff8008290248-0xffffff80082902e3 inclusive
// range: 0xffffff80082902e8-0xffffff8008290353 inclusive
// range: 0xffffff8008290358-0xffffff8008290367 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008290248(long param_1,long param_2,int param_3)

{
  long lVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  uVar2 = *(ushort *)(param_2 + 2);
  *(undefined2 *)(param_2 + (long)param_3 * 4 + 6) = 0xffff;
  iVar6 = 4;
  if (uVar2 == 0) {
    iVar6 = 3;
  }
  iVar3 = 7;
  if (uVar2 == 0) {
    iVar3 = 0x8a;
  }
  if (-1 < param_3) {
    iVar4 = 0;
    uVar9 = 0xffffffff;
    iVar8 = 0;
    uVar5 = (uint)uVar2;
    do {
      iVar4 = iVar4 + 1;
      uVar2 = *(ushort *)(param_2 + (long)iVar8 * 4 + 6);
      uVar7 = (uint)uVar2;
      if (iVar3 <= iVar4 || uVar7 != uVar5) {
        if (iVar4 < iVar6) {
          lVar1 = param_1 + (long)(int)uVar5 * 4;
          *(short *)(lVar1 + 0xaa4) = (short)iVar4 + *(short *)(lVar1 + 0xaa4);
        }
        else if (uVar5 == 0) {
          if (iVar4 < 0xb) {
            *(short *)(param_1 + 0xae8) = *(short *)(param_1 + 0xae8) + 1;
          }
          else {
            *(short *)(param_1 + 0xaec) = *(short *)(param_1 + 0xaec) + 1;
          }
        }
        else {
          if (uVar5 != uVar9) {
            lVar1 = param_1 + (long)(int)uVar5 * 4;
            *(short *)(lVar1 + 0xaa4) = *(short *)(lVar1 + 0xaa4) + 1;
          }
          *(short *)(param_1 + 0xae4) = *(short *)(param_1 + 0xae4) + 1;
        }
        uVar9 = uVar5;
        if (uVar7 == 0) {
          iVar6 = 3;
          iVar3 = 0x8a;
          iVar4 = 0;
        }
        else if (uVar7 == uVar5) {
          iVar6 = 3;
          iVar3 = 6;
          iVar4 = 0;
          uVar9 = (uint)uVar2;
        }
        else {
          iVar6 = 4;
          iVar3 = 7;
          iVar4 = 0;
        }
      }
      iVar8 = iVar8 + 1;
      uVar5 = (uint)uVar2;
    } while (iVar8 <= param_3);
  }
  return;
}

