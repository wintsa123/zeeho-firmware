// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800836ada0
// address: 0xffffff800836ada0
// body: available
// range: 0xffffff800836ada0-0xffffff800836ae13 inclusive
// range: 0xffffff800836ae18-0xffffff800836aee3 inclusive
// range: 0xffffff800836aee8-0xffffff800836af2b inclusive
// range: 0xffffff800836af30-0xffffff800836af93 inclusive
// range: 0xffffff800836af98-0xffffff800836afa3 inclusive
// range: 0xffffff800836afa8-0xffffff800836afaf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800836ada0(long param_1,long param_2,ulong param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  undefined8 *puVar5;
  bool bVar6;
  code *pcVar7;
  undefined8 uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  
  FUN_ffffff8008014090();
  if (param_3 < 2) {
    uVar11 = 0;
  }
  else {
    uVar1 = 0x40 - (int)LZCOUNT(param_3 - 1);
    uVar11 = (ulong)uVar1;
    if (5 < uVar1) goto LAB_ffffff800836adf0;
  }
  lVar12 = sp_el0;
  *(int *)(lVar12 + 0x10) = *(int *)(lVar12 + 0x10) + 1;
  lVar2 = tpidr_el1;
  lVar12 = param_1 + uVar11 * 0x118;
  lVar2 = *(long *)(lVar12 + 0x140) + lVar2;
  uVar8 = FUN_ffffff8008683c10(lVar2);
  plVar9 = *(long **)(lVar2 + 8);
  if ((plVar9 == (long *)0x0) || (*plVar9 != 0x80)) {
    lVar14 = 0;
    lVar12 = *plVar9;
LAB_ffffff800836ae70:
    *plVar9 = lVar12 + 1;
    bVar6 = true;
    plVar9[lVar12 + 1] = param_2;
  }
  else {
    plVar13 = *(long **)(lVar2 + 0x10);
    if (plVar13 == (long *)0x0) {
      *(undefined8 *)(lVar2 + 8) = 0;
      *(long **)(lVar2 + 0x10) = plVar9;
      lVar14 = 0;
      plVar9 = (long *)0x0;
      lVar12 = _Reset;
      goto LAB_ffffff800836ae70;
    }
    if (*plVar13 != 0x80) {
      *(long **)(lVar2 + 8) = plVar13;
      *(long **)(lVar2 + 0x10) = plVar9;
      lVar14 = 0;
      lVar12 = *plVar13;
      plVar9 = plVar13;
LAB_ffffff800836af08:
      if (lVar12 == 0x80) {
                    /* WARNING: Does not return */
        pcVar7 = (code *)SoftwareBreakpoint(0x800,0xffffff800836af18);
        (*pcVar7)();
      }
      goto LAB_ffffff800836ae70;
    }
    plVar9 = (long *)FUN_ffffff800836a310(0x2080020);
    if (plVar9 != (long *)0x0) {
      lVar3 = param_1 + uVar11 * 0x118 + 0x30;
      FUN_ffffff8008683b40(lVar3);
      uVar10 = *(ulong *)(lVar12 + 0x38);
      if (uVar10 < 0x20) {
        *(ulong *)(lVar12 + 0x38) = uVar10 + 1;
        lVar14 = 0;
        *(undefined8 *)(param_1 + (uVar11 * 0x23 + uVar10 + 8) * 8) = *(undefined8 *)(lVar2 + 8);
      }
      else {
        lVar14 = *(long *)(lVar2 + 8);
      }
      FUN_ffffff8008683fb8(lVar3);
      *(long **)(lVar2 + 8) = plVar9;
      lVar12 = *plVar9;
      goto LAB_ffffff800836af08;
    }
    lVar14 = 0;
    bVar6 = false;
  }
  FUN_ffffff8008684008(lVar2,uVar8);
  puVar5 = (undefined8 *)sp_el0;
  iVar4 = *(int *)(puVar5 + 2);
  *(int *)(puVar5 + 2) = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
    FUN_ffffff800867ff68();
  }
  if (lVar14 != 0) {
    FUN_ffffff800836ad00(lVar14,param_1);
    FUN_ffffff8008151e68(lVar14);
  }
  if (bVar6) {
    return;
  }
LAB_ffffff800836adf0:
  FUN_ffffff800836acb8(param_1,param_2);
  return;
}

