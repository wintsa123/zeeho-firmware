// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085bb240
// address: 0xffffff80085bb240
// body: available
// range: 0xffffff80085bb240-0xffffff80085bb32b inclusive
// range: 0xffffff80085bb330-0xffffff80085bb35b inclusive
// range: 0xffffff80085bb360-0xffffff80085bb40f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff80085bb240(long param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  FUN_ffffff8008014090();
  if ((*(short *)(param_1 + 0x14a) != 3) || (*(short *)(param_1 + 0xe) != 0xff)) {
    return 0xffffffa4;
  }
  if (param_2 < 0) {
    FUN_ffffff8008683f60(0xffffff8008adb9b0);
    if (_DAT_ffffff8008adb9a8 == (undefined8 *)0x0) goto LAB_ffffff80085bb3fc;
    if (param_1 == _DAT_ffffff8008adb9a8[1]) {
      puVar6 = (undefined8 *)&DAT_ffffff8008adb9a8;
      puVar7 = _DAT_ffffff8008adb9a8;
      goto LAB_ffffff80085bb364;
    }
    puVar5 = (undefined8 *)0x0;
    puVar7 = _DAT_ffffff8008adb9a8;
  }
  else {
    puVar5 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x20);
    FUN_ffffff8008683f60(0xffffff8008adb9b0);
    puVar6 = (undefined8 *)&DAT_ffffff8008adb9a8;
    if (_DAT_ffffff8008adb9a8 == (undefined8 *)0x0) {
LAB_ffffff80085bb2e0:
      if (puVar5 != (undefined8 *)0x0) {
        *puVar5 = 0;
        puVar5[1] = param_1;
        piVar1 = (int *)(param_1 + 0x80);
        *(int *)(puVar5 + 2) = param_2;
        *puVar6 = puVar5;
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar3 = '\x01';
          bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar4) {
            *piVar1 = *piVar1 + 1;
            cVar3 = ExclusiveMonitorsStatus();
          }
        } while (cVar3 != '\0');
        FUN_ffffff8008684338(0xffffff8008adb9b0);
        return 0;
      }
LAB_ffffff80085bb3fc:
      FUN_ffffff8008684338(0xffffff8008adb9b0);
      return 0xffffff97;
    }
    puVar7 = _DAT_ffffff8008adb9a8;
    if (param_1 == _DAT_ffffff8008adb9a8[1]) goto LAB_ffffff80085bb3d8;
  }
  do {
    puVar6 = puVar7;
    puVar7 = (undefined8 *)*puVar6;
    if (puVar7 == (undefined8 *)0x0) goto LAB_ffffff80085bb2e0;
  } while (param_1 != puVar7[1]);
  if (param_2 < 0) {
LAB_ffffff80085bb364:
    *puVar6 = *puVar7;
    FUN_ffffff8008684338(0xffffff8008adb9b0);
    piVar1 = (int *)(param_1 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar2 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_ffffff80084c7930(param_1);
    }
    FUN_ffffff8008151e68(puVar7);
    return 0;
  }
LAB_ffffff80085bb3d8:
  FUN_ffffff8008684338(0xffffff8008adb9b0);
  FUN_ffffff8008151e68(puVar5);
  return 0xffffff9e;
}

