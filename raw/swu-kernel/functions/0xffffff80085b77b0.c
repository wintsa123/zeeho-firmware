// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b77b0
// address: 0xffffff80085b77b0
// body: available
// range: 0xffffff80085b77b0-0xffffff80085b78eb inclusive
// range: 0xffffff80085b78f0-0xffffff80085b79c3 inclusive
// range: 0xffffff80085b79c8-0xffffff80085b79f3 inclusive
// range: 0xffffff80085b79f8-0xffffff80085b7a83 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff80085b77b0(long param_1,long param_2)

{
  undefined8 *puVar1;
  int *piVar2;
  char cVar3;
  bool bVar4;
  undefined8 *puVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  int local_14;
  long local_10;
  long lStack_8;
  
  FUN_ffffff8008014090();
  local_10 = param_2;
  lStack_8 = param_1;
  FUN_ffffff80085ba318(param_1,FUN_ffffff80085b1e58,&local_10);
  FUN_ffffff8008683ea0(0xffffff8008adb998);
  plVar10 = (long *)&DAT_ffffff8008adb9a0;
  lVar7 = _DAT_ffffff8008adb9a0;
  while (lVar11 = lVar7, lVar11 != 0) {
    iVar6 = FUN_ffffff80085b1e58(lVar11,&local_10);
    if (iVar6 == 0) {
      plVar10 = (long *)(lVar11 + 0x98);
      lVar7 = *(long *)(lVar11 + 0x98);
    }
    else {
      lVar7 = *(long *)(lVar11 + 0x98);
      *plVar10 = lVar7;
      if (*(short *)(lVar11 + 0x66) < 1) {
        if ((*(int *)(lVar11 + 0x80) != 0) || (lVar11 = FUN_ffffff80084ec8e8(lVar11), lVar11 != 0))
        {
          FUN_ffffff80084ec300(lVar11);
        }
        lVar7 = *plVar10;
      }
    }
  }
  FUN_ffffff80086842b0(0xffffff8008adb998);
  if ((param_2 != 0) && (lVar7 = *(long *)(param_1 + 0x160), param_2 != lVar7)) {
    local_14 = -1;
    while (local_14 = FUN_ffffff80082858d0(&DAT_ffffff80089bd8d8,4,(long)(local_14 + 1)),
          local_14 < DAT_ffffff80089bda00) {
      lVar11 = (&DAT_ffffff80089be8c8)[local_14];
      FUN_ffffff8008683ea0(&DAT_ffffff8008984a80 + lVar11);
      puVar12 = (undefined8 *)(&DAT_ffffff8008984a88 + lVar11);
      puVar9 = (undefined8 *)*puVar12 + -0x28;
      if (puVar12 != (undefined8 *)*puVar12) {
        puVar5 = (undefined8 *)sp_el0;
        do {
          while( true ) {
            plVar10 = (long *)puVar9[0x2b];
            lVar13 = puVar9[3];
            if (param_2 == *plVar10) {
              FUN_ffffff8008086b80();
              lVar8 = *(long *)(lVar7 + 0x2f0);
              if (lVar8 != 0) {
                piVar2 = (int *)(lVar8 + 0xec);
                Hint_Prefetch(piVar2,2,0,1);
                do {
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                  if (bVar4) {
                    *piVar2 = *piVar2 + 1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
              }
              FUN_ffffff8008086d88();
              piVar2 = (int *)((long)plVar10 + 0xec);
              puVar9[0x2b] = lVar8;
              Hint_Prefetch(piVar2,2,0,1);
              do {
                iVar6 = *piVar2;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
                if (bVar4) {
                  *piVar2 = iVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar6 + -1 == 0) {
                FUN_ffffff80085ddb90(plVar10);
              }
            }
            if (param_2 == lVar13) break;
LAB_ffffff80085b78f0:
            puVar1 = puVar9 + 0x28;
            puVar9 = (undefined8 *)*puVar1 + -0x28;
            if (puVar12 == (undefined8 *)*puVar1) goto LAB_ffffff80085b79b8;
          }
          puVar9[3] = lVar7;
          *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
          lVar13 = tpidr_el1;
          piVar2 = (int *)(*(long *)(lVar7 + 0x460) + lVar13);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          iVar6 = *(int *)(puVar5 + 2);
          *(int *)(puVar5 + 2) = iVar6 + -1;
          if ((iVar6 + -1 == 0) && (((uint)*puVar5 >> 1 & 1) != 0)) {
            FUN_ffffff800867ff68();
          }
          *(int *)(puVar5 + 2) = *(int *)(puVar5 + 2) + 1;
          lVar13 = tpidr_el1;
          piVar2 = (int *)(*(long *)(param_2 + 0x460) + lVar13);
          do {
            cVar3 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + -1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          iVar6 = *(int *)(puVar5 + 2);
          *(int *)(puVar5 + 2) = iVar6 + -1;
          if ((iVar6 + -1 != 0) || (((uint)*puVar5 >> 1 & 1) == 0)) goto LAB_ffffff80085b78f0;
          FUN_ffffff800867ff68();
          puVar1 = puVar9 + 0x28;
          puVar9 = (undefined8 *)*puVar1 + -0x28;
        } while (puVar12 != (undefined8 *)*puVar1);
      }
LAB_ffffff80085b79b8:
      FUN_ffffff80086842b0(&DAT_ffffff8008984a80 + lVar11);
    }
  }
  return;
}

