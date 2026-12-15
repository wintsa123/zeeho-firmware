// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008491e10
// address: 0xffffff8008491e10
// body: available
// range: 0xffffff8008491e10-0xffffff8008491eb3 inclusive
// range: 0xffffff8008491eb8-0xffffff8008491f0b inclusive
// range: 0xffffff8008491f10-0xffffff80084920f3 inclusive
// range: 0xffffff80084920f8-0xffffff800849214b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008491e10(undefined8 *param_1,uint param_2,long param_3,long *param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  
  FUN_ffffff8008014090();
  if (param_1 == (undefined8 *)0x0 || param_4 == (long *)0x0) {
    return 0xfffffffa;
  }
  if (1 < param_2) {
    return 0xffffffea;
  }
  lVar9 = (long)(int)param_2;
  *param_4 = 0;
  if (param_1[lVar9 * 0x5d + 0x1a] == 0) {
    return 0xffffffed;
  }
  if (*(int *)(param_1 + lVar9 * 0x5d + 0x19) == 0) {
    return 0xffffffed;
  }
  iVar3 = FUN_ffffff8008485b98(*param_1,0);
  if ((*(uint *)((long)param_1 + 0x1c) >> 0x14 & 1) != 0) {
    for (lVar7 = param_1[(long)(int)(param_2 ^ 1) * 0x5d + 0x1a]; lVar7 != 0;
        lVar7 = *(long *)(lVar7 + 0x130)) {
      if (0 < *(int *)(lVar7 + 0x1a0)) {
        return 0xfffffff5;
      }
    }
  }
  if ((*(uint *)(param_3 + 0x40) >> 10 & 1) == 0) {
    lVar7 = param_1[lVar9 * 0x5d + 0x1a];
    while( true ) {
      if (lVar7 == 0) {
        return 0xfffffff5;
      }
      if ((*(int *)(lVar7 + 0x1a0) < 1) && ((iVar3 == -1 || (iVar3 == *(int *)(lVar7 + 0x18)))))
      break;
      lVar7 = *(long *)(lVar7 + 0x130);
    }
    lVar4 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24080c0,0x2f8);
    if (lVar4 != 0) {
      lVar5 = FUN_ffffff800849ff00(0x1000,0x24000c0);
      *(long *)(lVar4 + 0x100) = lVar5;
      if (lVar5 != 0) {
        FUN_ffffff8008270600(lVar5,0,0x1000);
        lVar5 = FUN_ffffff800849ff00(0x1000,0x24000c0);
        *(long *)(lVar4 + 0x108) = lVar5;
        if (lVar5 != 0) {
          FUN_ffffff8008270600(lVar5,0,0x1000);
          FUN_ffffff800806d8e8(lVar4 + 0x118,s__runtime_>sleep_ffffff80087de260,0xffffff8008ad5b58);
          FUN_ffffff800806d8e8(lVar4 + 0x130,s__runtime_>tsleep_ffffff80087de270,0xffffff8008ad5b58)
          ;
          lVar5 = sp_el0;
          **(undefined4 **)(lVar4 + 0x100) = 0;
          *(long *)(lVar7 + 0x118) = lVar4;
          uVar8 = param_1[0xd9];
          *(undefined4 *)(lVar7 + 0x1a0) = 1;
          *(undefined8 *)(lVar7 + 0x10) = uVar8;
          *(undefined4 *)(lVar7 + 0x1a8) = *(undefined4 *)(param_3 + 0x40);
          piVar6 = *(int **)(lVar5 + 0x478);
          if (piVar6 != (int *)0x0) {
            Hint_Prefetch(piVar6,2,0,1);
            do {
              cVar1 = '\x01';
              bVar2 = (bool)ExclusiveMonitorPass(piVar6,0x10);
              if (bVar2) {
                *piVar6 = *piVar6 + 1;
                cVar1 = ExclusiveMonitorsStatus();
              }
            } while (cVar1 != '\0');
          }
          *(int **)(lVar7 + 0x1b8) = piVar6;
          *(int *)((long)param_1 + lVar9 * 0x2e8 + 0xcc) =
               *(int *)((long)param_1 + lVar9 * 0x2e8 + 0xcc) + 1;
          *param_4 = lVar7;
          return 0;
        }
        FUN_ffffff800849ff88(*(undefined8 *)(lVar4 + 0x100),0x1000);
      }
      FUN_ffffff8008151e68(lVar4);
    }
    return 0xfffffff4;
  }
  if (iVar3 < 0) {
    if (1 < *(uint *)(param_1 + lVar9 * 0x5d + 0x19)) {
      return 0xffffffea;
    }
    lVar9 = param_1[lVar9 * 0x5d + 0x1a];
    if (lVar9 == 0) {
      return 0xffffffed;
    }
  }
  else {
    lVar9 = param_1[lVar9 * 0x5d + 0x1a];
    while( true ) {
      if (lVar9 == 0) {
        return 0xffffffed;
      }
      if (iVar3 == *(int *)(lVar9 + 0x18)) break;
      lVar9 = *(long *)(lVar9 + 0x130);
    }
  }
  if (*(int *)(lVar9 + 0x1a0) < 1) {
    return 0xffffffb3;
  }
  *(int *)(lVar9 + 0x1a0) = *(int *)(lVar9 + 0x1a0) + 1;
  *param_4 = lVar9;
  return 0;
}

