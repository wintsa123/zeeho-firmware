// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff800859afa8
// address: 0xffffff800859afa8
// body: available
// range: 0xffffff800859afa8-0xffffff800859b0bb inclusive
// range: 0xffffff800859b0c0-0xffffff800859b13b inclusive
// range: 0xffffff800859b140-0xffffff800859b203 inclusive
// range: 0xffffff800859b208-0xffffff800859b22b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_ffffff800859afa8
               (undefined8 param_1,long param_2,undefined4 param_3,uint param_4,undefined4 param_5,
               int *param_6)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  ushort *puVar6;
  long lVar7;
  long lVar8;
  uint *puVar9;
  long *plVar10;
  ushort *puVar11;
  undefined1 auStack_10 [8];
  uint *local_8;
  
  FUN_ffffff8008014090();
  if (*(char *)(param_2 + 2) == '\0') {
    FUN_ffffff8008683b40(0xffffff8008ada778);
    lVar7 = FUN_ffffff800859adb8(param_1,param_2,param_3,param_4,param_5);
    if (lVar7 != 0) {
      piVar1 = (int *)(lVar7 + 0x80);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        cVar3 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = *piVar1 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      FUN_ffffff8008683fb8(0xffffff8008ada778);
      if (*(long *)(lVar7 + 0x2b8) == 0) {
        return lVar7;
      }
      FUN_ffffff800817b120(lVar7 + 0x2b0);
      return lVar7;
    }
    iVar5 = -0x6f;
    FUN_ffffff8008683fb8(0xffffff8008ada778);
  }
  else {
    iVar5 = FUN_ffffff800816c730(param_2 + 2,1,auStack_10);
    if (iVar5 == 0) {
      if ((*local_8 >> 0x1a & 1) != 0) {
        local_8 = (uint *)(**(code **)(*(long *)(local_8 + 0x18) + 0x60))(local_8,0,0);
      }
      puVar11 = *(ushort **)(local_8 + 0xc);
      iVar5 = FUN_ffffff8008168250(puVar11,2);
      if (iVar5 == 0) {
        if ((*puVar11 & 0xf000) == 0xc000) {
          FUN_ffffff8008683b40(0xffffff8008ada778);
          for (plVar10 = *(long **)(&DAT_ffffff8008ada780 + (ulong)(byte)puVar11[0x1c] * 8);
              (plVar10 != (long *)0x0 && (lVar7 = (long)(plVar10 + -0xd), lVar7 != 0));
              plVar10 = (long *)*plVar10) {
            puVar9 = (uint *)plVar10[0x4a];
            if (puVar9 != (uint *)0x0) {
              if ((*puVar9 >> 0x1a & 1) == 0) {
                puVar6 = *(ushort **)(puVar9 + 0xc);
              }
              else {
                lVar8 = (**(code **)(*(long *)(puVar9 + 0x18) + 0x60))(puVar9,0,0);
                puVar6 = *(ushort **)(lVar8 + 0x30);
              }
              if (puVar11 == puVar6) {
                piVar1 = (int *)(plVar10 + 3);
                Hint_Prefetch(piVar1,2,0,1);
                do {
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = *piVar1 + 1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                FUN_ffffff8008683fb8(0xffffff8008ada778);
                if (*(ushort *)((long)plVar10 + 0xe2) == param_4) {
                  FUN_ffffff800817b120(auStack_10);
                }
                FUN_ffffff8008166990(auStack_10);
                if (param_4 == *(ushort *)((long)plVar10 + 0xe2)) {
                  return lVar7;
                }
                Hint_Prefetch(piVar1,2,0,1);
                do {
                  iVar2 = *piVar1;
                  cVar3 = '\x01';
                  bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                  if (bVar4) {
                    *piVar1 = iVar2 + -1;
                    cVar3 = ExclusiveMonitorsStatus();
                  }
                } while (cVar3 != '\0');
                DataMemoryBarrier(2,3);
                iVar5 = -0x5b;
                if (iVar2 + -1 == 0) {
                  FUN_ffffff80084c7930(lVar7);
                }
                goto LAB_ffffff800859b09c;
              }
            }
          }
          iVar5 = -0x6f;
          FUN_ffffff8008683fb8(0xffffff8008ada778);
        }
        else {
          iVar5 = -0x6f;
        }
      }
      FUN_ffffff8008166990(auStack_10);
    }
  }
LAB_ffffff800859b09c:
  *param_6 = iVar5;
  return 0;
}

