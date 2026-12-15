// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081d6b08
// address: 0xffffff80081d6b08
// body: available
// range: 0xffffff80081d6b08-0xffffff80081d6bab inclusive
// range: 0xffffff80081d6bb0-0xffffff80081d6c5b inclusive
// range: 0xffffff80081d6c60-0xffffff80081d6ca3 inclusive
// range: 0xffffff80081d6ca8-0xffffff80081d6cfb inclusive
// range: 0xffffff80081d6d00-0xffffff80081d6d13 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_ffffff80081d6b08(long param_1)

{
  int *piVar1;
  ushort uVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  if ((param_1 != 0) &&
     ((*(long *)(param_1 + 8) == 0 || (*(long *)(param_1 + 0x18) != param_1 + 0x18)))) {
    lVar6 = 0;
    while (lVar6 = FUN_ffffff80081d6a60(lVar6,param_1), lVar6 != 0) {
      while (-1 < *(int *)(lVar6 + 4)) {
        piVar1 = (int *)(lVar6 + 4);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar5 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + -0x7fffffff;
            cVar5 = ExclusiveMonitorsStatus();
          }
        } while (cVar5 != '\0');
        lVar6 = FUN_ffffff80081d6a60(lVar6,param_1);
        if (lVar6 == 0) goto LAB_ffffff80081d6b94;
      }
    }
LAB_ffffff80081d6b94:
    do {
      uVar2 = *(ushort *)(param_1 + 0x68);
      lVar6 = param_1;
      while (((uVar2 & 0xf) == 1 && (lVar7 = FUN_ffffff8008277c00(lVar6 + 0x48), lVar7 != 0))) {
        lVar6 = lVar7 + -0x18;
        uVar2 = *(ushort *)(lVar7 + 0x50);
      }
      FUN_ffffff80081d5f98(lVar6);
      if ((*(ushort *)(param_1 + 0x68) >> 4 & 1) == 0) {
        if ((*(int *)(param_1 + 4) != -0x7fffffff) && (DAT_ffffff8008a8b637 == '\0')) {
          DAT_ffffff8008a8b637 = 1;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d6cfc);
          (*pcVar4)();
        }
      }
      else {
        lVar7 = *(long *)(lVar6 + 8);
        if (*(long *)(lVar6 + 8) == 0) {
          lVar7 = lVar6;
        }
        lVar7 = *(long *)(lVar7 + 0x50);
        if ((-1 < *(int *)(lVar6 + 4)) && (DAT_ffffff8008a8b636 == '\0')) {
          DAT_ffffff8008a8b636 = 1;
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80081d6d14);
          (*pcVar4)();
        }
        FUN_ffffff8008681908(&DAT_ffffff80089ec2e0);
        if (*(int *)(lVar6 + 4) != -0x7fffffff) {
          lVar7 = lVar7 + 0x58;
          FUN_ffffff800806dd28(auStack_28,0);
          while (FUN_ffffff800806df28(lVar7,auStack_28,2), *(int *)(lVar6 + 4) != -0x7fffffff) {
            FUN_ffffff800867fc20();
          }
          FUN_ffffff800806dd70(lVar7,auStack_28);
        }
        FUN_ffffff80081d8f40(lVar6);
        FUN_ffffff8008681820(&DAT_ffffff80089ec2e0);
      }
      if (*(long *)(lVar6 + 8) == 0) {
LAB_ffffff80081d6c30:
        FUN_ffffff80081d62d8(lVar6);
      }
      else {
        cVar5 = FUN_ffffff80081d6250(lVar6);
        if (cVar5 != '\0') {
          if ((*(long *)(lVar6 + 8) != 0) &&
             (lVar7 = *(long *)(*(long *)(lVar6 + 8) + 0x70), lVar7 != 0)) {
            FUN_ffffff800809a750((undefined8 *)(lVar7 + 0x38));
            *(undefined8 *)(lVar7 + 0x28) = *(undefined8 *)(lVar7 + 0x38);
            *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)(lVar7 + 0x40);
          }
          goto LAB_ffffff80081d6c30;
        }
      }
      FUN_ffffff80081d62d8(lVar6);
    } while (param_1 != lVar6);
  }
  return;
}

