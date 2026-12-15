// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085f6778
// address: 0xffffff80085f6778
// body: available
// range: 0xffffff80085f6778-0xffffff80085f6883 inclusive
// range: 0xffffff80085f6888-0xffffff80085f68bb inclusive
// range: 0xffffff80085f68c0-0xffffff80085f69db inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_ffffff80085f6778(long param_1,undefined8 param_2,char param_3,byte param_4,undefined2 param_5)

{
  int *piVar1;
  long lVar2;
  undefined1 *puVar3;
  char cVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  long *plVar9;
  long *plVar10;
  
  FUN_ffffff8008014090();
  if (((uint)*(undefined8 *)(param_1 + 0xf08) >> 0x17 & 1) == 0) {
    puVar3 = (undefined1 *)0xffffffffffffff91;
    if ((*(byte *)(param_1 + 0x26a) & 0x40) == 0) {
      puVar3 = (undefined1 *)0xffffffffffffffa1;
    }
    return puVar3;
  }
  FUN_ffffff8008086b80();
  for (plVar9 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar9;
      plVar9 = (long *)*plVar9) {
    if (((*(char *)((long)plVar9 + 0x35) == -0x80) && (*(char *)((long)plVar9 + 0x1a) == param_3))
       && (iVar6 = FUN_ffffff8008270110((long)plVar9 + 0x14,param_2,6), iVar6 == 0)) {
      FUN_ffffff8008086d88();
      if (plVar9 == (long *)0x0) goto LAB_ffffff80085f688c;
      if (*(byte *)((long)plVar9 + 0x5b) < param_4) {
        *(byte *)((long)plVar9 + 0x5b) = param_4;
      }
      goto LAB_ffffff80085f6848;
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff80085f688c:
  plVar9 = (long *)FUN_ffffff80085f6408(param_1,0x80,param_2,0);
  if (plVar9 == (long *)0x0) {
    return &DAT_fffffffffffffff4;
  }
  FUN_ffffff8008086b80();
  for (plVar10 = *(long **)(param_1 + 0xb20); (long *)(param_1 + 0xb20) != plVar10;
      plVar10 = (long *)*plVar10) {
    if (((*(char *)((long)plVar10 + 0x35) == -0x80) && (*(char *)((long)plVar10 + 0x1a) == param_3))
       && (iVar6 = FUN_ffffff8008270110((long)plVar10 + 0x14,param_2,6), iVar6 == 0)) {
      FUN_ffffff8008086d88();
      if ((plVar10 != (long *)0x0) && (*(short *)((long)plVar10 + 0x32) == 1)) {
        return (undefined1 *)0xfffffffffffffff0;
      }
      goto LAB_ffffff80085f690c;
    }
  }
  FUN_ffffff8008086d88();
LAB_ffffff80085f690c:
  lVar7 = FUN_ffffff80085f4e00(param_1,param_2,param_3);
  if (lVar7 == 0) {
    lVar7 = FUN_ffffff80085f4f20(param_1,param_2,param_3);
    if (lVar7 == 0) {
      return (undefined1 *)0xfffffffffffffff0;
    }
    *(undefined4 *)(lVar7 + 0x30) = 5;
  }
  else if (1 < *(uint *)(lVar7 + 0x30) && *(uint *)(lVar7 + 0x30) != 5) goto LAB_ffffff80085f6934;
  lVar8 = *(long *)(lVar7 + 0x10);
  plVar10 = *(long **)(lVar7 + 0x18);
  lVar2 = lVar7 + 0x10;
  *(long **)(lVar8 + 8) = plVar10;
  *plVar10 = lVar8;
  *(long *)(lVar7 + 0x10) = lVar2;
  *(long *)(lVar7 + 0x18) = lVar2;
  lVar8 = *(long *)(param_1 + 0xbe8);
  *(long *)(lVar8 + 8) = lVar2;
  *(long *)(lVar7 + 0x10) = lVar8;
  *(long *)(lVar7 + 0x18) = param_1 + 0xbe8;
  *(long *)(param_1 + 0xbe8) = lVar2;
LAB_ffffff80085f6934:
  *(undefined1 *)(lVar7 + 0x40) = 1;
  *(undefined2 *)((long)plVar9 + 0x32) = 5;
  FUN_ffffff800826f480(0x15,(undefined1 *)((long)plVar9 + 0xa0));
  *(char *)((long)plVar9 + 0x1a) = param_3;
  *(undefined1 *)((long)plVar9 + 0x5a) = 1;
  *(byte *)((long)plVar9 + 0x5b) = param_4;
  *(undefined2 *)((long)plVar9 + 0x68) = param_5;
  FUN_ffffff800803bec0(4,*(undefined8 *)(param_1 + 0x658),param_1 + 0x8a8);
LAB_ffffff80085f6848:
  piVar1 = (int *)((long)plVar9 + 0x10);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar5) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  FUN_ffffff800803d568((undefined1 *)((long)plVar9 + 0xe8));
  return (undefined1 *)plVar9;
}

