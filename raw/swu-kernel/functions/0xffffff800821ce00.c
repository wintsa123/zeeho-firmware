// 功能：功能未能确认；函数体调用了 FUN_ffffff80080fcfec、FUN_ffffff8008271810。
// rea decompile_all
// name: FUN_ffffff800821ce00
// address: 0xffffff800821ce00
// body: available
// range: 0xffffff800821ce00-0xffffff800821cf5b inclusive
// range: 0xffffff800821cf60-0xffffff800821cf6b inclusive
// range: 0xffffff800821cf70-0xffffff800821cfdb inclusive
// range: 0xffffff800821cfe0-0xffffff800821d06b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_ffffff800821ce00(undefined8 param_1,long param_2,uint *param_3,uint *param_4)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  
  lVar1 = param_2 + 0x40;
  FUN_ffffff8008014090();
  uVar7 = *(uint *)(param_2 + 0x24);
  if ((int)uVar7 < 1) {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_search_zbranch_ffffff80086ba0a0,0x8f,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
  }
  else {
    iVar6 = 0;
    do {
      uVar2 = (int)(uVar7 + iVar6) >> 1;
      uVar4 = -(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5;
      uVar3 = *(uint *)(lVar1 + uVar4);
      if (*param_3 < uVar3) {
LAB_ffffff800821ce70:
        uVar7 = uVar2;
      }
      else {
        if (*param_3 <= uVar3) {
          uVar3 = *(uint *)(lVar1 + uVar4 + 4);
          if (param_3[1] < uVar3) goto LAB_ffffff800821ce70;
          if (param_3[1] <= uVar3) {
            *param_4 = uVar2;
            return 1;
          }
        }
        iVar6 = uVar2 + 1;
      }
    } while (iVar6 < (int)uVar7);
  }
  uVar7 = uVar7 - 1;
  *param_4 = uVar7;
  if (((int)uVar7 < -1) || (*(int *)(param_2 + 0x24) <= (int)uVar7)) {
    lVar5 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_search_zbranch_ffffff80086ba0a0,0xa1,
               *(undefined4 *)(lVar5 + 0x408));
    FUN_ffffff8008271810();
    uVar7 = *param_4;
  }
  if (uVar7 == 0xffffffff) {
    if ((*(uint *)(param_2 + 0x40) <= *param_3) &&
       ((*(uint *)(param_2 + 0x40) < *param_3 || (*(uint *)(param_2 + 0x44) <= param_3[1])))) {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_search_zbranch_ffffff80086ba0a0,0xa3,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
      uVar7 = *param_4;
    }
  }
  else {
    uVar4 = -(ulong)(uVar7 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar7 << 5;
    uVar2 = *(uint *)(lVar1 + uVar4);
    if ((*param_3 < uVar2) || ((*param_3 <= uVar2 && (param_3[1] <= *(uint *)(lVar1 + uVar4 + 4)))))
    {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_search_zbranch_ffffff80086ba0a0,0xa5,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
      uVar7 = *param_4;
    }
  }
  if ((int)(uVar7 + 1) < *(int *)(param_2 + 0x24)) {
    lVar5 = ((long)(int)uVar7 + 1) * 0x20;
    uVar7 = *(uint *)(lVar1 + lVar5);
    if ((uVar7 <= *param_3) && ((uVar7 < *param_3 || (*(uint *)(lVar1 + lVar5 + 4) <= param_3[1]))))
    {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_search_zbranch_ffffff80086ba0a0,0xa7,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
  }
  return 0;
}

