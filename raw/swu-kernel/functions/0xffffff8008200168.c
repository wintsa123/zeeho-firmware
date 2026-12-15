// 功能：功能未能确认；检查条件 *param_2 != 0x6101831。
// rea decompile_all
// name: FUN_ffffff8008200168
// address: 0xffffff8008200168
// body: available
// range: 0xffffff8008200168-0xffffff800820024b inclusive
// range: 0xffffff8008200250-0xffffff80082002f3 inclusive
// range: 0xffffff80082002f8-0xffffff8008200343 inclusive
// range: 0xffffff8008200348-0xffffff80082003a3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff8008200168(long param_1,int *param_2,int param_3,uint param_4,int param_5,int param_6)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  
  FUN_ffffff8008014090();
  if ((param_3 < 0) ||
     (bVar1 = *(int *)(param_1 + 0x994) <= param_3, (!bVar1 && (int)param_4 < 0) != bVar1)) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_check_node_ffffff80086b9630,0xf4,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  if (((param_4 & 7) != 0) || (*(int *)(param_1 + 0x984) <= (int)param_4)) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_check_node_ffffff80086b9630,0xf5,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  if (*param_2 != 0x6101831) {
    if (param_5 != 0) {
      return 0xffffff8b;
    }
    uVar7 = 0xffffff8b;
    FUN_ffffff80082239b8(param_1,s_bad_magic___08x__expected___08x_ffffff800879e6e0);
    goto LAB_ffffff800820020c;
  }
  bVar5 = *(byte *)(param_2 + 5);
  if (0xb < bVar5) {
    if (param_5 != 0) {
      return 0xffffffea;
    }
    uVar7 = 0xffffffea;
    FUN_ffffff80082239b8(param_1,s_bad_node_type__d_ffffff800879e700);
    goto LAB_ffffff800820020c;
  }
  iVar6 = param_2[4];
  if (*(int *)(param_1 + 0x984) < (int)(param_4 + iVar6)) {
LAB_ffffff800820034c:
    uVar7 = 0xffffffea;
    if (param_5 == 0) {
      uVar7 = 0xffffffea;
      FUN_ffffff80082239b8(param_1,s_bad_node_length__d_ffffff800879e740,iVar6);
LAB_ffffff800820020c:
      FUN_ffffff80082239b8(param_1,s_bad_node_at_LEB__d__d_ffffff800879e758,param_3,param_4);
      FUN_ffffff800821f968(param_1,param_2);
      FUN_ffffff8008271810();
      return uVar7;
    }
  }
  else {
    lVar2 = param_1 + (ulong)bVar5 * 8;
    iVar3 = *(int *)(lVar2 + 0xa78);
    iVar4 = *(int *)(lVar2 + 0xa74);
    if (iVar3 == 0) {
      if (iVar6 != iVar4) goto LAB_ffffff800820034c;
    }
    else if (iVar6 < iVar4 || iVar3 < iVar6) goto LAB_ffffff800820034c;
    if (((param_6 != 0 || bVar5 != 1) || ((*(byte *)(param_1 + 0xdc8) & 0x18) != 0)) ||
       (uVar7 = 0, (*(byte *)(param_1 + 0x3e0) >> 2 & 1) == 0)) {
      iVar6 = FUN_ffffff800828b688(0xffffffff,param_2 + 2,(long)(iVar6 + -8));
      if (iVar6 == param_2[1]) {
        uVar7 = 0;
      }
      else {
        uVar7 = 0xffffff8b;
        if (param_5 == 0) {
          uVar7 = 0xffffff8b;
          FUN_ffffff80082239b8(param_1,s_bad_CRC__calculated___08x__read___ffffff800879e718,iVar6);
          goto LAB_ffffff800820020c;
        }
      }
    }
  }
  return uVar7;
}

