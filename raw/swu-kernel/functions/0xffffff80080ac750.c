// 功能：功能未能确认；函数体调用了 FUN_ffffff8008270800。
// rea decompile_all
// name: FUN_ffffff80080ac750
// address: 0xffffff80080ac750
// body: available
// range: 0xffffff80080ac750-0xffffff80080ac8a3 inclusive
// range: 0xffffff80080ac8a8-0xffffff80080ac8cb inclusive
// range: 0xffffff80080ac8d0-0xffffff80080ac923 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80080ac750(long param_1,ulong param_2,long *param_3,long *param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  undefined8 *puVar10;
  uint *puVar11;
  ulong uVar12;
  
  FUN_ffffff8008014090();
  puVar10 = *(undefined8 **)(param_1 + 0x240);
  uVar6 = *(ulong *)(param_1 + 0x1d0);
  if ((param_2 < uVar6) || (*(uint *)(param_1 + 0x1d8) + uVar6 <= param_2)) {
    uVar6 = *(long *)(param_1 + 0x180) + (ulong)*(uint *)(param_1 + 0x18c);
  }
  else {
    uVar6 = *(uint *)(param_1 + 0x1dc) + uVar6;
  }
  uVar3 = *(uint *)(puVar10 + 1);
  if (1 < uVar3) {
    puVar11 = (uint *)*puVar10;
    uVar12 = 0;
    uVar9 = 1;
    puVar5 = puVar11;
    do {
      if (*(short *)((long)puVar5 + 0x1e) != 0) {
        uVar7 = (ulong)puVar5[6];
        lVar1 = puVar10[2] + uVar7;
        cVar4 = *(char *)(puVar10[2] + uVar7);
        if (cVar4 != '\0') {
          if (cVar4 == '.') {
            if (*(char *)(lVar1 + 1) != 'L') {
              uVar7 = *(ulong *)(puVar5 + 8);
              goto joined_r0xffffff80080ac8bc;
            }
          }
          else if (((cVar4 != '$') ||
                   (lVar8 = FUN_ffffff8008270800(&DAT_ffffff800878d3a8,*(undefined1 *)(lVar1 + 1)),
                   lVar8 == 0)) || (*(char *)(lVar1 + 2) != '\0' && *(char *)(lVar1 + 2) != '.')) {
            uVar7 = *(ulong *)(puVar5 + 8);
joined_r0xffffff80080ac8bc:
            if (param_2 < uVar7) {
              if (uVar7 < uVar6) {
                uVar6 = uVar7;
              }
            }
            else {
              uVar2 = (uint)uVar12;
              if (*(ulong *)(puVar11 + uVar12 * 6 + 2) < uVar7) {
                uVar2 = uVar9;
              }
              uVar12 = (ulong)uVar2;
            }
          }
        }
      }
      uVar9 = uVar9 + 1;
      puVar5 = puVar5 + 6;
    } while (uVar9 != uVar3);
    if ((int)uVar12 != 0) {
      if (param_3 != (long *)0x0) {
        *param_3 = uVar6 - *(long *)(puVar11 + uVar12 * 6 + 2);
        puVar11 = (uint *)*puVar10;
      }
      if (param_4 != (long *)0x0) {
        *param_4 = param_2 - *(long *)(puVar11 + uVar12 * 6 + 2);
        puVar11 = (uint *)*puVar10;
      }
      return puVar10[2] + (ulong)puVar11[uVar12 * 6];
    }
  }
  return 0;
}

