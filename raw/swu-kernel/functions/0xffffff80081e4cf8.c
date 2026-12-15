// 功能：功能未能确认；可见发出预取提示、检查独占访问条件的操作。
// rea decompile_all
// name: FUN_ffffff80081e4cf8
// address: 0xffffff80081e4cf8
// body: available
// range: 0xffffff80081e4cf8-0xffffff80081e4f6b inclusive
// range: 0xffffff80081e4f70-0xffffff80081e502f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_ffffff80081e4cf8
              (ulong *param_1,long *param_2,uint *param_3,long *param_4,uint param_5,long param_6,
              uint param_7)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  uint uVar13;
  long lVar14;
  ulong *puVar15;
  long local_20;
  uint local_10;
  
  FUN_ffffff8008014090();
  lVar14 = *param_4;
  lVar10 = *(long *)(*(long *)(lVar14 + 0x28) + 0x458);
  uVar5 = (1 << (ulong)(*(ushort *)(lVar10 + 0xa4) - 0xc & 0x1f)) - 1;
  local_10 = param_7;
  if ((param_7 == 0) || ((param_7 >> 0x18 & 1) == 0)) {
    uVar7 = uVar5 | param_5;
    param_5 = param_5 & (uVar5 ^ 0xffffffff);
    uVar5 = (uint)(*(long *)(lVar14 + 0x48) + -1 >> 0xc);
    if ((int)uVar7 < (int)uVar5) {
      uVar5 = uVar7;
    }
    uVar5 = (uVar5 - param_5) + 1;
    local_20 = param_6;
  }
  else {
    local_20 = param_6 + (long)(int)(uVar5 & param_5) * 0x1000;
    uVar7 = (uint)(((ulong)*(uint *)(lVar10 + 0xa0) + param_6) - local_20 >> 0xc);
    uVar5 = *param_3;
    if (uVar7 <= *param_3) {
      uVar5 = uVar7;
    }
    uVar7 = uVar5 << 0xc | 0x1000000;
    if ((int)uVar7 < (int)param_7) {
      local_10 = uVar7;
    }
  }
  uVar12 = (ulong)uVar5;
  uVar7 = *(uint *)((long)param_4 + 0x7c);
  lVar10 = FUN_ffffff8008150d68(uVar12 << 3,0x24000c0);
  if (lVar10 != 0) {
    uVar13 = 0;
    if (uVar5 != 0) {
      do {
        if (param_1 == (ulong *)0x0 && param_2 != (long *)0x0) {
          if (param_2 != (long *)*param_2) {
            puVar15 = (ulong *)param_2[1];
            param_1 = puVar15 + -4;
            if (puVar15[-2] < (ulong)(uVar5 + param_5)) {
              uVar9 = *puVar15;
              puVar2 = (ulong *)puVar15[1];
              *(ulong **)(uVar9 + 8) = puVar2;
              *puVar2 = uVar9;
              *puVar15 = (ulong)&DAT_dead000000000100;
              puVar15[1] = (ulong)&DAT_dead000000000200;
              *param_3 = *param_3 - 1;
              iVar6 = FUN_ffffff80080ffb00(param_1,param_4,puVar15[-2],uVar7 & 0x24000c0);
              if (iVar6 == 0) goto LAB_ffffff80081e4f40;
              if ((*puVar15 & 1) != 0) {
                param_1 = (ulong *)(*puVar15 - 1);
              }
              piVar1 = (int *)((long)param_1 + 0x1c);
              Hint_Prefetch(piVar1,2,0,1);
              do {
                iVar6 = *piVar1;
                cVar3 = '\x01';
                bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
                if (bVar4) {
                  *piVar1 = iVar6 + -1;
                  cVar3 = ExclusiveMonitorsStatus();
                }
              } while (cVar3 != '\0');
              DataMemoryBarrier(2,3);
              if (iVar6 + -1 == 0) {
                FUN_ffffff8008110880();
              }
            }
            else {
              param_2 = (long *)0x0;
            }
          }
          puVar15 = (ulong *)0x0;
LAB_ffffff80081e4e10:
          param_1 = (ulong *)FUN_ffffff80080ffc18
                                       (param_4,(long)(int)(param_5 + uVar13),0x36,
                                        *(undefined4 *)((long)param_4 + 0x7c));
          *(ulong **)(lVar10 + (long)(int)uVar13 * 8) = param_1;
          if (param_1 != (ulong *)0x0) goto LAB_ffffff80081e4e30;
        }
        else {
LAB_ffffff80081e4f40:
          puVar15 = param_1;
          if ((param_1 == (ulong *)0x0) || (param_1[2] != (long)(int)(param_5 + uVar13)))
          goto LAB_ffffff80081e4e10;
          *(ulong **)(lVar10 + (long)(int)uVar13 * 8) = param_1;
          puVar15 = (ulong *)0x0;
LAB_ffffff80081e4e30:
          plVar11 = (long *)(lVar10 + (long)(int)uVar13 * 8);
          if ((param_1[4] & 1) != 0) {
            param_1 = (ulong *)(param_1[4] - 1);
          }
          if (((uint)*param_1 >> 3 & 1) != 0) {
            DataMemoryBarrier(2,1);
            FUN_ffffff80080fe170(*plVar11);
            uVar9 = *(ulong *)(*plVar11 + 0x20);
            lVar8 = *plVar11;
            if ((uVar9 & 1) != 0) {
              lVar8 = uVar9 - 1;
            }
            piVar1 = (int *)(lVar8 + 0x1c);
            Hint_Prefetch(piVar1,2,0,1);
            do {
              iVar6 = *piVar1;
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
              if (bVar4) {
                *piVar1 = iVar6 + -1;
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
            DataMemoryBarrier(2,3);
            if (iVar6 + -1 == 0) {
              FUN_ffffff8008110880();
            }
            *plVar11 = 0;
          }
        }
        uVar13 = uVar13 + 1;
        param_1 = puVar15;
      } while (uVar13 < uVar5);
    }
    lVar8 = FUN_ffffff80081e5030(lVar10,uVar12,0,FUN_ffffff80081e4b88);
    if (lVar8 != 0) {
      iVar6 = FUN_ffffff80081e13d0(*(undefined8 *)(lVar14 + 0x28),local_20,local_10,0);
      if (0 < iVar6) {
        iVar6 = 0;
      }
      return iVar6;
    }
    FUN_ffffff80081e4b88(lVar10,uVar12,0xfffffff4);
    FUN_ffffff8008151e68(lVar10);
  }
  return -0xc;
}

