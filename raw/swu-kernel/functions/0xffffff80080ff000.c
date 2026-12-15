// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80080ff000
// address: 0xffffff80080ff000
// body: available
// range: 0xffffff80080ff000-0xffffff80080ff21b inclusive
// range: 0xffffff80080ff220-0xffffff80080ff28b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff80080ff000
                (long param_1,ulong *param_2,ulong param_3,uint param_4,uint param_5,long param_6)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  int *piVar9;
  ulong uVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong local_18;
  ulong local_10;
  ulong local_8;
  
  FUN_ffffff8008014090();
  if (param_5 == 0) {
    return 0;
  }
  FUN_ffffff8008086b80();
  local_10 = *param_2;
  uVar11 = 0;
  puVar12 = (ulong *)0x0;
  local_18 = 0;
LAB_ffffff80080ff058:
  if (puVar12 == (ulong *)0x0) goto LAB_ffffff80080ff180;
  do {
    if (param_3 < local_18) goto LAB_ffffff80080ff198;
LAB_ffffff80080ff068:
    uVar10 = *puVar12;
    if (uVar10 != 0) {
      while( true ) {
        if ((uVar10 & 3) != 0) {
          if ((uVar10 & 3) != 1) goto LAB_ffffff80080ff148;
          local_10 = local_18;
          local_8 = 0;
          goto LAB_ffffff80080ff180;
        }
        uVar6 = uVar10;
        if ((*(ulong *)(uVar10 + 0x20) & 1) != 0) {
          uVar6 = *(ulong *)(uVar10 + 0x20) - 1;
        }
        iVar3 = *(int *)(uVar6 + 0x1c);
        if (iVar3 == 0) break;
        piVar9 = (int *)(uVar6 + 0x1c);
        Hint_Prefetch(piVar9,2,0,1);
        do {
          iVar8 = *piVar9;
          if (*piVar9 != iVar3) goto LAB_ffffff80080ff0c0;
          cVar4 = '\x01';
          bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
          if (bVar5) {
            *piVar9 = iVar3 + 1;
            cVar4 = ExclusiveMonitorsStatus();
          }
        } while (cVar4 != '\0');
        DataMemoryBarrier(2,3);
        iVar8 = iVar3;
LAB_ffffff80080ff0c0:
        if (iVar8 != iVar3) {
          do {
            if (iVar8 == 0) goto LAB_ffffff80080ff068;
            Hint_Prefetch(piVar9,2,0,1);
            do {
              iVar3 = *piVar9;
              if (*piVar9 != iVar8) goto LAB_ffffff80080ff0f8;
              cVar4 = '\x01';
              bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
              if (bVar5) {
                *piVar9 = iVar8 + 1;
                cVar4 = ExclusiveMonitorsStatus();
              }
            } while (cVar4 != '\0');
            DataMemoryBarrier(2,3);
            iVar3 = iVar8;
LAB_ffffff80080ff0f8:
            bVar5 = iVar3 != iVar8;
            iVar8 = iVar3;
          } while (bVar5);
        }
        if ((*(ulong *)(uVar10 + 0x20) & 1) == 0) {
          uVar7 = uVar10;
        }
        else {
          uVar7 = *(ulong *)(uVar10 + 0x20) - 1;
        }
        if (uVar6 == uVar7) {
          if (uVar10 == *puVar12) {
            *(ulong *)(param_6 + uVar11 * 8) = uVar10;
            uVar1 = (int)uVar11 + 1;
            uVar11 = (ulong)uVar1;
            if (param_5 != uVar1) goto LAB_ffffff80080ff148;
            *param_2 = *(long *)(uVar10 + 0x10) + 1;
            goto LAB_ffffff80080ff1a8;
          }
          if ((*(ulong *)(uVar6 + 0x20) & 1) != 0) {
            uVar6 = *(ulong *)(uVar6 + 0x20) - 1;
          }
          piVar9 = (int *)(uVar6 + 0x1c);
          Hint_Prefetch(piVar9,2,0,1);
          do {
            iVar3 = *piVar9;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar5) {
              *piVar9 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar3 + -1 != 0) break;
          FUN_ffffff8008110880(uVar6);
        }
        else {
          uVar10 = *(ulong *)(uVar6 + 0x20);
          if ((uVar10 & 1) != 0) {
            uVar6 = uVar10 - 1;
            piVar9 = (int *)(uVar10 + 0x1b);
          }
          Hint_Prefetch(piVar9,2,0,1);
          do {
            iVar3 = *piVar9;
            cVar4 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar9,0x10);
            if (bVar5) {
              *piVar9 = iVar3 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar3 + -1 != 0) break;
          FUN_ffffff8008110880(uVar6);
        }
        uVar10 = *puVar12;
        if (uVar10 == 0) goto LAB_ffffff80080ff148;
      }
      goto LAB_ffffff80080ff068;
    }
LAB_ffffff80080ff148:
    local_8 = local_8 >> 1;
    if (local_8 != 0) break;
LAB_ffffff80080ff180:
    puVar12 = (ulong *)FUN_ffffff8008275fa0(param_1 + 8,&local_18,param_4 | 0x100);
    if (puVar12 == (ulong *)0x0) {
LAB_ffffff80080ff198:
      if (param_3 != 0xffffffffffffffff) {
        param_3 = param_3 + 1;
      }
      *param_2 = param_3;
LAB_ffffff80080ff1a8:
      FUN_ffffff8008086d88();
      return uVar11;
    }
  } while( true );
  if ((local_8 & 1) == 0) {
    uVar10 = (local_8 & 0xaaaaaaaaaaaaaaaa) >> 1 | (local_8 & 0x5555555555555555) << 1;
    uVar10 = (uVar10 & 0xcccccccccccccccc) >> 2 | (uVar10 & 0x3333333333333333) << 2;
    uVar10 = (uVar10 & 0xf0f0f0f0f0f0f0f0) >> 4 | (uVar10 & 0xf0f0f0f0f0f0f0f) << 4;
    uVar10 = (uVar10 & 0xff00ff00ff00ff00) >> 8 | (uVar10 & 0xff00ff00ff00ff) << 8;
    uVar10 = (uVar10 & 0xffff0000ffff0000) >> 0x10 | (uVar10 & 0xffff0000ffff) << 0x10;
    uVar10 = LZCOUNT(uVar10 >> 0x20 | uVar10 << 0x20);
    lVar2 = uVar10 + 1;
    local_18 = local_18 + lVar2;
    local_8 = local_8 >> (uVar10 & 0x3f);
    puVar12 = puVar12 + lVar2;
  }
  else {
    puVar12 = puVar12 + 1;
    local_18 = local_18 + 1;
  }
  goto LAB_ffffff80080ff058;
}

