// 功能：功能未能确认；可见将 0 写入 lVar8 偏移 0x90 处的操作。
// rea decompile_all
// name: FUN_ffffff800847de40
// address: 0xffffff800847de40
// body: available
// range: 0xffffff800847de40-0xffffff800847de9b inclusive
// range: 0xffffff800847dea0-0xffffff800847df33 inclusive
// range: 0xffffff800847df38-0xffffff800847e01f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_ffffff800847de40(long param_1,uint param_2,byte param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  uint uVar10;
  
  FUN_ffffff8008014090();
  if (param_1 != 0) {
    puVar5 = *(uint **)(param_1 + 8);
    if (0 < (int)*(uint *)(param_1 + 0x2e0)) {
      if (param_2 == *puVar5) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0;
        do {
          puVar5 = puVar5 + 1;
          uVar9 = (int)uVar7 + 1;
          uVar7 = (ulong)uVar9;
          if (*(uint *)(param_1 + 0x2e0) == uVar9) {
            return 0xffffffea;
          }
        } while (param_2 != *puVar5);
        if ((int)uVar9 < 0) {
          return uVar9;
        }
      }
      lVar1 = param_1 + 0x2e4;
      uVar9 = 0;
      uVar6 = FUN_ffffff8008683c10(lVar1);
      uVar2 = *(uint *)(param_1 + 0x2e8);
      if ((uVar2 >> (uVar7 & 0x3f) & 1) != (uint)param_3) {
        uVar10 = (uint)(1L << (uVar7 & 0x3f));
        if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
          uVar3 = **(uint **)(param_1 + 0x10);
          while (uVar3 != 0) {
            uVar9 = uVar9 + 1;
            iVar4 = FUN_ffffff800828b410(((param_3 ^ uVar2) & uVar10 ^ uVar2) & uVar3);
            if (1 < iVar4) {
              uVar9 = 0xffffffff;
              goto LAB_ffffff800847df5c;
            }
            uVar3 = *(uint *)(*(long *)(param_1 + 0x10) + (long)(int)uVar9 * 4);
          }
        }
        if (param_3 != 0) {
          *(uint *)(param_1 + 0x2e8) = *(uint *)(param_1 + 0x2e8) | uVar10;
          FUN_ffffff8008684008(lVar1,uVar6);
          return 0;
        }
        lVar8 = *(long *)(param_1 + 800) + (long)(int)uVar7 * 0xd0;
        uVar9 = *(uint *)(&DAT_ffffff8008a66198 + (ulong)param_2 * 0x10);
        if ((uVar9 & 1) != 0) {
          *(undefined8 *)(lVar8 + 0x90) = 0;
          *(undefined4 *)(lVar8 + 0x98) = 0;
        }
        if ((uVar9 >> 1 & 1) != 0) {
          *(undefined4 *)(lVar8 + 0x9c) = 0;
        }
        if ((uVar9 >> 2 & 1) != 0) {
          *(undefined4 *)(lVar8 + 0xa0) = 0;
        }
        if ((uVar9 >> 3 & 1) != 0) {
          *(undefined8 *)(lVar8 + 0xa4) = 0;
        }
        uVar9 = 0;
        *(uint *)(param_1 + 0x2e8) = *(uint *)(param_1 + 0x2e8) & (uVar10 ^ 0xffffffff);
      }
LAB_ffffff800847df5c:
      FUN_ffffff8008684008(lVar1,uVar6);
      return uVar9;
    }
  }
  return 0xffffffea;
}

