// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080f9680
// address: 0xffffff80080f9680
// body: available
// range: 0xffffff80080f9680-0xffffff80080f97c3 inclusive
// range: 0xffffff80080f97c8-0xffffff80080f9883 inclusive
// range: 0xffffff80080f9888-0xffffff80080f98df inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_ffffff80080f9680(long *param_1,long param_2,uint param_3)

{
  long *plVar1;
  ulong *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  char cVar6;
  bool bVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  ulong uVar14;
  undefined1 auStack_280 [544];
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar14 = (ulong)param_3;
  FUN_ffffff8008014090();
  FUN_ffffff8008086b80();
  lVar5 = *(long *)(param_2 + 0x260);
  if (*(long *)(param_2 + 0x260) == 0) {
    lVar5 = param_2;
  }
  lVar8 = *(long *)(lVar5 + 0x2b8);
  if (lVar8 != 0) {
    if (*(int *)(lVar8 + 0x20) == 0) {
      *param_1 = lVar5;
      param_1[1] = lVar8;
      iVar13 = (int)*(undefined8 *)(lVar8 + 0x48);
      if (iVar13 != 0) {
        uVar14 = (ulong)(param_3 + 0x18);
        if ((*(byte *)(lVar5 + 0xfa) >> 2 & 1) != 0) {
          uVar14 = (ulong)(param_3 + 0x18 + (uint)*(ushort *)(lVar5 + 0x142));
        }
      }
      lVar10 = sp_el0;
      *(int *)(lVar10 + 0x10) = *(int *)(lVar10 + 0x10) + 1;
      plVar1 = (long *)(lVar8 + 0x30);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *plVar1 = *plVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      param_1[2] = *(long *)(lVar8 + 0x40);
      while( true ) {
        uVar9 = *(ulong *)(lVar8 + 0x28);
        uVar12 = uVar9 - uVar14;
        if ((*(int *)(lVar8 + 0x1c) == 0) &&
           (((long)(*(int *)(lVar8 + 0x18) << 0xc) - 1U &
            ~*(ulong *)(*(long *)(lVar8 + 0xe8) + 0x408) + uVar9) < uVar14)) break;
        puVar2 = (ulong *)(lVar8 + 0x28);
        Hint_Prefetch(puVar2,2,0,1);
        do {
          uVar11 = *puVar2;
          if (*puVar2 != uVar9) goto LAB_ffffff80080f973c;
          cVar6 = '\x01';
          bVar7 = (bool)ExclusiveMonitorPass(puVar2,0x10);
          if (bVar7) {
            *puVar2 = uVar12;
            cVar6 = ExclusiveMonitorsStatus();
          }
        } while (cVar6 != '\0');
        DataMemoryBarrier(2,3);
        uVar11 = uVar9;
LAB_ffffff80080f973c:
        if (uVar9 == uVar11) {
          uVar14 = *(ulong *)(lVar8 + 0x50);
          lVar10 = uVar12 + *(long *)(lVar8 + 0x40);
          if (uVar14 <= (ulong)-lVar10 && -uVar14 != lVar10) {
            plVar1 = (long *)(lVar8 + 0x40);
            Hint_Prefetch(plVar1,2,0,1);
            do {
              cVar6 = '\x01';
              bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
              if (bVar7) {
                *plVar1 = *plVar1 + uVar14;
                cVar6 = ExclusiveMonitorsStatus();
              }
            } while (cVar6 != '\0');
          }
          uVar4 = *(int *)(lVar8 + 0x18) - 1U & (uint)(uVar12 >> 0xc);
          *(uint *)(param_1 + 5) = uVar4;
          lVar10 = *(long *)(lVar8 + (long)(int)uVar4 * 8 + 0xf0);
          param_1[3] = 0x1000 - (uVar12 & 0xfff);
          param_1[4] = lVar10 + (uVar12 & 0xfff);
          if (iVar13 == 0) {
            return 0;
          }
          local_10 = *(undefined8 *)(lVar5 + 0x378);
          local_14 = 0;
          puVar3 = (undefined8 *)(lVar8 + 0x48);
          local_12 = 0x18;
          local_18 = 2;
          Hint_Prefetch(puVar3,2,0,1);
          do {
            local_8 = *puVar3;
            cVar6 = '\x01';
            bVar7 = (bool)ExclusiveMonitorPass(puVar3,0x10);
            if (bVar7) {
              *puVar3 = 0;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          DataMemoryBarrier(2,3);
          FUN_ffffff80080f5f40(&local_18,auStack_280,lVar5);
          FUN_ffffff80080f9380(param_1,&local_18,0x18);
          FUN_ffffff80080f5f68(lVar5,param_1,auStack_280);
          return 0;
        }
      }
      plVar1 = (long *)(lVar8 + 0x48);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *plVar1 = *plVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      FUN_ffffff80080f9158(param_1);
    }
    else if (*(int *)(lVar8 + 0x18) != 0) {
      plVar1 = (long *)(lVar8 + 0x48);
      Hint_Prefetch(plVar1,2,0,1);
      do {
        cVar6 = '\x01';
        bVar7 = (bool)ExclusiveMonitorPass(plVar1,0x10);
        if (bVar7) {
          *plVar1 = *plVar1 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
    }
  }
  FUN_ffffff8008086d88();
  return 0xffffffe4;
}

