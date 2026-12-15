// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_ffffff8008275fa0
// address: 0xffffff8008275fa0
// body: available
// range: 0xffffff8008275fa0-0xffffff8008276053 inclusive
// range: 0xffffff8008276058-0xffffff800827613b inclusive
// range: 0xffffff8008276140-0xffffff80082761c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_ffffff8008275fa0(uint *param_1,ulong *param_2,uint param_3)

{
  uint uVar1;
  long lVar2;
  byte *pbVar3;
  ulong uVar4;
  ulong uVar5;
  uint uVar6;
  byte *pbVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  uVar1 = param_3 & 0x100;
  if ((((param_3 >> 8 & 1) == 0) || ((1 << (ulong)((param_3 & 0xff) + 0x1a & 0x1f) & *param_1) != 0)
      ) && ((uVar10 = param_2[1], uVar10 != 0 || (*param_2 == 0)))) {
    lVar2 = (ulong)(param_3 & 0xff) * 8;
LAB_ffffff8008275fdc:
    uVar4 = *(ulong *)(param_1 + 2);
    if ((uVar4 & 3) == 1) {
      pbVar7 = (byte *)(uVar4 & 0xfffffffffffffffe);
      if (uVar10 <= (0x40L << ((ulong)*pbVar7 & 0x3f)) - 1U && uVar4 != 0) {
        uVar8 = (ulong)*pbVar7;
        uVar4 = (ulong)((uint)(uVar10 >> (uVar8 & 0x3f)) & 0x3f);
        uVar5 = *(ulong *)(pbVar7 + (uVar4 + 4) * 8 + 8);
        if (uVar1 == 0) goto LAB_ffffff8008276114;
LAB_ffffff8008276028:
        uVar6 = (uint)(*(ulong *)(pbVar7 + lVar2 + 0x228) >> uVar4) & 1 ^ 1;
        do {
          if (uVar6 != 0) {
            if ((param_3 & 0x200) != 0) {
              return (uint *)0x0;
            }
            if (uVar1 == 0) {
              pbVar3 = pbVar7 + (uVar4 + 6) * 8;
              do {
                uVar4 = uVar4 + 1;
                if (uVar4 == 0x40) goto LAB_ffffff800827606c;
                lVar9 = *(long *)pbVar3;
                pbVar3 = pbVar3 + 8;
              } while (lVar9 == 0);
              uVar10 = (uVar4 << (uVar8 & 0x3f)) + (-(0x40L << (uVar8 & 0x3f)) & uVar10);
              if (uVar10 == 0) {
                return (uint *)0x0;
              }
            }
            else {
              uVar4 = uVar4 + 1;
              if ((uVar4 == 0x40) ||
                 (uVar5 = *(ulong *)(pbVar7 + lVar2 + 0x228) >> (uVar4 & 0x3f), uVar5 == 0)) {
LAB_ffffff800827606c:
                lVar9 = 0x40L << (uVar8 & 0x3f);
                uVar10 = lVar9 + (-lVar9 & uVar10);
                if (uVar10 == 0) {
                  return (uint *)0x0;
                }
                goto LAB_ffffff8008275fdc;
              }
              uVar5 = (uVar5 & 0xaaaaaaaaaaaaaaaa) >> 1 | (uVar5 & 0x5555555555555555) << 1;
              uVar5 = (uVar5 & 0xcccccccccccccccc) >> 2 | (uVar5 & 0x3333333333333333) << 2;
              uVar5 = (uVar5 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar5 & 0xf0f0f0f0f0f0f0f) << 4;
              uVar5 = (uVar5 & 0xff00ff00ff00ff00) >> 8 | (uVar5 & 0xff00ff00ff00ff) << 8;
              uVar5 = (uVar5 & 0xffff0000ffff0000) >> 0x10 | (uVar5 & 0xffff0000ffff) << 0x10;
              uVar4 = LZCOUNT(uVar5 >> 0x20 | uVar5 << 0x20) + uVar4;
              uVar10 = (uVar4 << (uVar8 & 0x3f)) + (-(0x40L << (uVar8 & 0x3f)) & uVar10);
              if (uVar10 == 0) {
                return (uint *)0x0;
              }
              if (uVar4 == 0x40) goto LAB_ffffff8008275fdc;
            }
            uVar5 = *(ulong *)(pbVar7 + (uVar4 + 4) * 8 + 8);
          }
          if (uVar5 < 2) goto LAB_ffffff8008275fdc;
          if ((uVar5 & 3) != 1) {
            *param_2 = -(0x40L << (uVar8 & 0x3f)) & uVar10 | uVar4 << (uVar8 & 0x3f);
            param_2[1] = ((0x40L << ((ulong)*pbVar7 & 0x3f)) - 1U | uVar10) + 1;
            if (uVar1 != 0) {
              param_2[2] = *(ulong *)(pbVar7 + ((uVar4 >> 6 & 0xffffffff) + (ulong)(byte)param_3) *
                                               8 + 0x228) >> (uVar4 & 0x3f);
            }
            return (uint *)(pbVar7 + uVar4 * 8 + 0x28);
          }
          pbVar7 = (byte *)(uVar5 & 0xfffffffffffffffe);
          uVar8 = (ulong)*pbVar7;
          uVar4 = (ulong)((uint)(uVar10 >> (uVar8 & 0x3f)) & 0x3f);
          uVar5 = *(ulong *)(pbVar7 + (uVar4 + 4) * 8 + 8);
          if (uVar1 != 0) goto LAB_ffffff8008276028;
LAB_ffffff8008276114:
          uVar6 = (uint)(uVar5 == 0);
        } while( true );
      }
    }
    else if (uVar4 != 0 && uVar10 == 0) {
      *param_2 = 0;
      param_2[1] = 1;
      param_2[2] = 1;
      return param_1 + 2;
    }
  }
  return (uint *)0x0;
}

