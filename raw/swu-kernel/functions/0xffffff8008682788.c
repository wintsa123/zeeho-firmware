// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008682788
// address: 0xffffff8008682788
// body: available
// range: 0xffffff8008682788-0xffffff800868280b inclusive
// range: 0xffffff8008682810-0xffffff8008682883 inclusive
// range: 0xffffff8008682888-0xffffff8008682923 inclusive
// range: 0xffffff8008682928-0xffffff8008682a03 inclusive
// range: 0xffffff8008682a08-0xffffff8008682a37 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_ffffff8008682788(long *param_1)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  ulong *puVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  undefined8 local_40;
  undefined8 *local_38;
  undefined8 local_30;
  undefined8 *local_28;
  long *local_20;
  long *plStack_18;
  undefined8 local_10;
  undefined4 local_8;
  
  FUN_ffffff8008014090();
  local_40 = 1;
  Hint_Prefetch(param_1,2,0,1);
  do {
    cVar6 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
    if (bVar3) {
      *param_1 = *param_1 + 0xffffffff;
      cVar6 = ExclusiveMonitorsStatus();
    }
  } while (cVar6 != '\0');
  DataMemoryBarrier(2,3);
  local_38 = &local_40;
  cVar6 = FUN_ffffff8008073528(param_1);
  if (cVar6 != '\0') {
    return param_1;
  }
  plVar1 = param_1 + 3;
  local_8 = 0;
  plVar2 = param_1 + 1;
  local_10 = sp_el0;
  FUN_ffffff8008683ba8(plVar1);
  local_20 = plVar2;
  if (plVar2 == (long *)param_1[1]) {
    plStack_18 = (long *)param_1[2];
    param_1[2] = (long)&local_20;
    *plStack_18 = (long)&local_20;
    Hint_Prefetch(param_1,2,0,1);
    do {
      lVar8 = *param_1 + -0x100000000;
      cVar6 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
      if (bVar3) {
        *param_1 = lVar8;
        cVar6 = ExclusiveMonitorsStatus();
      }
    } while (cVar6 != '\0');
    DataMemoryBarrier(2,3);
  }
  else {
    plStack_18 = (long *)param_1[2];
    param_1[2] = (long)&local_20;
    *plStack_18 = (long)&local_20;
    lVar8 = *param_1;
    if (-0x100000000 < lVar8) {
      local_30 = 1;
      local_28 = &local_30;
      FUN_ffffff8008073858(param_1,1,&local_30);
      FUN_ffffff8008050368(&local_30);
    }
  }
  lVar4 = sp_el0;
  *(undefined8 *)(lVar4 + 0x18) = 0x82;
  DataMemoryBarrier(2,3);
  do {
    if (lVar8 == -0x100000000) {
      if (plVar2 == (long *)param_1[1]) {
        lVar8 = -0x1ffffffff;
      }
      else {
        lVar8 = -0x1ffffffff;
        if (*plVar2 == param_1[2]) {
          lVar8 = -0xffffffff;
        }
      }
      Hint_Prefetch(param_1,2,0,1);
      do {
        lVar7 = *param_1;
        if (lVar7 != -0x100000000) goto LAB_ffffff80086829c0;
        cVar6 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar3) {
          *param_1 = lVar8;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      lVar7 = -0x100000000;
LAB_ffffff80086829c0:
      if (lVar7 == -0x100000000) {
        lVar8 = sp_el0;
        param_1[4] = lVar8;
        *(undefined8 *)(lVar8 + 0x18) = 0;
        local_20[1] = (long)plStack_18;
        *plStack_18 = (long)local_20;
        local_20 = (long *)&DAT_dead000000000100;
        plStack_18 = (long *)&DAT_dead000000000200;
        FUN_ffffff8008684060(plVar1);
        return param_1;
      }
    }
    puVar5 = (ulong *)sp_el0;
    FUN_ffffff8008684060(plVar1);
    do {
      if (((*puVar5 & 1) != 0) && (((uint)puVar5[0xc9] >> 8 & 1) != 0)) {
        puVar5[3] = 0;
        FUN_ffffff8008683ba8(plVar1);
        local_20[1] = (long)plStack_18;
        *plStack_18 = (long)local_20;
        local_20 = (long *)&DAT_dead000000000100;
        plStack_18 = (long *)&DAT_dead000000000200;
        if (plVar2 == (long *)param_1[1]) {
          Hint_Prefetch(param_1,2,0,1);
          do {
            cVar6 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
            if (bVar3) {
              *param_1 = *param_1 + 0x100000000;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
        }
        else {
          FUN_ffffff8008073858(param_1,0,&local_40);
        }
        FUN_ffffff8008684060(plVar1);
        FUN_ffffff8008050368(&local_40);
        return (long *)0xfffffffffffffffc;
      }
      FUN_ffffff800867fc20();
      *(undefined8 *)(lVar4 + 0x18) = 0x82;
      DataMemoryBarrier(2,3);
      lVar8 = *param_1;
    } while ((int)lVar8 != 0);
    FUN_ffffff8008683ba8(plVar1);
  } while( true );
}

