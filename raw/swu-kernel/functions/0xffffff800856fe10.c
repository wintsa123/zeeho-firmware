// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800856fe10
// address: 0xffffff800856fe10
// body: available
// range: 0xffffff800856fe10-0xffffff800856fe5b inclusive
// range: 0xffffff800856fe60-0xffffff800856ff73 inclusive
// range: 0xffffff800856ff78-0xffffff8008570047 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800856fe10(long *param_1,int param_2)

{
  long *plVar1;
  undefined4 uVar2;
  char cVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  int local_4;
  
  local_4 = param_2;
  FUN_ffffff8008014090();
  lVar10 = *(long *)(*param_1 + 0x498);
  iVar6 = FUN_ffffff80084f3220();
  if (iVar6 == 0) {
    FUN_ffffff80080fcfec(&DAT_ffffff80087e36e0,s_net_ipv4_igmp_c_ffffff80087e8080,0x567);
    FUN_ffffff8008271810();
  }
  lVar8 = param_1[3];
  if (lVar8 != 0) {
    iVar6 = *(int *)(lVar8 + 8);
    while( true ) {
      if (local_4 == iVar6) {
        *(int *)(lVar8 + 0x70) = *(int *)(lVar8 + 0x70) + 1;
        FUN_ffffff800856eac0(param_1,&local_4,0,0,0,0);
        return;
      }
      lVar8 = *(long *)(lVar8 + 0x30);
      if (lVar8 == 0) break;
      iVar6 = *(int *)(lVar8 + 8);
    }
  }
  plVar7 = (long *)FUN_ffffff8008150a88(_DAT_ffffff8008ab1338,0x24080c0,0x98);
  if (plVar7 != (long *)0x0) {
    plVar1 = param_1 + 1;
    *plVar7 = (long)param_1;
    *(undefined4 *)(plVar7 + 0xe) = 1;
    Hint_Prefetch(plVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(plVar1,0x10);
      if (bVar4) {
        *(int *)plVar1 = (int)*plVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    *(undefined2 *)(plVar7 + 0xf) = 0;
    *(undefined2 *)((long)plVar7 + 0x7a) = 0;
    *(int *)(plVar7 + 1) = local_4;
    *(undefined4 *)((long)plVar7 + 0xc) = 0;
    plVar7[4] = 1;
    *(undefined4 *)((long)plVar7 + 0x74) = 1;
    FUN_ffffff80080921b8(plVar7 + 8,0,0,0);
    lVar9 = param_1[3];
    plVar7[0xb] = (long)FUN_ffffff800856fb78;
    plVar7[0xc] = (long)plVar7;
    lVar8 = param_1[5];
    uVar2 = *(undefined4 *)(lVar10 + 0x648);
    plVar7[6] = lVar9;
    *(int *)(param_1 + 5) = (int)lVar8 + 1;
    *(char *)((long)plVar7 + 0x7e) = (char)uVar2;
    param_1[3] = (long)plVar7;
    lVar10 = param_1[4];
    if (lVar10 == 0) {
      if ((3 < (int)param_1[5]) &&
         (lVar10 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1358,0x24080c0,0x1000), lVar10 != 0)) {
        for (lVar8 = param_1[3]; lVar8 != 0; lVar8 = *(long *)(lVar8 + 0x30)) {
          uVar5 = (ulong)((uint)(*(int *)(lVar8 + 8) * 0x61c88647) >> 0x17);
          *(undefined8 *)(lVar8 + 0x38) = *(undefined8 *)(lVar10 + uVar5 * 8);
          *(long *)(lVar10 + uVar5 * 8) = lVar8;
        }
        param_1[4] = lVar10;
      }
    }
    else {
      uVar5 = (ulong)((uint)((int)plVar7[1] * 0x61c88647) >> 0x17);
      plVar7[7] = *(long *)(lVar10 + uVar5 * 8);
      *(long **)(lVar10 + uVar5 * 8) = plVar7;
    }
    FUN_ffffff800856d188(param_1,plVar7);
    FUN_ffffff800856fcb8(plVar7);
    if (*(int *)((long)param_1 + 0xc) == 0) {
      FUN_ffffff800852bbf0(param_1);
      return;
    }
  }
  return;
}

