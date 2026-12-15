// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008534ae8
// address: 0xffffff8008534ae8
// body: available
// range: 0xffffff8008534ae8-0xffffff8008534b5b inclusive
// range: 0xffffff8008534b60-0xffffff8008534c23 inclusive
// range: 0xffffff8008534c28-0xffffff8008534cbf inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008534ae8(long param_1,char param_2,undefined8 param_3)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  FUN_ffffff8008014090();
  if ((*(short *)(param_1 + 0x14a) != 3) || (*(short *)(param_1 + 0xe) == 0xff)) {
    return 0xffffffea;
  }
  if (param_2 == '\0') {
    FUN_ffffff8008683ea0(0xffffff8008ad8498);
    if (_DAT_ffffff8008ad8490 == (undefined8 *)0x0) {
LAB_ffffff8008534cac:
      FUN_ffffff80086842b0(0xffffff8008ad8498);
      return 0xffffff97;
    }
    if (param_1 == _DAT_ffffff8008ad8490[1]) {
      puVar4 = (undefined8 *)&DAT_ffffff8008ad8490;
      puVar5 = _DAT_ffffff8008ad8490;
      goto LAB_ffffff8008534bcc;
    }
    puVar6 = (undefined8 *)0x0;
    puVar5 = _DAT_ffffff8008ad8490;
  }
  else {
    puVar6 = (undefined8 *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24000c0,0x28);
    FUN_ffffff8008683ea0(0xffffff8008ad8498);
    puVar4 = (undefined8 *)&DAT_ffffff8008ad8490;
    if (_DAT_ffffff8008ad8490 == (undefined8 *)0x0) {
LAB_ffffff8008534b78:
      if (puVar6 != (undefined8 *)0x0) {
        *puVar6 = 0;
        puVar6[1] = param_1;
        puVar6[2] = param_3;
        *puVar4 = puVar6;
        piVar1 = (int *)(param_1 + 0x80);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar3) {
            *piVar1 = *piVar1 + 1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        FUN_ffffff80086842b0(0xffffff8008ad8498);
        return 0;
      }
      goto LAB_ffffff8008534cac;
    }
    puVar5 = _DAT_ffffff8008ad8490;
    if (param_1 == _DAT_ffffff8008ad8490[1]) goto LAB_ffffff8008534c6c;
  }
  do {
    puVar4 = puVar5;
    puVar5 = (undefined8 *)*puVar4;
    if (puVar5 == (undefined8 *)0x0) goto LAB_ffffff8008534b78;
  } while (param_1 != puVar5[1]);
  if (param_2 == '\0') {
LAB_ffffff8008534bcc:
    puVar5[1] = 0;
    *puVar4 = *puVar5;
    FUN_ffffff80086842b0(0xffffff8008ad8498);
    if ((code *)puVar5[2] != (code *)0x0) {
      (*(code *)puVar5[2])(param_1);
    }
    puVar5[2] = param_1;
    FUN_ffffff800808c3d0(puVar5 + 3,FUN_ffffff8008533d30);
    return 0;
  }
LAB_ffffff8008534c6c:
  FUN_ffffff80086842b0(0xffffff8008ad8498);
  FUN_ffffff8008151e68(puVar6);
  return 0xffffff9e;
}

