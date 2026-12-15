// 功能：功能未能确认；可见触发软件断点、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff80081a5078
// address: 0xffffff80081a5078
// body: available
// range: 0xffffff80081a5078-0xffffff80081a520b inclusive
// range: 0xffffff80081a5210-0xffffff80081a529b inclusive
// range: 0xffffff80081a52a0-0xffffff80081a52a3 inclusive
// range: 0xffffff80081a52a8-0xffffff80081a52af inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081a5078
              (undefined4 *param_1,long param_2,long param_3,long param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  long *plVar4;
  char cVar5;
  bool bVar6;
  undefined *puVar7;
  code *pcVar8;
  int iVar9;
  long lVar10;
  
  FUN_ffffff8008014090();
  if (param_3 != 0 && param_4 != 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a529c);
    (*pcVar8)();
  }
  if (param_3 == 0 && param_4 == 0) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a52a4);
    (*pcVar8)();
  }
  if (*(int *)(param_2 + 0x50) == 1) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a52ac);
    (*pcVar8)();
  }
  puVar1 = param_1 + 8;
  puVar2 = param_1 + 4;
  FUN_ffffff8008683b40(puVar1);
  param_1[0x11] = param_1[0x11] | 0x30;
  FUN_ffffff80081a43d0(param_2);
  *(long *)(param_1 + 2) = param_2;
  piVar3 = (int *)(param_2 + 0x78);
  lVar10 = *(long *)(param_2 + 0x80);
  *(undefined4 **)(lVar10 + 8) = puVar2;
  *(long *)(param_1 + 4) = lVar10;
  *(long **)(param_1 + 6) = (long *)(param_2 + 0x80);
  *(undefined4 **)(param_2 + 0x80) = puVar2;
  Hint_Prefetch(piVar3,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar6) {
      *piVar3 = *piVar3 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  piVar3 = param_1 + 1;
  Hint_Prefetch(piVar3,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar6) {
      *piVar3 = *piVar3 + 1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  if (param_3 == 0) {
    if (param_4 == 0) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(0x800,0xffffff80081a52b0);
      (*pcVar8)();
    }
    iVar9 = FUN_ffffff80081a5888(param_1,param_2,param_4,param_5);
    if (iVar9 == 0) {
      FUN_ffffff80081a4e08(param_1,*param_1);
      FUN_ffffff8008683fb8(puVar1);
      return 0;
    }
  }
  else {
    iVar9 = FUN_ffffff80081a47f8(param_1,param_2,param_3,param_5);
    if (iVar9 == 0) {
      FUN_ffffff80081a4e08(param_1,*param_1);
      FUN_ffffff8008683fb8(puVar1);
      FUN_ffffff80081a3f58(param_3);
      return 0;
    }
  }
  lVar10 = *(long *)(param_1 + 4);
  plVar4 = *(long **)(param_1 + 6);
  param_1[0x11] = param_1[0x11] & 0xffffffef;
  *(long **)(lVar10 + 8) = plVar4;
  *plVar4 = lVar10;
  *(undefined4 **)(param_1 + 4) = puVar2;
  *(undefined4 **)(param_1 + 6) = puVar2;
  FUN_ffffff80081a4408(param_2);
  *(undefined8 *)(param_1 + 2) = 0;
  piVar3 = (int *)(param_2 + 0x78);
  Hint_Prefetch(piVar3,2,0,1);
  do {
    cVar5 = '\x01';
    bVar6 = (bool)ExclusiveMonitorPass(piVar3,0x10);
    if (bVar6) {
      *piVar3 = *piVar3 + -1;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  FUN_ffffff8008683fb8(puVar1);
  FUN_ffffff8008683b40(0xffffff8008ab7d98);
  puVar7 = PTR_DAT_ffffff80089ea4b8;
  plVar4 = (long *)(PTR_DAT_ffffff80089ea4b8 + 8);
  PTR_DAT_ffffff80089ea4b8 = (undefined *)puVar2;
  *plVar4 = (long)puVar2;
  *(undefined **)(param_1 + 4) = puVar7;
  *(undefined ***)(param_1 + 6) = &PTR_DAT_ffffff80089ea4b8;
  FUN_ffffff8008683fb8(0xffffff8008ab7d98);
  FUN_ffffff800803c1d0(4,DAT_ffffff80089bd908,&DAT_ffffff80089ea4c8,1);
  return iVar9;
}

