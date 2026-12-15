// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008682574
// address: 0xffffff8008682574
// body: available
// range: 0xffffff8008682574-0xffffff8008682577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008682574(long *param_1)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  char cVar5;
  long lVar6;
  long lVar7;
  undefined8 uStack_40;
  undefined8 *puStack_38;
  undefined8 uStack_30;
  undefined8 *puStack_28;
  long *plStack_20;
  long *plStack_18;
  undefined8 uStack_10;
  undefined4 uStack_8;
  
  FUN_ffffff8008014090();
  puStack_38 = &uStack_40;
  uStack_40 = 1;
  Hint_Prefetch(param_1,2,0,1);
  do {
    cVar5 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *param_1 = *param_1 + 0xffffffff;
      cVar5 = ExclusiveMonitorsStatus();
    }
  } while (cVar5 != '\0');
  DataMemoryBarrier(2,3);
  cVar5 = FUN_ffffff8008073528(param_1);
  if (cVar5 != '\0') {
    return param_1;
  }
  plVar1 = param_1 + 3;
  uStack_8 = 0;
  plVar2 = param_1 + 1;
  uStack_10 = sp_el0;
  FUN_ffffff8008683ba8(plVar1);
  plStack_20 = plVar2;
  if (plVar2 == (long *)param_1[1]) {
    plStack_18 = (long *)param_1[2];
    param_1[2] = (long)&plStack_20;
    *plStack_18 = (long)&plStack_20;
    Hint_Prefetch(param_1,2,0,1);
    do {
      lVar7 = *param_1 + -0x100000000;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = lVar7;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    DataMemoryBarrier(2,3);
  }
  else {
    plStack_18 = (long *)param_1[2];
    param_1[2] = (long)&plStack_20;
    *plStack_18 = (long)&plStack_20;
    lVar7 = *param_1;
    if (-0x100000000 < lVar7) {
      uStack_30 = 1;
      puStack_28 = &uStack_30;
      FUN_ffffff8008073858(param_1,1,&uStack_30);
      FUN_ffffff8008050368(&uStack_30);
    }
  }
  lVar4 = sp_el0;
  *(undefined8 *)(lVar4 + 0x18) = 2;
  DataMemoryBarrier(2,3);
  if (lVar7 == -0x100000000) goto LAB_ffffff8008682694;
  do {
    do {
      FUN_ffffff8008684060(plVar1);
      do {
        FUN_ffffff800867fc20();
        *(undefined8 *)(lVar4 + 0x18) = 2;
        DataMemoryBarrier(2,3);
        lVar7 = *param_1;
      } while ((int)lVar7 != 0);
      FUN_ffffff8008683ba8(plVar1);
    } while (lVar7 != -0x100000000);
LAB_ffffff8008682694:
    if (plVar2 == (long *)param_1[1]) {
      lVar7 = -0x1ffffffff;
    }
    else {
      lVar7 = -0x1ffffffff;
      if (*plVar2 == param_1[2]) {
        lVar7 = -0xffffffff;
      }
    }
    Hint_Prefetch(param_1,2,0,1);
    do {
      lVar6 = *param_1;
      if (lVar6 != -0x100000000) goto LAB_ffffff80086826c8;
      cVar5 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = lVar7;
        cVar5 = ExclusiveMonitorsStatus();
      }
    } while (cVar5 != '\0');
    lVar6 = -0x100000000;
LAB_ffffff80086826c8:
    if (lVar6 == -0x100000000) {
      lVar7 = sp_el0;
      param_1[4] = lVar7;
      *(undefined8 *)(lVar7 + 0x18) = 0;
      plStack_20[1] = (long)plStack_18;
      *plStack_18 = (long)plStack_20;
      plStack_20 = (long *)&DAT_dead000000000100;
      plStack_18 = (long *)&DAT_dead000000000200;
      FUN_ffffff8008684060(plVar1);
      return param_1;
    }
  } while( true );
}

