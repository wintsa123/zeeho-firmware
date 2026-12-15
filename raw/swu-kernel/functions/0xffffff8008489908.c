// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008489908
// address: 0xffffff8008489908
// body: available
// range: 0xffffff8008489908-0xffffff8008489a33 inclusive
// range: 0xffffff8008489a38-0xffffff8008489a6b inclusive
// range: 0xffffff8008489a70-0xffffff8008489a83 inclusive
// range: 0xffffff8008489a88-0xffffff8008489a97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008489908(long param_1,long param_2)

{
  bool bVar1;
  long lVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  int *piVar8;
  undefined8 *puVar9;
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff80081576a8(param_1,param_2);
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  lVar6 = FUN_ffffff8008483c48(*(uint *)(param_1 + 0x44) & 0xfffff,0);
  if (lVar6 == 0) {
    return 0xffffffed;
  }
  iVar4 = FUN_ffffff8008484e78(lVar6,param_2);
  if (iVar4 < 0) {
    uVar5 = 0xffffffed;
  }
  else {
    cVar3 = FUN_ffffff80080abf30(*(undefined8 *)(lVar6 + 0x188));
    if (cVar3 == '\0') {
      uVar5 = 0xfffffff2;
    }
    else {
      plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1330,0x24080c0,0x68);
      if (plVar7 != (long *)0x0) {
        plVar7[0xb] = (long)(plVar7 + 0xb);
        plVar7[0xc] = (long)(plVar7 + 0xb);
        FUN_ffffff800806d8e8(plVar7 + 5,s__ctl_>change_sleep_ffffff80087ddc08,&DAT_ffffff8008ad5880)
        ;
        *(undefined2 *)(plVar7 + 8) = 0;
        *(undefined2 *)((long)plVar7 + 0x42) = 0;
        plVar7[2] = lVar6;
        *(undefined4 *)(plVar7 + 4) = 0xffffffff;
        *(undefined4 *)((long)plVar7 + 0x24) = 0xffffffff;
        lVar2 = sp_el0;
        piVar8 = *(int **)(lVar2 + 0x478);
        if (piVar8 != (int *)0x0) {
          Hint_Prefetch(piVar8,2,0,1);
          do {
            cVar3 = '\x01';
            bVar1 = (bool)ExclusiveMonitorPass(piVar8,0x10);
            if (bVar1) {
              *piVar8 = *piVar8 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
        }
        plVar7[3] = (long)piVar8;
        *(long **)(param_2 + 200) = plVar7;
        uVar5 = FUN_ffffff8008683e40(lVar6 + 0x490);
        puVar9 = *(undefined8 **)(lVar6 + 0x4b8);
        *(long **)(lVar6 + 0x4b8) = plVar7;
        *plVar7 = lVar6 + 0x4b0;
        plVar7[1] = (long)puVar9;
        *puVar9 = plVar7;
        FUN_ffffff8008684210(lVar6 + 0x490,uVar5);
        FUN_ffffff80083704c8(lVar6 + 0x530);
        return 0;
      }
      uVar5 = 0xfffffff4;
      FUN_ffffff80080ac0f8(*(undefined8 *)(lVar6 + 0x188));
    }
    FUN_ffffff8008484f38(lVar6,param_2);
  }
  FUN_ffffff80083704c8(lVar6 + 0x530);
  return uVar5;
}

