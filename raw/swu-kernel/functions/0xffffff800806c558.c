// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800806c558
// address: 0xffffff800806c558
// body: available
// range: 0xffffff800806c558-0xffffff800806c5cb inclusive
// range: 0xffffff800806c5d0-0xffffff800806c753 inclusive
// range: 0xffffff800806c758-0xffffff800806c7f3 inclusive
// range: 0xffffff800806c7f8-0xffffff800806c88b inclusive
// range: 0xffffff800806c890-0xffffff800806c893 inclusive
// range: 0xffffff800806c898-0xffffff800806c8d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff800806c558(long param_1,long param_2,uint param_3)

{
  ulong uVar1;
  long lVar2;
  code *pcVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  bool bVar9;
  ulong uVar10;
  long *plVar11;
  
  lVar8 = param_2 + 0x238;
  FUN_ffffff8008014090();
  lVar5 = FUN_ffffff8008072fa8(param_2);
  lVar6 = lVar8;
  if (lVar5 == 0) {
LAB_ffffff800806c5a0:
    if (-1 < *(int *)(param_2 + 0x70)) {
      if (*(int *)(param_2 + 0x290) != 0 && param_3 == 0x10) {
        return;
      }
LAB_ffffff800806c880:
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800806c884);
      (*pcVar3)();
    }
  }
  else if (*(int *)(param_2 + 0x290) == 0) {
    if (-1 < *(int *)(param_2 + 0x70)) goto LAB_ffffff800806c880;
  }
  else {
    if (-1 < *(int *)(lVar5 + 0x70)) goto LAB_ffffff800806c5a0;
    lVar6 = lVar5 + 0x238;
  }
  if (*(int *)(param_2 + 0x28c) != 0) goto joined_r0xffffff800806c798;
  if (*(long *)(param_2 + 600) != *(long *)(param_2 + 0x260)) {
    if (((*(long *)(param_2 + 0x280) -
          *(long *)(&DAT_ffffff8008983f98 + (&DAT_ffffff80089be8c8)[*(uint *)(param_2 + 0x44)]) < 0)
        && ((*(long *)(param_2 + 600) +
            *(long *)(&DAT_ffffff8008983f98 + (&DAT_ffffff80089be8c8)[*(uint *)(param_2 + 0x44)])) -
            (*(long *)(param_2 + 0x260) + *(long *)(param_2 + 0x280)) < 0)) &&
       (*(int *)(param_2 + 0x290) == 0)) {
      iVar4 = FUN_ffffff800806baf8(param_2);
      if (iVar4 == 0) {
        if (*(int *)(param_2 + 0x28c) == 0) goto LAB_ffffff800806c620;
      }
      else {
        *(undefined4 *)(param_2 + 0x28c) = 1;
        if (0 < *(long *)(param_2 + 0x278)) {
          *(undefined8 *)(param_2 + 0x278) = 0;
        }
      }
joined_r0xffffff800806c798:
      if ((param_3 >> 4 & 1) == 0) {
        return;
      }
    }
  }
