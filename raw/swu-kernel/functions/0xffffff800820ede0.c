// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_ffffff800820ede0
// address: 0xffffff800820ede0
// body: available
// range: 0xffffff800820ede0-0xffffff800820ef3b inclusive
// range: 0xffffff800820ef40-0xffffff800820f083 inclusive
// range: 0xffffff800820f088-0xffffff800820f13b inclusive
// range: 0xffffff800820f140-0xffffff800820f16b inclusive
// range: 0xffffff800820f170-0xffffff800820f19b inclusive
// range: 0xffffff800820f1a0-0xffffff800820f353 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff800820ede0(long param_1,int param_2,int *param_3,int param_4)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined8 *puVar10;
  long *plVar11;
  int iVar12;
  int local_10;
  int iStack_c;
  int local_8;
  
  lVar1 = param_1 + 0xc80;
  FUN_ffffff8008014090();
  lVar2 = param_1 + 0x9c0;
  FUN_ffffff8008681820(lVar1);
  FUN_ffffff8008683b40(lVar2);
  iVar12 = *(int *)(param_1 + 0xa28) - *(int *)(param_1 + 0x9d0);
  iVar7 = *(int *)(param_1 + 0x9cc);
  if (*(int *)(param_1 + 0xa28) <= *(int *)(param_1 + 0x9d0)) {
    iVar12 = 0;
  }
  if ((iVar12 < (*(int *)(param_1 + 0x9c8) + *(int *)(param_1 + 0xd70) + *(int *)(param_1 + 0xbf8))
                - iVar7) && (0 < *(int *)(param_1 + 0x9c8) - iVar7)) {
    *(int *)(param_1 + 0x9cc) = iVar7 + 1;
    FUN_ffffff8008683fb8(lVar2);
    if (param_4 != 0) {
      iVar12 = 1;
      goto LAB_ffffff800820ef50;
    }
    iVar12 = 1;
    piVar8 = (int *)FUN_ffffff8008215cf8(param_1);
    if (piVar8 == (int *)0x0) goto LAB_ffffff800820f048;
LAB_ffffff800820ee94:
    piVar9 = (int *)((ulong)piVar8 & 0xffffffff);
    if ((int *)0xfffffffffffff000 < piVar8) goto LAB_ffffff800820f000;
  }
  else {
    iVar12 = 0;
    FUN_ffffff8008683fb8(lVar2);
    if (param_4 == 0) {
LAB_ffffff800820f048:
      piVar8 = (int *)FUN_ffffff8008215c00(param_1);
      if ((piVar8 != (int *)0x0) && (param_2 <= *piVar8)) goto LAB_ffffff800820ee94;
    }
    else {
LAB_ffffff800820ef50:
      piVar8 = (int *)FUN_ffffff8008215c00(param_1);
      if ((piVar8 != (int *)0x0) && (param_2 <= *piVar8)) goto LAB_ffffff800820ee94;
      if (iVar12 != 0) {
        iVar12 = 1;
        piVar8 = (int *)FUN_ffffff8008215cf8(param_1);
        if (piVar8 != (int *)0x0) {
          iVar12 = 1;
          goto LAB_ffffff800820ee94;
        }
      }
    }
    if (0 < *(int *)(param_1 + 0xcf8)) {
      puVar10 = *(undefined8 **)(param_1 + 0xcf0);
      piVar8 = (int *)*puVar10;
      if (*piVar8 < param_2) {
        puVar3 = puVar10 + (*(int *)(param_1 + 0xcf8) - 1);
        do {
          if (puVar10 == puVar3) goto LAB_ffffff800820efb0;
          puVar10 = puVar10 + 1;
          piVar8 = (int *)*puVar10;
        } while (*piVar8 < param_2);
      }
      goto LAB_ffffff800820ee94;
    }
LAB_ffffff800820efb0:
    for (plVar11 = *(long **)(param_1 + 0xd30); (long *)(param_1 + 0xd30) != plVar11;
        plVar11 = (long *)*plVar11) {
      piVar8 = (int *)(plVar11 + -2);
      if (((*(uint *)(plVar11 + -1) & 0x30) == 0) && (param_2 <= *piVar8))
      goto LAB_ffffff800820ee94;
    }
    piVar9 = (int *)0xffffffe4;
    if (*(int *)(param_1 + 0xc6c) <= *(int *)(param_1 + 0xc78)) goto LAB_ffffff800820f000;
    local_8 = -1;
    local_10 = param_2;
    iStack_c = iVar12;
    iVar7 = FUN_ffffff80082149f8
                      (param_1,0xffffffff,*(undefined4 *)(param_1 + 0xda8),FUN_ffffff800820e610,
                       &local_10);
    piVar8 = (int *)(long)iVar7;
    if (iVar7 != 0) goto LAB_ffffff800820ee94;
    if ((local_8 < *(int *)(param_1 + 0x948)) || (*(int *)(param_1 + 0x994) <= local_8)) {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_do_find_free_space_ffffff80086b9bf0,0x1d1,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
    }
    *(int *)(param_1 + 0xda8) = local_8;
    piVar8 = (int *)FUN_ffffff8008213e18(param_1,local_8);
    piVar9 = piVar8;
    if ((int *)0xfffffffffffff000 < piVar8) goto LAB_ffffff800820f000;
    if (piVar8[3] != local_8) {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_do_find_free_space_ffffff80086b9bf0,0x1d6,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
    }
    if (*piVar8 < param_2) {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_do_find_free_space_ffffff80086b9bf0,0x1d7,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
    }
    if (((uint)piVar8[2] >> 4 & 1) == 0) {
      if (((uint)piVar8[2] >> 5 & 1) != 0) goto LAB_ffffff800820f1ec;
    }
    else {
      lVar5 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_do_find_free_space_ffffff80086b9bf0,0x1d8,
                 *(undefined4 *)(lVar5 + 0x408));
      FUN_ffffff8008271810();
      if (((uint)piVar8[2] >> 5 & 1) != 0) {
LAB_ffffff800820f1ec:
        lVar5 = sp_el0;
        FUN_ffffff80080fcfec
                  (&DAT_ffffff800879d660,s_do_find_free_space_ffffff80086b9bf0,0x1d9,
                   *(undefined4 *)(lVar5 + 0x408));
        FUN_ffffff8008271810();
      }
    }
  }
  uVar4 = piVar8[3];
  piVar9 = (int *)FUN_ffffff8008216c30(param_1,piVar8,0x80000001,0x80000001,piVar8[2] | 0x10,0);
  if ((int *)0xfffffffffffff000 < piVar9) {
LAB_ffffff800820f000:
    if (iVar12 != 0) {
      FUN_ffffff8008683b40(lVar2);
      *(int *)(param_1 + 0x9cc) = *(int *)(param_1 + 0x9cc) + -1;
      FUN_ffffff8008683fb8(lVar2);
    }
    if (*(int *)(param_1 + 0xc80) == 1) {
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x113,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
    }
    if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8)))
    {
      lVar2 = sp_el0;
      FUN_ffffff80080fcfec
                (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x115,
                 *(undefined4 *)(lVar2 + 0x408));
      FUN_ffffff8008271810();
    }
    FUN_ffffff8008681908(lVar1);
    return (ulong)piVar9 & 0xffffffff;
  }
  if (iVar12 != 0) {
    FUN_ffffff8008683b40(lVar2);
    *(int *)(param_1 + 0x9cc) = *(int *)(param_1 + 0x9cc) + -1;
    FUN_ffffff8008683fb8(lVar2);
  }
  *param_3 = *(int *)(param_1 + 0x984) - *piVar9;
  if (*(int *)(param_1 + 0xc80) == 1) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x113,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  if ((*(int *)(param_1 + 0x9c8) < 0) || (*(int *)(param_1 + 0x944) < *(int *)(param_1 + 0x9c8))) {
    lVar2 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_release_lprops_ffffff80086b9bd8,0x115,
               *(undefined4 *)(lVar2 + 0x408));
    FUN_ffffff8008271810();
  }
  FUN_ffffff8008681908(lVar1);
  iVar12 = *param_3;
  if (iVar12 == 0) {
    uVar6 = FUN_ffffff80081fff00(param_1,uVar4);
    if (uVar6 != 0) goto LAB_ffffff800820ef20;
    iVar12 = *param_3;
  }
  uVar6 = uVar4;
  if (*(int *)(param_1 + 0x984) - param_2 < iVar12) {
    lVar1 = sp_el0;
    FUN_ffffff80080fcfec
              (&DAT_ffffff800879d660,s_ubifs_find_free_space_ffffff80086b9c08,0x241,
               *(undefined4 *)(lVar1 + 0x408));
    FUN_ffffff8008271810();
  }
LAB_ffffff800820ef20:
  return (ulong)uVar6;
}

