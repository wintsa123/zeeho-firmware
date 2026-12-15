// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081c81e8
// address: 0xffffff80081c81e8
// body: available
// range: 0xffffff80081c81e8-0xffffff80081c828b inclusive
// range: 0xffffff80081c8290-0xffffff80081c82fb inclusive
// range: 0xffffff80081c8300-0xffffff80081c844b inclusive
// range: 0xffffff80081c8450-0xffffff80081c848f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_ffffff80081c81e8(long param_1,ulong param_2,long param_3,long *param_4,int param_5)

{
  int *piVar1;
  ulong uVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  
  FUN_ffffff8008014090();
  lVar14 = *(long *)(param_1 + 200);
  if (lVar14 == 0) {
    return 0;
  }
  lVar11 = *param_4;
  lVar7 = FUN_ffffff8008109950(0x24000d0,0);
  if (lVar7 == 0) {
    lVar15 = -0xc;
  }
  else {
    iVar6 = *(int *)(lVar14 + 0x48);
    if (iVar6 == 0) {
LAB_ffffff80081c82cc:
      lVar15 = 0;
    }
    else {
      piVar1 = (int *)(lVar14 + 0x48);
      Hint_Prefetch(piVar1,2,0,1);
      do {
        iVar10 = *piVar1;
        if (*piVar1 != iVar6) goto LAB_ffffff80081c8280;
        cVar3 = '\x01';
        bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar5) {
          *piVar1 = iVar6 + 1;
          cVar3 = ExclusiveMonitorsStatus();
        }
      } while (cVar3 != '\0');
      DataMemoryBarrier(2,3);
      iVar10 = iVar6;
LAB_ffffff80081c8280:
      if (iVar6 != iVar10) {
        do {
          if (iVar10 == 0) goto LAB_ffffff80081c82cc;
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar6 = *piVar1;
            if (*piVar1 != iVar10) goto LAB_ffffff80081c82b4;
            cVar3 = '\x01';
            bVar5 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar5) {
              *piVar1 = iVar10 + 1;
              cVar3 = ExclusiveMonitorsStatus();
            }
          } while (cVar3 != '\0');
          DataMemoryBarrier(2,3);
          iVar6 = iVar10;
LAB_ffffff80081c82b4:
          bVar5 = iVar6 != iVar10;
          iVar10 = iVar6;
        } while (bVar5);
      }
      if (param_3 == 0) {
        lVar15 = 0;
      }
      else {
        lVar4 = sp_el0;
        lVar15 = 0;
        do {
          iVar6 = (int)param_3;
          if (0x1000 < iVar6) {
            iVar6 = 0x1000;
          }
          if (param_5 == 0) {
            iVar6 = FUN_ffffff8008134678(lVar14,lVar11,lVar7,iVar6,0x10);
            uVar13 = (ulong)iVar6;
            if (iVar6 == 0) {
LAB_ffffff80081c8450:
              if (lVar15 == 0) {
                lVar15 = -5;
              }
              break;
            }
            bVar5 = CARRY8(param_2,uVar13);
            uVar2 = param_2 + uVar13;
            uVar12 = 0;
            if (!bVar5 || uVar2 == 0) {
              uVar12 = *(ulong *)(lVar4 + 8);
            }
            if (bVar5) {
              uVar2 = 0xffffffffffffffff;
            }
            if (((CARRY8(uVar2,~uVar12) || CARRY8(uVar2 + ~uVar12,(ulong)bVar5)) &&
                 uVar2 != uVar12 + !bVar5) ||
               (lVar8 = FUN_ffffff800826fd00(param_2,lVar7,uVar13), lVar8 != 0)) {
              lVar15 = -0xe;
              break;
            }
          }
          else {
            uVar12 = (ulong)iVar6;
            bVar5 = CARRY8(param_2,uVar12);
            uVar13 = param_2 + uVar12;
            uVar2 = 0;
            if (!bVar5 || uVar13 == 0) {
              uVar2 = *(ulong *)(lVar4 + 8);
            }
            if (bVar5) {
              uVar13 = 0xffffffffffffffff;
            }
            uVar9 = uVar12;
            if (!CARRY8(uVar13,~uVar2) && !CARRY8(uVar13 + ~uVar2,(ulong)bVar5) ||
                uVar13 == uVar2 + !bVar5) {
              uVar9 = FUN_ffffff800826f680(lVar7,param_2,uVar12);
            }
            if (uVar9 != 0) {
              lVar15 = -0xe;
              FUN_ffffff8008270600(lVar7 + (uVar12 - uVar9),0,uVar9,iVar6,(param_5 != 0) + '\x10');
              break;
            }
            iVar6 = FUN_ffffff8008134678(lVar14,lVar11,lVar7);
            uVar13 = (ulong)iVar6;
            if (iVar6 == 0) goto LAB_ffffff80081c8450;
          }
          param_3 = param_3 - uVar13;
          param_2 = param_2 + uVar13;
          lVar11 = lVar11 + uVar13;
          lVar15 = lVar15 + uVar13;
        } while (param_3 != 0);
      }
      *param_4 = lVar11;
      FUN_ffffff800801d400(lVar14);
    }
    FUN_ffffff8008107a28(lVar7,0);
  }
  return lVar15;
}

