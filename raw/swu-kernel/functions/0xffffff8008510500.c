// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008510500
// address: 0xffffff8008510500
// body: available
// range: 0xffffff8008510500-0xffffff800851068b inclusive
// range: 0xffffff8008510690-0xffffff800851069b inclusive
// range: 0xffffff80085106a0-0xffffff80085106b3 inclusive
// range: 0xffffff80085106b8-0xffffff80085106c3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff8008510500(long param_1,long param_2,undefined8 param_3,undefined8 *param_4)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  code *pcVar7;
  undefined8 uVar8;
  
  FUN_ffffff8008014090();
  piVar1 = (int *)(param_2 + 0xd4);
  Hint_Prefetch(piVar1,2,0,1);
  do {
    cVar4 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
    if (bVar3) {
      *piVar1 = *piVar1 + 1;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  lVar6 = FUN_ffffff8008510480
                    (*(undefined8 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x149),
                     *(undefined4 *)(param_2 + 0x34));
  if (lVar6 == 0) {
    iVar5 = -0x6f;
  }
  else {
    iVar5 = -0x10;
    FUN_ffffff8008681820(*(undefined8 *)(lVar6 + 0x370));
    if (*(char *)(lVar6 + 0x2f1) == '\0') {
      iVar5 = -0x5d;
      cVar4 = FUN_ffffff80080abf30(param_4[4]);
      if (cVar4 != '\0') {
        *(undefined8 *)(lVar6 + 0x368) = 0;
        *(undefined8 *)(lVar6 + 0x308) = 0;
        *(undefined8 *)(lVar6 + 0x310) = 0;
        *(undefined8 *)(lVar6 + 0x318) = 0;
        *(undefined8 *)(lVar6 + 800) = 0;
        *(undefined8 *)(lVar6 + 0x328) = 0;
        *(undefined8 *)(lVar6 + 0x330) = 0;
        *(undefined8 *)(lVar6 + 0x2f8) = 0;
        *(undefined8 *)(lVar6 + 0x300) = 0;
        *(undefined8 *)(lVar6 + 0x338) = 0;
        *(undefined8 *)(lVar6 + 0x340) = 0;
        *(undefined8 *)(lVar6 + 0x348) = 0;
        *(undefined8 *)(lVar6 + 0x350) = 0;
        *(undefined8 *)(lVar6 + 0x358) = 0;
        *(undefined8 *)(lVar6 + 0x360) = 0;
        pcVar7 = (code *)*param_4;
        *(code **)(lVar6 + 0x308) = pcVar7;
        *(undefined8 *)(lVar6 + 0x310) = param_4[1];
        uVar8 = param_4[2];
        *(undefined8 *)(lVar6 + 0x300) = param_3;
        *(undefined8 *)(lVar6 + 0x318) = uVar8;
        *(undefined8 *)(lVar6 + 800) = param_4[3];
        *(undefined8 *)(lVar6 + 0x328) = param_4[4];
        *(undefined2 *)(lVar6 + 0x332) = *(undefined2 *)(param_4 + 5);
        *(long *)(lVar6 + 0x2f8) = param_2;
        if (pcVar7 == (code *)0x0) {
LAB_ffffff8008510638:
          *(undefined1 *)(lVar6 + 0x2f1) = 1;
          *(undefined4 *)(lVar6 + 0x2f4) = 0x7fffffff;
          FUN_ffffff8008681908(*(undefined8 *)(lVar6 + 0x370));
          iVar5 = FUN_ffffff800850fd38(lVar6);
          piVar1 = (int *)(lVar6 + 0x80);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar2 = *piVar1;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar2 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar2 + -1 == 0) {
            FUN_ffffff80084c7930(lVar6);
          }
          if (iVar5 == 0) {
            iVar5 = -4;
          }
          return iVar5;
        }
        iVar5 = (*pcVar7)();
        if (iVar5 == 0) goto LAB_ffffff8008510638;
        FUN_ffffff80080ac0f8(param_4[4]);
      }
    }
    piVar1 = (int *)(lVar6 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar2 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar2 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar2 + -1 == 0) {
      FUN_ffffff80084c7930(lVar6);
    }
    FUN_ffffff8008681908(*(undefined8 *)(lVar6 + 0x370));
  }
  FUN_ffffff80084c9b70(param_2);
  return iVar5;
}

