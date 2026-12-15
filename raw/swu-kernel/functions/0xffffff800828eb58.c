// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x98 处的操作。
// rea decompile_all
// name: FUN_ffffff800828eb58
// address: 0xffffff800828eb58
// body: available
// range: 0xffffff800828eb58-0xffffff800828ebdb inclusive
// range: 0xffffff800828ebe0-0xffffff800828ec4b inclusive
// range: 0xffffff800828ec50-0xffffff800828ed4f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800828eb58(long param_1,uint param_2)

{
  char *pcVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  char cVar12;
  char cVar13;
  char *pcVar14;
  
  uVar11 = 0;
  uVar7 = *(uint *)(param_1 + 0x94);
  lVar10 = *(long *)(param_1 + 0x48);
  uVar8 = *(uint *)(param_1 + 0xa0);
  pcVar6 = (char *)(lVar10 + (ulong)uVar7);
  if (*(int *)(param_1 + 0x38) - 0x106U < uVar7) {
    uVar11 = (uVar7 + 0x106) - *(int *)(param_1 + 0x38);
  }
  uVar4 = *(uint *)(param_1 + 0x9c);
  pcVar1 = (char *)(lVar10 + (ulong)uVar7 + 0x102);
  cVar12 = pcVar6[(int)uVar8];
  pcVar14 = pcVar1 + -0x102;
  cVar13 = pcVar6[(long)(int)uVar8 + -1];
  uVar7 = *(uint *)(param_1 + 0xa4) >> 2;
  if (uVar8 < *(uint *)(param_1 + 0xb4)) {
    uVar7 = *(uint *)(param_1 + 0xa4);
  }
  uVar3 = *(uint *)(param_1 + 0xb8);
  if (uVar4 < *(uint *)(param_1 + 0xb8)) {
    uVar3 = uVar4;
  }
  do {
    lVar2 = lVar10 + (ulong)param_2;
    if (*(char *)(lVar2 + (int)uVar8) == cVar12) {
      if (*(char *)(lVar2 + (int)uVar8 + -1) == cVar13) {
        if (*(char *)(lVar10 + (ulong)param_2) == *pcVar6) {
          if (*(char *)(lVar2 + 1) == pcVar6[1]) {
            pcVar6 = pcVar6 + 2;
            pcVar5 = (char *)(lVar2 + 2);
            do {
              if (pcVar6[1] != pcVar5[1]) {
                pcVar6 = pcVar6 + 1;
                break;
              }
              if (pcVar6[2] != pcVar5[2]) {
                pcVar6 = pcVar6 + 2;
                break;
              }
              if (pcVar6[3] != pcVar5[3]) {
                pcVar6 = pcVar6 + 3;
                break;
              }
              if (pcVar6[4] != pcVar5[4]) {
                pcVar6 = pcVar6 + 4;
                break;
              }
              if (pcVar6[5] != pcVar5[5]) {
                pcVar6 = pcVar6 + 5;
                break;
              }
              if (pcVar6[6] != pcVar5[6]) {
                pcVar6 = pcVar6 + 6;
                break;
              }
              if (pcVar6[7] != pcVar5[7]) {
                pcVar6 = pcVar6 + 7;
                break;
              }
              pcVar6 = pcVar6 + 8;
              pcVar5 = pcVar5 + 8;
            } while (*pcVar6 == *pcVar5 && pcVar6 < pcVar1);
            uVar9 = 0x102 - ((int)pcVar1 - (int)pcVar6);
            pcVar6 = pcVar14;
            if ((int)uVar8 < (int)uVar9) {
              *(uint *)(param_1 + 0x98) = param_2;
              if ((int)uVar3 <= (int)uVar9) break;
              cVar12 = pcVar14[(int)uVar9];
              cVar13 = pcVar14[(long)(int)uVar9 + -1];
              uVar8 = uVar9;
            }
          }
        }
      }
    }
    param_2 = (uint)*(ushort *)
                     (*(long *)(param_1 + 0x58) + (ulong)(param_2 & *(uint *)(param_1 + 0x40)) * 2);
    uVar9 = uVar8;
    if (param_2 <= uVar11) break;
    uVar7 = uVar7 - 1;
  } while (uVar7 != 0);
  if (uVar4 < uVar9) {
    uVar9 = uVar4;
  }
  return uVar9;
}

