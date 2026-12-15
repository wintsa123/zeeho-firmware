// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800806a080
// address: 0xffffff800806a080
// body: available
// range: 0xffffff800806a080-0xffffff800806a0c3 inclusive
// range: 0xffffff800806a0c8-0xffffff800806a233 inclusive
// range: 0xffffff800806a238-0xffffff800806a29b inclusive
// range: 0xffffff800806a2a0-0xffffff800806a2a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800806a080(long param_1)

{
  long *plVar1;
  undefined *puVar2;
  ulong uVar3;
  char cVar4;
  int iVar5;
  bool bVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  
  FUN_ffffff8008014090();
  lVar10 = *(long *)(param_1 + 0x868);
  if ((*(undefined ***)(lVar10 + 0x78) != &PTR_DAT_ffffff8008699658) ||
     (lVar11 = *(long *)(param_1 + 0x8a0) - *(long *)(lVar10 + 0xc0), lVar11 < 1)) {
    return;
  }
  lVar7 = tpidr_el1;
  if ((*(int *)(param_1 + 0x918) == *(int *)(&DAT_ffffff8008978018 + lVar7)) &&
     (puVar8 = *(undefined8 **)(&DAT_ffffff800897cba8 + lVar7), puVar8 != (undefined8 *)0x0)) {
    (*(code *)*puVar8)(puVar8,*(undefined8 *)(param_1 + 0x898),1);
  }
  *(long *)(lVar10 + 200) = *(long *)(lVar10 + 200) + lVar11;
  if ((*(char *)(*(long *)(lVar10 + 0x610) + 0x120) != '\0') && (*(long *)(lVar10 + 0x618) != 0)) {
    plVar1 = (long *)(*(long *)(lVar10 + 0x610) + 0x118);
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar4 = '\x01';
      bVar6 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar6) {
        *plVar1 = *plVar1 + lVar11;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
  }
  *(undefined8 *)(lVar10 + 0xc0) = *(undefined8 *)(param_1 + 0x8a0);
  lVar7 = FUN_ffffff800845e7f0(0,*(undefined4 *)(param_1 + 0x918));
  iVar5 = DAT_ffffff80089cf404;
  *(long *)(param_1 + 0x930) = *(long *)(param_1 + 0x930) + lVar7 * lVar11;
  if (iVar5 < 0) {
    return;
  }
  if (lVar10 == -0x200) {
    return;
  }
  lVar10 = (&DAT_ffffff80089be8c8)[*(uint *)(lVar10 + 0x44)];
  puVar2 = &DAT_ffffff8008983858 + lVar10;
  if (*(long *)(&DAT_ffffff8008983ef0 + lVar10) == -1) {
    return;
  }
  lVar7 = lVar10 + -0x7ff767c108;
  FUN_ffffff8008683b40(lVar7);
  uVar3 = lVar11 + *(long *)(&DAT_ffffff8008983ee8 + lVar10);
  *(ulong *)(&DAT_ffffff8008983ee8 + lVar10) = uVar3;
  if (*(int *)(&DAT_ffffff8008983ee4 + lVar10) == 0) {
    uVar9 = *(ulong *)(&DAT_ffffff8008983ef0 + lVar10);
    if (_DAT_ffffff8008aa3408 <= uVar9) goto LAB_ffffff800806a21c;
    bVar6 = (DAT_ffffff800869935c & 0x4000) == 0;
    if ((!bVar6 && uVar9 <= uVar3) && (bVar6 || uVar3 != uVar9)) {
      FUN_ffffff8008683fb8(lVar7);
      FUN_ffffff8008068c98(puVar2);
      FUN_ffffff8008683b40(lVar7);
      uVar9 = *(ulong *)(&DAT_ffffff8008983ef0 + lVar10);
      if (uVar9 == 0xffffffffffffffff) goto LAB_ffffff800806a21c;
    }
    cVar4 = DAT_ffffff8008aa3460;
    if (*(ulong *)(&DAT_ffffff8008983ee8 + lVar10) <= uVar9) goto LAB_ffffff800806a21c;
    if (_DAT_ffffff8008aa3410 == 0) {
      *(undefined8 *)(&DAT_ffffff8008983ee8 + lVar10) = 0;
LAB_ffffff800806a26c:
      if (*(int *)(&DAT_ffffff8008983ee4 + lVar10) == 0) goto LAB_ffffff800806a21c;
    }
    else {
      *(undefined4 *)(&DAT_ffffff8008983ee4 + lVar10) = 1;
      if (cVar4 == '\0') {
        DAT_ffffff8008aa3460 = '\x01';
        FUN_ffffff80080694c8(puVar2);
        goto LAB_ffffff800806a26c;
      }
    }
    FUN_ffffff8008069d80(puVar2);
  }
  FUN_ffffff800804da30(param_1);
LAB_ffffff800806a21c:
  FUN_ffffff8008683fb8(lVar7);
  return;
}

