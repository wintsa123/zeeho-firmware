// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff8008283af8
// address: 0xffffff8008283af8
// body: available
// range: 0xffffff8008283af8-0xffffff8008283bc3 inclusive
// range: 0xffffff8008283bc8-0xffffff8008283e27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_ffffff8008283af8(uint *param_1,long *param_2,ulong param_3,uint param_4,ulong *param_5)

{
  ulong *puVar1;
  int *piVar2;
  ulong *puVar3;
  bool bVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  uint uVar15;
  long *plVar16;
  uint local_4;
  
  uVar10 = *(ulong *)(param_1 + 4);
  if (param_3 < *(ulong *)(param_1 + 4)) {
    uVar10 = param_3;
  }
  if (uVar10 == 0) {
    return 0;
  }
  uVar15 = *param_1;
  if ((uVar15 >> 3 & 1) == 0) {
    lVar8 = *(long *)(param_1 + 2);
    if ((uVar15 >> 2 & 1) != 0) {
      uVar15 = (uint)uVar10;
      if (uVar15 == 0) {
        return 0;
      }
      plVar12 = *(long **)(param_1 + 6);
      lVar13 = *plVar12;
      uVar5 = (int)plVar12[1] - (int)lVar8;
      if (uVar15 < uVar5) {
        uVar5 = uVar15;
      }
      if (uVar5 == 0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
      *param_5 = (ulong)(uint)(*(int *)((long)plVar12 + 0xc) + (int)lVar8);
      *param_2 = lVar13;
      if ((*(ulong *)(lVar13 + 0x20) & 1) != 0) {
        lVar13 = *(ulong *)(lVar13 + 0x20) - 1;
      }
      piVar2 = (int *)(lVar13 + 0x1c);
      Hint_Prefetch(piVar2,2,0,1);
      do {
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
        if (bVar4) {
          *piVar2 = *piVar2 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      return (ulong)uVar5;
    }
    puVar9 = *(ulong **)(param_1 + 6);
    if ((uVar15 >> 1 & 1) == 0) {
      uVar14 = puVar9[1] - lVar8;
      if (uVar10 < puVar9[1] - lVar8) {
        uVar14 = uVar10;
      }
      if (uVar14 == 0) {
        do {
          puVar1 = puVar9 + 2;
          uVar14 = puVar9[3];
          if (uVar10 < puVar9[3]) {
            uVar14 = uVar10;
          }
          puVar9 = puVar1;
        } while (uVar14 == 0);
        uVar10 = *puVar1;
        uVar11 = uVar10 & 0xfff;
        uVar14 = uVar14 + uVar11;
        *param_5 = uVar11;
        if ((ulong)param_4 * 0x1000 < uVar14) {
          uVar14 = (ulong)param_4 * 0x1000;
        }
        uVar11 = uVar14 + 0xfff >> 0xc;
        uVar10 = FUN_ffffff800812f090
                           (uVar10 & 0xfffffffffffff000,uVar11 & 0xffffffff,*param_1 & 1 ^ 1,param_2
                           );
        iVar7 = (int)uVar10;
        if (-1 < iVar7) {
          uVar10 = -(uVar10 >> 0x1f & 1) & 0xfffff00000000000 | (uVar10 & 0xffffffff) << 0xc;
          if (iVar7 == (int)uVar11) {
            uVar10 = uVar14;
          }
          return uVar10 - *param_5;
        }
      }
      else {
        uVar10 = *puVar9;
        uVar11 = uVar10 + lVar8 & 0xfff;
        uVar14 = uVar14 + uVar11;
        *param_5 = uVar11;
        if ((ulong)param_4 * 0x1000 < uVar14) {
          uVar14 = (ulong)param_4 * 0x1000;
        }
        uVar11 = uVar14 + 0xfff >> 0xc;
        uVar10 = FUN_ffffff800812f090
                           (uVar10 + lVar8 & 0xfffffffffffff000,uVar11 & 0xffffffff,*param_1 & 1 ^ 1
                            ,param_2);
        iVar7 = (int)uVar10;
        if (-1 < iVar7) {
          uVar10 = -(uVar10 >> 0x1f & 1) & 0xfffff00000000000 | (uVar10 & 0xffffffff) << 0xc;
          if (iVar7 == (int)uVar11) {
            uVar10 = uVar14;
          }
          return uVar10 - *param_5;
        }
      }
      return (long)iVar7;
    }
    uVar14 = puVar9[1] - lVar8;
    if (uVar10 < puVar9[1] - lVar8) {
      uVar14 = uVar10;
    }
    while (uVar14 == 0) {
      puVar3 = puVar9 + 2;
      puVar1 = puVar9 + 3;
      puVar9 = puVar3;
      uVar14 = *puVar1;
      if (uVar10 < *puVar1) {
        uVar14 = uVar10;
      }
    }
  }
  else {
    cVar6 = FUN_ffffff8008282198();
    if (cVar6 != '\0') {
      uVar14 = *(ulong *)(param_1 + 2);
      local_4 = param_1[8];
      if ((uVar14 != 0) &&
         (*(undefined **)
           (*(long *)(*(long *)(param_1 + 6) + 0x80) + (long)(int)local_4 * 0x28 + 0x10) !=
          &DAT_ffffff80086aabc0 || uVar14 == 0x1000)) {
        uVar14 = 0;
        local_4 = *(int *)(*(long *)(param_1 + 6) + 0x48) - 1U & local_4 + 1;
      }
      *param_5 = uVar14;
      lVar8 = *(long *)(param_1 + 6);
      uVar15 = ((*(int *)(lVar8 + 0x44) + -1) - local_4 & *(int *)(lVar8 + 0x48) - 1U) + 1;
      if (param_4 < uVar15) {
        uVar15 = param_4;
      }
      uVar14 = (ulong)uVar15 * 0x1000 - uVar14;
      if (uVar10 < uVar14) {
        uVar14 = uVar10;
      }
      uVar10 = FUN_ffffff80082825b8(param_1,uVar14,&local_4,param_5);
      if (uVar10 == 0) {
        return 0xfffffffffffffff2;
      }
      uVar14 = *param_5;
      if (0 < (long)(uVar10 + uVar14)) {
        plVar12 = param_2;
        do {
          lVar13 = *(long *)(*(long *)(lVar8 + 0x80) + (long)(int)local_4 * 0x28);
          plVar16 = plVar12 + 1;
          *plVar12 = lVar13;
          if ((*(ulong *)(lVar13 + 0x20) & 1) != 0) {
            lVar13 = *(ulong *)(lVar13 + 0x20) - 1;
          }
          piVar2 = (int *)(lVar13 + 0x1c);
          Hint_Prefetch(piVar2,2,0,1);
          do {
            cVar6 = '\x01';
            bVar4 = (bool)ExclusiveMonitorPass(piVar2,0x10);
            if (bVar4) {
              *piVar2 = *piVar2 + 1;
              cVar6 = ExclusiveMonitorsStatus();
            }
          } while (cVar6 != '\0');
          local_4 = local_4 + 1 & *(int *)(lVar8 + 0x48) - 1U;
          plVar12 = plVar16;
        } while (param_2 + ((uVar10 + uVar14) - 1 >> 0xc) + 1 != plVar16);
      }
      return uVar10;
    }
  }
  return 0xfffffffffffffff2;
}