LAB_ffffff800806c620:
  if (lVar8 != *(long *)(param_2 + 0x238)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800806c894);
    (*pcVar3)();
  }
  if ((param_3 & 1) == 0) {
    if ((param_3 >> 4 & 1) == 0) {
      lVar5 = (&DAT_ffffff80089be8c8)[*(uint *)(param_2 + 0x44)];
    }
    else {
      FUN_ffffff800806b528(lVar8);
      if (lVar8 != *(long *)(param_2 + 0x238)) {
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800806c89c);
        (*pcVar3)();
      }
      lVar5 = (&DAT_ffffff80089be8c8)[*(uint *)(param_2 + 0x44)];
    }
    goto LAB_ffffff800806c654;
  }
  lVar5 = (&DAT_ffffff80089be8c8)[*(uint *)(param_2 + 0x44)];
  uVar1 = *(long *)(param_2 + 0x280) - *(long *)(&DAT_ffffff8008983f98 + lVar5);
  if ((long)uVar1 < 0) {
    uVar10 = *(ulong *)(lVar6 + 0x20);
  }
  else {
    uVar10 = *(ulong *)(lVar6 + 0x20);
    if (-1 < (long)((*(ulong *)(lVar6 + 0x18) >> 10) * (uVar1 >> 10) -
                   (*(long *)(param_2 + 0x278) >> 10) * (uVar10 >> 10))) goto LAB_ffffff800806c654;
    if ((*(long *)(param_2 + 600) != *(long *)(param_2 + 0x260)) && (*(int *)(param_2 + 0x290) == 0)
       ) {
      *(ulong *)(param_2 + 0x278) = uVar1 * *(long *)(param_2 + 0x270) >> 0x14;
      goto LAB_ffffff800806c654;
    }
  }
  *(ulong *)(param_2 + 0x280) = *(long *)(&DAT_ffffff8008983f98 + lVar5) + uVar10;
  *(undefined8 *)(param_2 + 0x278) = *(undefined8 *)(lVar6 + 0x18);
LAB_ffffff800806c654:
  plVar11 = (long *)(&DAT_ffffff8008983f00 + lVar5);
  bVar9 = true;
  lVar6 = 0;
  lVar2 = *plVar11;
  plVar7 = plVar11;
  while (lVar2 != 0) {
    plVar7 = (long *)(lVar2 + 0x10);
    if (-1 < *(long *)(param_2 + 0x280) - *(long *)(lVar2 + 0x48)) {
      plVar7 = (long *)(lVar2 + 8);
      bVar9 = false;
    }
    lVar6 = lVar2;
    lVar2 = *plVar7;
  }
  if (bVar9) {
    *(long *)(&DAT_ffffff8008983f08 + lVar5) = lVar8;
  }
  *(long *)(param_2 + 0x238) = lVar6;
  *(undefined8 *)(param_2 + 0x240) = 0;
  *(undefined8 *)(param_2 + 0x248) = 0;
  *plVar7 = lVar8;
  FUN_ffffff8008277498(lVar8,plVar11);
  lVar8 = *(long *)(param_2 + 0x280);
  if (-1 < *(int *)(param_2 + 0x68)) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800806c6c0);
    (*pcVar3)();
  }
  *(long *)(&DAT_ffffff8008983f10 + lVar5) = *(long *)(&DAT_ffffff8008983f10 + lVar5) + 1;
  iVar4 = *(int *)(&DAT_ffffff8008983704 + lVar5);
  *(int *)(&DAT_ffffff8008983704 + lVar5) = iVar4 + 1;
  if ((iVar4 == 1) && (*(char *)(*(long *)(&DAT_ffffff8008983fb0 + lVar5) + 0x28) == '\0')) {
    *(undefined1 *)(*(long *)(&DAT_ffffff8008983fb0 + lVar5) + 0x28) = 1;
  }
  if ((*(long *)(&DAT_ffffff8008983f18 + lVar5) == 0) ||
     (lVar8 - *(long *)(&DAT_ffffff8008983f18 + lVar5) < 0)) {
    *(long *)(&DAT_ffffff8008983f18 + lVar5) = lVar8;
    FUN_ffffff800806f5b8
              (*(long *)(&DAT_ffffff8008983fb0 + lVar5) + 0x58,
               *(undefined4 *)(&DAT_ffffff8008984018 + lVar5));
  }
  if (1 < *(int *)(param_2 + 0x2dc)) {
    *(long *)(&DAT_ffffff8008983f28 + lVar5) = *(long *)(&DAT_ffffff8008983f28 + lVar5) + 1;
  }
  FUN_ffffff800806c008(plVar11);
  if ((param_2 == *(long *)(param_1 + 0x868)) || (*(int *)(param_2 + 0x2dc) < 2)) {
    return;
  }
  FUN_ffffff800806c4a0(param_1,param_2);
  return;
}

