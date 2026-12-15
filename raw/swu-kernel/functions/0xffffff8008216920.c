// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_ffffff8008216920
// address: 0xffffff8008216920
// body: available
// range: 0xffffff8008216920-0xffffff80082169a3 inclusive
// range: 0xffffff80082169a8-0xffffff8008216b13 inclusive
// range: 0xffffff8008216b18-0xffffff8008216b43 inclusive
// range: 0xffffff8008216b48-0xffffff8008216b73 inclusive
// range: 0xffffff8008216b78-0xffffff8008216ba3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff8008216920(long param_1,long param_2,int param_3)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  FUN_ffffff8008014090();
  switch(param_3) {
  case 1:
  case 2:
  case 3:
    iVar4 = *(int *)(param_2 + 0x10);
    lVar2 = param_1 + ((long)(param_3 + -1) + 0xcf) * 0x10;
    if ((iVar4 < 0) || (*(int *)(lVar2 + 8) <= iVar4)) {
      lVar1 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_remove_from_lpt_heap_ffffff80086b9f20,0xe9,
                 *(undefined4 *)(lVar1 + 0x408));
      FUN_ffffff8008271810();
    }
    lVar1 = param_1 + (long)param_3 * 0x10;
    lVar7 = (long)iVar4;
    if (param_2 != *(long *)(*(long *)(lVar1 + 0xce0) + lVar7 * 8)) {
      lVar6 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_remove_from_lpt_heap_ffffff80086b9f20,0xea,
                 *(undefined4 *)(lVar6 + 0x408));
      FUN_ffffff8008271810();
    }
    iVar5 = *(int *)(lVar1 + 0xce8) + -1;
    *(int *)(lVar1 + 0xce8) = iVar5;
    if (iVar4 < iVar5) {
      *(undefined8 *)(*(long *)(lVar1 + 0xce0) + lVar7 * 8) =
           *(undefined8 *)(*(long *)(lVar1 + 0xce0) + (long)iVar5 * 8);
      *(int *)(*(long *)(*(long *)(lVar1 + 0xce0) + lVar7 * 8) + 0x10) = iVar4;
      FUN_ffffff8008214f68
                (lVar2,*(undefined8 *)(*(long *)(lVar1 + 0xce0) + lVar7 * 8),iVar4,param_3);
    }
    FUN_ffffff8008216468(param_1,lVar2,param_3,0xffffffff);
    break;
  case 5:
    iVar4 = *(int *)(param_1 + 0xd70) + -1;
    *(int *)(param_1 + 0xd70) = iVar4;
    if (iVar4 < 0) {
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_remove_from_cat_ffffff80086b9f38,0x149,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
    }
  case 0:
  case 4:
  case 6:
    if (*(long **)(param_2 + 0x10) == (long *)(param_2 + 0x10)) {
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_remove_from_cat_ffffff80086b9f38,0x14e,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
    }
    lVar2 = *(long *)(param_2 + 0x10);
    plVar3 = *(long **)(param_2 + 0x18);
    *(long **)(lVar2 + 8) = plVar3;
    *plVar3 = lVar2;
    *(undefined1 **)(param_2 + 0x10) = &DAT_dead000000000100;
    *(undefined1 **)(param_2 + 0x18) = &DAT_dead000000000200;
    iVar4 = *(int *)(param_1 + 0xd74) + -1;
    *(int *)(param_1 + 0xd74) = iVar4;
    goto joined_r0xffffff8008216a34;
  default:
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_remove_from_cat_ffffff80086b9f38,0x152,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  iVar4 = *(int *)(param_1 + 0xd74) + -1;
  *(int *)(param_1 + 0xd74) = iVar4;
joined_r0xffffff8008216a34:
  if (iVar4 < 0) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_remove_from_cat_ffffff80086b9f38,0x156,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
    return;
  }
  return;
}

