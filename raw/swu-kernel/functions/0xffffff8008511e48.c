// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008511e48
// address: 0xffffff8008511e48
// body: available
// range: 0xffffff8008511e48-0xffffff8008511f73 inclusive
// range: 0xffffff8008511f78-0xffffff8008512013 inclusive
// range: 0xffffff8008512018-0xffffff800851208b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008511e48(long param_1,undefined8 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  char cVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong extraout_x1;
  undefined8 local_8;
  
  FUN_ffffff8008014090();
  lVar6 = sp_el0;
  uVar3 = 0x24000c0;
  if ((*(uint *)(lVar6 + 0x10) & 0xff00) != 0) {
    uVar3 = 0x2080020;
  }
  uVar9 = FUN_ffffff800850ea58(param_2,uVar3);
  local_8 = 0;
  if (param_4 == 0) {
    local_8 = *(undefined8 *)(param_1 + 0x1e0);
  }
  while( true ) {
    uVar10 = FUN_ffffff8008510480
                       (*(undefined8 *)(param_1 + 0x30),*(undefined1 *)(param_1 + 0x149),param_3);
    uVar11 = uVar9;
    if (uVar10 == 0) goto LAB_ffffff8008511f50;
    if ((*(char *)(uVar10 + 0x12) == '\x01') &&
       (*(int *)(uVar10 + 0x2ac) != *(int *)(param_1 + 0x2a8))) break;
    if (0xfffffffffffff000 < uVar10) {
      uVar10 = uVar10 & 0xffffffff;
      goto LAB_ffffff8008511f54;
    }
    if ((*(uint *)(uVar10 + 0x2b4) & 1) != 0) {
      if (*(long *)(uVar10 + 0x3a0) == 0) {
        uVar8 = 0xffffff91;
        FUN_ffffff80084c9b70(uVar9,uVar9);
      }
      else {
        uVar8 = *(uint *)(uVar9 + 0x78);
        FUN_ffffff800850e0f8(uVar9,uVar10);
        *(long *)(uVar9 + 0x40) = param_1;
        if (((*(uint *)(uVar10 + 0x2b4) & 1) == 0) || ((*(uint *)(param_1 + 0x2b4) & 1) == 0)) {
          FUN_ffffff8008086b80();
          if ((undefined8 **)DAT_ffffff80089c0a50 == &DAT_ffffff80089c0a50) {
            FUN_ffffff8008086d88();
          }
          else {
            FUN_ffffff800850f5f8(uVar9);
            FUN_ffffff8008086d88();
          }
        }
        (**(code **)(uVar10 + 0x3a0))(uVar9);
        FUN_ffffff80084c9e90(uVar9);
      }
      piVar2 = (int *)(uVar10 + 0x80);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar7 = *piVar2 + -1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar7;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
joined_r0xffffff8008511fe0:
      if (iVar7 == 0) {
        FUN_ffffff80084c7930(uVar10);
        return (ulong)uVar8;
      }
      return (ulong)uVar8;
    }
    iVar7 = FUN_ffffff80084fa0d0(uVar10);
    if (iVar7 != 0) {
      uVar8 = *(uint *)(uVar9 + 0x78);
      FUN_ffffff80084c9b70(uVar9);
      piVar2 = (int *)(uVar10 + 0x80);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        iVar7 = *piVar2 + -1;
        cVar4 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar5) {
          *piVar2 = iVar7;
          cVar4 = ExclusiveMonitorsStatus();
        }
      } while (cVar4 != '\0');
      DataMemoryBarrier(2,3);
      goto joined_r0xffffff8008511fe0;
    }
    uVar8 = FUN_ffffff8008511c10(uVar10,uVar9,&local_8,param_1);
    if (uVar8 != 1) {
      uVar11 = (ulong)uVar8;
      if (uVar8 == 0) {
        uVar11 = FUN_ffffff8008511de0(uVar10,uVar9);
        uVar11 = uVar11 & 0xffffffff;
      }
      return uVar11;
    }
  }
  puVar1 = (uint *)(uVar10 + 0x80);
  Hint_Prefetch(puVar1,2,0,1);
  do {
    uVar8 = *puVar1 - 1;
    uVar11 = (ulong)uVar8;
    cVar4 = '\x01';
    bVar5 = (bool)ExclusiveMonitorPass(puVar1,0x10);
    if (bVar5) {
      *puVar1 = uVar8;
      cVar4 = ExclusiveMonitorsStatus();
    }
  } while (cVar4 != '\0');
  DataMemoryBarrier(2,3);
  if (uVar8 == 0) {
    FUN_ffffff80084c7930();
    uVar11 = extraout_x1;
  }
LAB_ffffff8008511f50:
  uVar10 = 0xffffff91;
LAB_ffffff8008511f54:
  FUN_ffffff80084c9b70(uVar9,uVar11);
  return uVar10;
}

