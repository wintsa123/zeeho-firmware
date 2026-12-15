// 功能：功能未能确认；可见使用数据同步屏障的操作。
// rea decompile_all
// name: FUN_ffffff8008434bd0
// address: 0xffffff8008434bd0
// body: available
// range: 0xffffff8008434bd0-0xffffff8008434e03 inclusive
// range: 0xffffff8008434e08-0xffffff8008434e53 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff8008434bd0(long param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short *psVar7;
  short *psVar6;
  uint uVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0xa0);
  uVar4 = param_2[5];
  uVar1 = uVar4 + 0x76c;
  iVar5 = FUN_ffffff800842f890(param_2);
  if (iVar5 == 0) {
    uVar9 = **(uint **)(lVar10 + 0x10);
    uVar11 = (*(uint **)(lVar10 + 0x10))[1];
    if ((uVar9 <= uVar1) && (uVar1 <= uVar11)) {
      uVar11 = param_2[3];
      uVar3 = param_2[4];
      uVar9 = uVar3 + 1;
      param_2[4] = uVar9;
      if (((uVar1 & 3) != 0) || (uVar8 = 1, uVar1 % 100 == 0)) {
        uVar8 = (uint)(uVar1 % 400 == 0);
      }
      if (1 < (int)uVar9) {
        psVar6 = (short *)(&DAT_ffffff80086f8892 + (long)(int)uVar8 * 0x1a);
        do {
          psVar7 = psVar6 + 1;
          uVar11 = uVar11 + (int)*psVar6;
          psVar6 = psVar7;
        } while (psVar7 != (short *)(((ulong)(uVar3 - 1) + 2 + (long)(int)uVar8 * 0xd) * 2 +
                                    -0x7ff7907770));
      }
      for (uVar4 = uVar4 + 0x76b; **(uint **)(lVar10 + 0x10) <= uVar4; uVar4 = uVar4 - 1) {
        if ((((uVar4 & 3) == 0) && (uVar4 % 100 != 0)) || (uVar4 % 400 == 0)) {
          uVar11 = uVar11 + 0x16e;
        }
        else {
          uVar11 = uVar11 + 0x16d;
        }
      }
      uVar1 = *param_2;
      uVar4 = param_2[1];
      lVar2 = lVar10 + 0x18;
      uVar9 = param_2[2];
      iVar5 = FUN_ffffff8008434b60(lVar2,0x100);
      if (iVar5 == 0) {
        FUN_ffffff80080928a0(2);
        DataSynchronizationBarrier(3,2,0);
        *(undefined4 *)(*(long *)(lVar10 + 0x18) + 0x14) = 0;
        iVar5 = FUN_ffffff8008434b60(lVar2,0x100);
        if (iVar5 == 0) {
          FUN_ffffff80080928a0(2);
          DataSynchronizationBarrier(3,2,0);
          *(uint *)(*(long *)(lVar10 + 0x18) + 0x14) =
               (uVar4 & 0x3f) << 8 | (uVar9 & 0x1f) << 0x10 | uVar1 & 0x3f;
          iVar5 = FUN_ffffff8008434b60(lVar2,0x100);
          if (iVar5 == 0) {
            FUN_ffffff80080928a0(2);
            iVar5 = FUN_ffffff8008434b60(lVar2,0x80);
            if (iVar5 == 0) {
              FUN_ffffff80080928a0(2);
              DataSynchronizationBarrier(3,2,0);
              *(uint *)(*(long *)(lVar10 + 0x18) + 0x10) = uVar11;
              iVar5 = FUN_ffffff8008434b60(lVar2,0x80);
              if (iVar5 == 0) {
                FUN_ffffff80080928a0(2);
                return 0;
              }
            }
          }
        }
      }
      FUN_ffffff8008371618(param_1,s_Failed_to_set_rtc_time__ffffff80087d1478);
      return 0xffffffff;
    }
  }
  else {
    uVar9 = **(uint **)(lVar10 + 0x10);
    uVar11 = (*(uint **)(lVar10 + 0x10))[1];
  }
  FUN_ffffff8008371618(param_1,s_rtc_only_supports_year_in_range___ffffff80087d1448,uVar9,uVar11);
  return 0xffffffea;
}

