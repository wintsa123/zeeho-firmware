// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80085b1778
// address: 0xffffff80085b1778
// body: available
// range: 0xffffff80085b1778-0xffffff80085b17c3 inclusive
// range: 0xffffff80085b17c8-0xffffff80085b1893 inclusive
// range: 0xffffff80085b1898-0xffffff80085b18f3 inclusive
// range: 0xffffff80085b18f8-0xffffff80085b1993 inclusive
// range: 0xffffff80085b1998-0xffffff80085b1a1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff80085b1778(long param_1,uint *param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  code *pcVar4;
  bool bVar5;
  undefined2 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  undefined1 auStack_18 [8];
  long local_10;
  
  FUN_ffffff8008014090();
  if (0x1b < *param_2) {
    uVar11 = *(undefined8 *)(*(long *)(param_1 + 0x18) + 0x30);
    iVar7 = FUN_ffffff8008298710(auStack_18,2,param_2 + 7,*param_2 - 0x1c,&DAT_ffffff8008709868);
    if (iVar7 < 0) {
      return iVar7;
    }
    if (((param_2[4] & 0xff00ff) == 0x80000a) &&
       (((param_2[5] == 0 || (lVar8 = FUN_ffffff80084d8d08(uVar11), lVar8 != 0)) && (local_10 != 0))
       )) {
      FUN_ffffff8008086b80();
      uVar6 = FUN_ffffff80085ddc70(local_10 + 4);
      lVar8 = FUN_ffffff80085b0dc0(uVar11,local_10 + 4,uVar6,param_2[5]);
      if ((lVar8 == 0) || (iVar7 = *(int *)(lVar8 + 0x38), iVar7 == 0)) {
LAB_ffffff80085b18d4:
        FUN_ffffff8008086d88();
        return -3;
      }
      piVar1 = (int *)(lVar8 + 0x38);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        if (*piVar1 != iVar7) goto LAB_ffffff80085b1888;
        cVar2 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + 1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      iVar10 = iVar7;
LAB_ffffff80085b1888:
      if (iVar10 != iVar7) {
        do {
          if (iVar10 == 0) goto LAB_ffffff80085b18d4;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar7 = *piVar1;
            if (*piVar1 != iVar10) goto LAB_ffffff80085b18bc;
            cVar2 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar10 + 1;
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
          DataMemoryBarrier(2,3);
          iVar7 = iVar10;
LAB_ffffff80085b18bc:
          bVar5 = iVar7 != iVar10;
          iVar10 = iVar7;
        } while (bVar5);
      }
      uVar3 = _DAT_ffffff8008adb994;
      FUN_ffffff8008086d88();
      lVar9 = FUN_ffffff80084cc840(0x38,0x24000c0,0,0xffffffff);
      if (lVar9 != 0) {
        iVar7 = FUN_ffffff80085b1650(lVar9,lVar8,uVar3,*(undefined4 *)(param_1 + 0x34),param_2[2],0)
        ;
        piVar1 = (int *)(lVar8 + 0x38);
        Hint_Prefetch(piVar1,2,0,1);
        do {
          iVar10 = *piVar1;
          cVar2 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
          if (bVar5) {
            *piVar1 = iVar10 + -1;
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
        DataMemoryBarrier(2,3);
        if (iVar10 + -1 == 0) {
          FUN_ffffff800808c3d0(lVar8 + 0x40,FUN_ffffff80085b0fb8);
        }
        if (-1 < iVar7) {
          iVar7 = FUN_ffffff80084f38e0(lVar9,uVar11,*(undefined4 *)(param_1 + 0x34));
          return iVar7;
        }
        if (iVar7 == -0x5a) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0xffffff80085b1a20);
          (*pcVar4)();
        }
        FUN_ffffff80084c9b70(lVar9);
        return iVar7;
      }
      piVar1 = (int *)(lVar8 + 0x38);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar7 = *piVar1;
        cVar2 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar7 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 + -1 == 0) {
        FUN_ffffff800808c3d0(lVar8 + 0x40,FUN_ffffff80085b0fb8);
        return -0x69;
      }
      return -0x69;
    }
  }
  return -0x16;
}

