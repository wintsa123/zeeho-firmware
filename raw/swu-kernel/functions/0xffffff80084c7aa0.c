// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80084c7aa0
// address: 0xffffff80084c7aa0
// body: available
// range: 0xffffff80084c7aa0-0xffffff80084c7b5b inclusive
// range: 0xffffff80084c7b60-0xffffff80084c7c33 inclusive
// range: 0xffffff80084c7c38-0xffffff80084c7ca7 inclusive
// range: 0xffffff80084c7cc4-0xffffff80084c7cff inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_ffffff80084c7aa0
          (long param_1,undefined8 *param_2,undefined8 param_3,undefined4 param_4,char param_5)

{
  int *piVar1;
  long lVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  
  FUN_ffffff8008014090();
  iVar5 = FUN_ffffff80084fa0d0(param_1,param_2,param_4);
  if (iVar5 == 0) {
    param_2[4] = 0;
    if ((uint)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xc4)) <= *(uint *)(param_1 + 0xec)) {
      lVar2 = param_1 + 0x88;
      FUN_ffffff8008683b40(lVar2);
      if (*(int *)(param_1 + 0x8c) == 0) {
        uVar6 = (**(code **)(param_1 + 0x280))(param_1,param_2);
      }
      else {
        if ((*(uint *)(param_1 + 0xec) < (uint)(*(int *)(param_1 + 0xc0) + *(int *)(param_1 + 0xc4))
            ) || ((*(char *)((long)param_2 + 0x86) < '\0' &&
                  (((uint)*(undefined8 *)(param_1 + 0x60) >> 0xf & 1) == 0)))) {
          FUN_ffffff8008683fb8(lVar2);
          goto LAB_ffffff80084c7afc;
        }
        if (((param_2[0xb] & 1) != 0) && (uVar8 = param_2[0xb] & 0xfffffffffffffffe, uVar8 != 0)) {
          if ((*(ushort *)(uVar8 + 0x60) >> 4 & 1) == 0) {
            piVar1 = (int *)(uVar8 + 0x80);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = *piVar1 + 1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            param_2[0xb] = uVar8;
          }
          else {
            iVar5 = *(int *)(uVar8 + 0x80);
            if (iVar5 == 0) {
LAB_ffffff80084c7c74:
              uVar8 = 0;
            }
            else {
              piVar1 = (int *)(uVar8 + 0x80);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                iVar7 = *piVar1;
                if (*piVar1 != iVar5) goto LAB_ffffff80084c7c28;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = iVar5 + 1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              DataMemoryBarrier(2,3);
              iVar7 = iVar5;
LAB_ffffff80084c7c28:
              if (iVar7 != iVar5) {
                do {
                  if (iVar7 == 0) goto LAB_ffffff80084c7c74;
                  Hint_Prefetch(piVar1,2,0,1);
                  do {
                    iVar5 = *piVar1;
                    if (*piVar1 != iVar7) goto LAB_ffffff80084c7c5c;
                    cVar3 = '\x01';
                    bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                    if (bVar4) {
                      *piVar1 = iVar7 + 1;
                      cVar3 = ExclusiveMonitorsStatus();
                    }
                  } while (cVar3 != '\0');
                  DataMemoryBarrier(2,3);
                  iVar5 = iVar7;
LAB_ffffff80084c7c5c:
                  bVar4 = iVar5 != iVar7;
                  iVar7 = iVar5;
                } while (bVar4);
              }
            }
            param_2[0xb] = uVar8;
          }
        }
        if (*(undefined8 **)(param_1 + 0xd0) == (undefined8 *)0x0) {
          *(undefined8 **)(param_1 + 200) = param_2;
        }
        else {
          **(undefined8 **)(param_1 + 0xd0) = param_2;
        }
        *(undefined8 **)(param_1 + 0xd0) = param_2;
        uVar6 = 0;
        *param_2 = 0;
        *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + *(int *)(param_2 + 0x1a);
      }
      FUN_ffffff8008683fb8(lVar2);
      goto LAB_ffffff80084c7b20;
    }
LAB_ffffff80084c7afc:
    piVar1 = (int *)(param_1 + 0xe8);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = *piVar1 + 1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
  }
  uVar6 = 0;
  FUN_ffffff80084c9b70(param_2);
LAB_ffffff80084c7b20:
  if (param_5 != '\0') {
    piVar1 = (int *)(param_1 + 0x80);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      cVar3 = '\x01';
      bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar4) {
        *piVar1 = iVar5 + -1;
        cVar3 = ExclusiveMonitorsStatus();
      }
    } while (cVar3 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      FUN_ffffff80084c7930(param_1);
      return uVar6;
    }
  }
  return uVar6;
}

