// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x11d0 处的操作。
// rea decompile_all
// name: FUN_ffffff80083e4488
// address: 0xffffff80083e4488
// body: available
// range: 0xffffff80083e4488-0xffffff80083e45bb inclusive
// range: 0xffffff80083e45c0-0xffffff80083e464b inclusive
// range: 0xffffff80083e4650-0xffffff80083e47c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80083e4488
              (long param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  
  FUN_ffffff8008014090();
  if ((int)param_4 < 0) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_wl_put_peb_ffffff80086f46b0,0x4c5,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
    iVar5 = *(int *)(param_1 + 0x1218);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x1218);
  }
  if (iVar5 <= (int)param_4) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff80087c5620,s_ubi_wl_put_peb_ffffff80086f46b0,0x4c6,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
  lVar1 = param_1 + 0x1030;
  lVar2 = param_1 + 0x115c;
  FUN_ffffff8008681d60(lVar1);
  while( true ) {
    FUN_ffffff8008683b40(lVar2);
    lVar6 = *(long *)(*(long *)(param_1 + 0x11b8) +
                     (-(ulong)(param_4 >> 0x1f) & 0xfffffff800000000 | (ulong)param_4 << 3));
    if (lVar6 != *(long *)(param_1 + 0x11c0)) break;
    FUN_ffffff8008683fb8(lVar2);
    FUN_ffffff8008681820(param_1 + 0x1160);
    FUN_ffffff8008681908(param_1 + 0x1160);
  }
  if (lVar6 == *(long *)(param_1 + 0x11c8)) {
    if (*(int *)(param_1 + 0x11d0) != 0) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff80087c5620,s_ubi_wl_put_peb_ffffff80086f46b0,0x4e5,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
    }
    *(undefined4 *)(param_1 + 0x11d0) = 1;
    FUN_ffffff8008683fb8(lVar2);
    FUN_ffffff8008071a08(lVar1);
    return 0;
  }
  lVar3 = param_1 + 0x1090;
  iVar5 = FUN_ffffff80083e2f30(lVar6,lVar3);
  if (iVar5 == 0) {
    lVar4 = param_1 + 0x10b0;
    iVar5 = FUN_ffffff80083e2f30(lVar6,lVar4);
    if (iVar5 == 0) {
      lVar4 = param_1 + 0x1098;
      iVar5 = FUN_ffffff80083e2f30(lVar6,lVar4);
      if (iVar5 == 0) {
        iVar5 = FUN_ffffff80083e2aa8(param_1,*(undefined4 *)(lVar6 + 0x1c));
        if (iVar5 != 0) {
          FUN_ffffff80083e7c88(param_1,s_PEB__d_not_found_ffffff80087c76c0,param_4);
          if (*(int *)(param_1 + 0x123c) == 0) {
            *(undefined4 *)(param_1 + 0x123c) = 1;
            FUN_ffffff80083e7bb8(param_1,s_switch_to_read_only_mode_ffffff80087c68d8);
            FUN_ffffff8008271810();
          }
          FUN_ffffff8008683fb8(lVar2);
          FUN_ffffff8008071a08(lVar1);
          return iVar5;
        }
      }
      else {
        param_5 = 1;
        FUN_ffffff80083e2ff0(param_1,lVar6,lVar4);
        FUN_ffffff8008277638(lVar6,lVar4);
        iVar5 = *(int *)(param_1 + 0x122c) + -1;
        *(int *)(param_1 + 0x122c) = iVar5;
        if (iVar5 < 0) {
          lVar4 = sp_el0;
          FUN_ffffff80080fcfec
                    (&DAT_ffffff80087c5620,s_ubi_wl_put_peb_ffffff80086f46b0,0x4f5,
                     *(undefined4 *)(lVar4 + 0x408));
          FUN_ffffff8008271810();
        }
      }
    }
    else {
      FUN_ffffff80083e2ff0(param_1,lVar6,lVar4);
      FUN_ffffff8008277638(lVar6,lVar4);
    }
  }
  else {
    FUN_ffffff80083e2ff0(param_1,lVar6,lVar3);
    FUN_ffffff8008277638(lVar6,lVar3);
  }
  FUN_ffffff8008683fb8(lVar2);
  iVar5 = FUN_ffffff80083e3550(param_1,lVar6,param_2,param_3,param_5);
  if (iVar5 != 0) {
    FUN_ffffff8008683b40(lVar2);
    FUN_ffffff80083e2e28(lVar6,lVar3);
    FUN_ffffff8008683fb8(lVar2);
  }
  FUN_ffffff8008071a08(lVar1);
  return iVar5;
}

