// 功能：功能未能确认；函数体调用了 FUN_ffffff8008681820、FUN_ffffff8008215cf8。
// rea decompile_all
// name: FUN_ffffff800820f358
// address: 0xffffff800820f358
// body: available
// range: 0xffffff800820f358-0xffffff800820f43b inclusive
// range: 0xffffff800820f440-0xffffff800820f46b inclusive
// range: 0xffffff800820f470-0xffffff800820f4db inclusive
// range: 0xffffff800820f4e0-0xffffff800820f5a3 inclusive
// range: 0xffffff800820f5a8-0xffffff800820f747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800820f358(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  ulong uVar7;
  undefined1 auStack_10 [8];
  int local_8;
  
  lVar1 = param_1 + 0xc80;
  FUN_ffffff8008014090();
  FUN_ffffff8008681820(lVar1);
  piVar6 = (int *)FUN_ffffff8008215cf8(param_1);
  if ((piVar6 == (int *)0x0) &&
     (piVar6 = (int *)FUN_ffffff8008215e38(param_1), piVar6 == (int *)0x0)) {
    if ((*(int *)(param_1 + 0xd74) == *(int *)(param_1 + 0x944)) &&
       (*(int *)(param_1 + 0x9c8) - *(int *)(param_1 + 0x9cc) < 1)) {
      piVar6 = (int *)0xffffffe4;
      goto LAB_ffffff800820f474;
    }
    if (*(int *)(param_1 + 0xd70) != 0) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_find_free_leb_for_idx_ffffff80086b9c20,0x2b5,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    local_8 = -1;
    iVar5 = FUN_ffffff80082149f8
                      (param_1,0xffffffff,*(undefined4 *)(param_1 + 0xda8),FUN_ffffff800820e6d8,
                       auStack_10);
    if (iVar5 == 0) {
      if ((local_8 < *(int *)(param_1 + 0x948)) || (*(int *)(param_1 + 0x994) <= local_8)) {
        lVar3 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_scan_for_leb_for_idx_ffffff80086b9c40,0x285,
                   *(undefined4 *)(lVar3 + 0x408));
        FUN_ffffff8008271810();
      }
      *(int *)(param_1 + 0xda8) = local_8;
      piVar6 = (int *)FUN_ffffff8008213e18(param_1,local_8);
      if ((int *)0xfffffffffffff000 < piVar6) goto LAB_ffffff800820f474;
      if (piVar6[3] != local_8) {
        lVar3 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_scan_for_leb_for_idx_ffffff80086b9c40,0x28a,
                   *(undefined4 *)(lVar3 + 0x408));
        FUN_ffffff8008271810();
      }
      if (*piVar6 + piVar6[1] != *(int *)(param_1 + 0x984)) {
        lVar3 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_scan_for_leb_for_idx_ffffff80086b9c40,0x28b,
                   *(undefined4 *)(lVar3 + 0x408));
        FUN_ffffff8008271810();
      }
      uVar2 = piVar6[2];
      if ((uVar2 >> 4 & 1) != 0) {
        lVar3 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_scan_for_leb_for_idx_ffffff80086b9c40,0x28c,
                   *(undefined4 *)(lVar3 + 0x408));
        FUN_ffffff8008271810();
        uVar2 = piVar6[2];
      }
      if ((uVar2 >> 5 & 1) != 0) {
        lVar3 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_scan_for_leb_for_idx_ffffff80086b9c40,0x28d,
                   *(undefined4 *)(lVar3 + 0x408));
        FUN_ffffff8008271810();
      }
    }
    else {
      piVar6 = (int *)(long)iVar5;
      if ((int *)0xfffffffffffff000 < piVar6) goto LAB_ffffff800820f474;
    }
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)0xffffffe4;
      goto LAB_ffffff800820f474;
    }
  }
  uVar2 = piVar6[3];
  uVar7 = FUN_ffffff8008216c30(param_1,piVar6,*(undefined4 *)(param_1 + 0x984),0,piVar6[2] | 0x30,0)
  ;
  if (uVar7 < 0xfffffffffffff001) {
    if (*(int *)(param_1 + 0xc80) == 1) {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x113,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8)))
    {
      lVar3 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x115,
                 *(undefined4 *)(lVar3 + 0x408));
      FUN_ffffff8008271810();
    }
    FUN_ffffff8008681908(lVar1);
    uVar4 = FUN_ffffff80081fff00(param_1,uVar2);
    if (uVar4 == 0) {
      return (ulong)uVar2;
    }
    FUN_ffffff80082172c0(param_1,uVar2,0x80000001,0x80000001,0,0x30,0);
    return (ulong)uVar4;
  }
  piVar6 = (int *)(uVar7 & 0xffffffff);
LAB_ffffff800820f474:
  if (*(int *)(param_1 + 0xc80) == 1) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x113,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))) {
    lVar3 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x115,
               *(undefined4 *)(lVar3 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008681908(lVar1);
  return (ulong)piVar6 & 0xffffffff;
}

