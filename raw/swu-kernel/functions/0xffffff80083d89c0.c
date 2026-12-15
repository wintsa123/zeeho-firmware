// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x330 处的操作。
// rea decompile_all
// name: FUN_ffffff80083d89c0
// address: 0xffffff80083d89c0
// body: available
// range: 0xffffff80083d89c0-0xffffff80083d8a8b inclusive
// range: 0xffffff80083d8a90-0xffffff80083d8afb inclusive
// range: 0xffffff80083d8b00-0xffffff80083d8bdb inclusive
// range: 0xffffff80083d8be0-0xffffff80083d8be7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083d89c0(long *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  FUN_ffffff8008014090();
  lVar7 = *param_1;
  lVar8 = *(long *)(lVar7 + 0x318);
  iVar3 = *(int *)(lVar7 + 800);
  iVar4 = *(int *)(lVar7 + 0x338);
  if ((int)param_1[1] == 3) {
    lVar1 = lVar8 + (long)iVar3 * 8;
    lVar6 = *(long *)(lVar1 + 0x330);
  }
  else {
    lVar6 = sp_el0;
    lVar1 = lVar8 + (long)iVar3 * 8;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_remove_volume_ffffff80086f3f68,0x171,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
    lVar6 = *(long *)(lVar1 + 0x330);
  }
  if (lVar7 != lVar6) {
    lVar6 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_remove_volume_ffffff80086f3f68,0x172,
               *(undefined4 *)(lVar6 + 0x408));
    FUN_ffffff8008271810();
  }
  if (*(int *)(lVar8 + 0x123c) == 0) {
    lVar6 = lVar8 + 0x738;
    iVar5 = -0x10;
    FUN_ffffff8008683b40(lVar6);
    if (*(int *)(lVar7 + 0x324) < 2) {
      *(undefined8 *)(lVar1 + 0x330) = 0;
      FUN_ffffff8008683fb8(lVar6);
      if ((param_2 != 0) || (iVar5 = FUN_ffffff80083d7108(lVar8,iVar3,0), iVar5 == 0)) {
        iVar5 = 0;
        if (0 < *(int *)(lVar7 + 0x338)) {
          do {
            iVar2 = iVar5 + 1;
            iVar5 = FUN_ffffff80083de890(lVar8,lVar7,iVar5);
            if (iVar5 != 0) goto LAB_ffffff80083d8ab8;
            iVar5 = iVar2;
          } while (iVar2 < *(int *)(lVar7 + 0x338));
        }
        FUN_ffffff80081607c0(lVar7 + 0x2b0);
        FUN_ffffff8008370d60(lVar7);
        FUN_ffffff8008683b40(lVar6);
        *(int *)(lVar8 + 0x744) = *(int *)(lVar8 + 0x744) - iVar4;
        *(int *)(lVar8 + 0x748) = *(int *)(lVar8 + 0x748) + iVar4;
        FUN_ffffff80083e7b38(lVar8);
        *(int *)(lVar8 + 0x328) = *(int *)(lVar8 + 0x328) + -1;
        FUN_ffffff8008683fb8(lVar6);
        FUN_ffffff80083d9ef0(lVar8,lVar7,1);
        if (param_2 != 0) {
          return 0;
        }
        if ((*(byte *)(lVar8 + 0x12c8) & 1) == 0) {
          return 0;
        }
        FUN_ffffff80083d7fa8(lVar8);
        return 0;
      }
LAB_ffffff80083d8ab8:
      FUN_ffffff80083e7c88(lVar8,s_cannot_remove_volume__d__error___ffffff80087c5b88,iVar3,iVar5);
      FUN_ffffff8008683b40(lVar6);
      *(long *)(lVar1 + 0x330) = lVar7;
    }
    FUN_ffffff8008683fb8(lVar6);
  }
  else {
    iVar5 = -0x1e;
  }
  return iVar5;
}

