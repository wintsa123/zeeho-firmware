// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff8008633818
// address: 0xffffff8008633818
// body: available
// range: 0xffffff8008633818-0xffffff80086338db inclusive
// range: 0xffffff80086338e0-0xffffff800863393b inclusive
// range: 0xffffff8008633940-0xffffff80086339eb inclusive
// range: 0xffffff80086339f0-0xffffff8008633a13 inclusive
// range: 0xffffff8008633a20-0xffffff8008633a37 inclusive
// range: 0xffffff8008633a40-0xffffff8008633a5b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008633818(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  bVar1 = *param_1;
  if ((bVar1 & 3) == 0) {
    uVar6 = (ulong)*(ushort *)(param_1 + 2);
  }
  else {
    if ((bVar1 >> 3 & 1) == 0) {
      if ((bVar1 >> 1 & 1) == 0) {
        bVar2 = param_1[1];
        if (bVar2 < 0x20) {
          uVar5 = bVar2 & 7;
          iVar4 = 13500000;
          if (param_1[5] != 3) {
            iVar4 = 6500000;
          }
          if (uVar5 < 4) {
            iVar4 = iVar4 + uVar5 * iVar4;
          }
          else if (uVar5 == 4) {
            iVar4 = iVar4 * 6;
          }
          else {
            iVar4 = (uVar5 + 3) * iVar4;
          }
          iVar4 = iVar4 * ((bVar2 >> 3) + 1);
          if ((bVar1 >> 2 & 1) != 0) {
            iVar4 = (iVar4 / 9) * 10;
          }
          return (ulong)(uint)((iVar4 + 50000) / 100000);
        }
        if (DAT_ffffff8008a8b6dc == '\0') {
          DAT_ffffff8008a8b6dc = 1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008633a14);
          (*pcVar3)();
        }
      }
      else {
        if (param_1[1] < 10) {
          switch(param_1[5]) {
          case 0:
            lVar7 = 0;
            break;
          default:
                    /* WARNING: Does not return */
            pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800863393c);
            (*pcVar3)();
          case 3:
            lVar7 = 1;
            break;
          case 4:
            lVar7 = 2;
            break;
          case 5:
            lVar7 = 3;
          }
          uVar5 = (uint)param_1[4] *
                  *(int *)(&DAT_ffffff8008710840 + (lVar7 * 10 + (long)(int)(uint)param_1[1]) * 4);
          if ((bVar1 >> 2 & 1) != 0) {
            uVar5 = (uVar5 / 9) * 10;
          }
          return (ulong)(uVar5 + 50000 >> 5) / 0xc35;
        }
        if (DAT_ffffff8008a8b6db == '\0') {
          DAT_ffffff8008a8b6db = 1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008633a5c);
          (*pcVar3)();
        }
      }
    }
    else {
      if (param_1[1] < 0x20) {
        return (ulong)*(uint *)(&DAT_ffffff80087108e0 + (long)(int)(uint)param_1[1] * 4);
      }
      if (DAT_ffffff8008a8b6da == '\0') {
        DAT_ffffff8008a8b6da = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff8008633a38);
        (*pcVar3)();
      }
    }
    uVar6 = 0;
  }
  return uVar6;
}

