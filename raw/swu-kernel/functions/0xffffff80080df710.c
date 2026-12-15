// 功能：功能未能确认；可见检查独占访问条件、读取独占访问状态的操作。
// rea decompile_all
// name: FUN_ffffff80080df710
// address: 0xffffff80080df710
// body: available
// range: 0xffffff80080df710-0xffffff80080df813 inclusive
// range: 0xffffff80080df818-0xffffff80080df8c3 inclusive
// range: 0xffffff80080df8c8-0xffffff80080df91b inclusive
// range: 0xffffff80080df920-0xffffff80080df933 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80080df710(undefined8 *param_1)

{
  int *piVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  char cVar6;
  bool bVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  
  lVar3 = _DAT_ffffff8008ab0a50;
  lVar12 = param_1[2];
  if ((((_DAT_ffffff8008aae524 != 0) && (_DAT_ffffff8008ab0a50 != 0)) &&
      (lVar13 = *(long *)(lVar12 + 0x10), lVar13 != 0)) &&
     ((*(long **)(lVar13 + 0x48) != (long *)0x0 && (**(long **)(lVar13 + 0x48) != 0)))) {
    lVar12 = _DAT_ffffff8008ab0a50 + 0x1098;
    uVar11 = FUN_ffffff8008683c10(0xffffff8008ab0a98);
    *(long *)(lVar3 + 0x2098) = lVar12;
    *(undefined8 *)(lVar3 + 0x20a8) = 0;
    *(undefined8 *)(lVar3 + 0x20b0) = 0;
    *(undefined8 *)(lVar3 + 0x20a0) = 0x1000;
    *(undefined4 *)(lVar3 + 0x20b8) = 0;
    *(undefined8 *)(lVar3 + 0x20c0) = param_1[3];
    (*(code *)**(undefined8 **)(lVar13 + 0x48))(lVar3,0,lVar13 + 0x20);
    FUN_ffffff80080d9400(lVar12,0);
    FUN_ffffff80080fcfec(s__02i__02i___s____s_ffffff80087de168 + 0x10,lVar12);
    FUN_ffffff8008684008(0xffffff8008ab0a98,uVar11);
    lVar12 = param_1[2];
  }
  uVar5 = *(undefined4 *)(param_1 + 5);
  uVar11 = *param_1;
  lVar3 = param_1[1];
  uVar2 = param_1[3];
  uVar4 = param_1[4];
  iVar9 = 0;
  if (((uint)*(undefined8 *)(lVar12 + 0x48) >> 7 & 1) != 0) {
    iVar9 = FUN_ffffff80080e4890(lVar12,uVar2);
  }
  if ((((uint)*(undefined8 *)(lVar12 + 0x48) >> 5 & 1) == 0) &&
     ((((uint)*(undefined8 *)(lVar12 + 0x48) >> 2 & 1) == 0 ||
      (iVar10 = FUN_ffffff80080e22d8(*(undefined8 *)(lVar12 + 0x18),uVar2), iVar10 != 0)))) {
    FUN_ffffff80080d33d8(*(undefined8 *)(lVar12 + 0x28),uVar11,lVar3,uVar4,uVar5,0);
  }
  else {
    puVar8 = (undefined8 *)sp_el0;
    *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
    lVar13 = tpidr_el1;
    lVar13 = *(long *)(&DAT_ffffff800897f710 + lVar13);
    iVar10 = *(int *)(puVar8 + 2);
    *(int *)(puVar8 + 2) = iVar10 + -1;
    if ((iVar10 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
      FUN_ffffff8008680010();
    }
    if (lVar3 == lVar13) {
      puVar8 = (undefined8 *)sp_el0;
      *(int *)(puVar8 + 2) = *(int *)(puVar8 + 2) + 1;
      lVar3 = tpidr_el1;
      piVar1 = (int *)(&DAT_ffffff800897f6e0 + lVar3);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar7) {
          *piVar1 = *piVar1 + -1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      iVar10 = *(int *)(puVar8 + 2);
      *(int *)(puVar8 + 2) = iVar10 + -1;
      if ((iVar10 + -1 == 0) && (((uint)*puVar8 >> 1 & 1) != 0)) {
        FUN_ffffff800867ff68();
      }
    }
    else {
      FUN_ffffff80080c9b28(uVar11,lVar3);
    }
  }
  if (iVar9 != 0) {
    FUN_ffffff80080e47d0(lVar12,iVar9,uVar2);
  }
  return;
}

