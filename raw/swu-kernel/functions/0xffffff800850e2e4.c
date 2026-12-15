// 功能：功能未能确认；可见检测 64 位加法进位、发出预取提示的操作。
// rea decompile_all
// name: FUN_ffffff800850e2e4
// address: 0xffffff800850e2e4
// body: available
// range: 0xffffff800850e2e4-0xffffff800850e633 inclusive
// range: 0xffffff800850e638-0xffffff800850e733 inclusive
// range: 0xffffff800850e738-0xffffff800850e7db inclusive
// range: 0xffffff800850e7e0-0xffffff800850e7ef inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
FUN_ffffff800850e2e4(long param_1,int param_2,undefined4 param_3,byte *param_4,uint *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  ulong uVar3;
  uint *puVar4;
  uint uVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  bool bVar9;
  uint uVar10;
  undefined8 uVar11;
  long lVar12;
  
  FUN_ffffff8008014090();
  if (param_2 != 0x10e) {
switchD_ffffff800850e464_caseD_6:
    return 0xffffffa4;
  }
  lVar8 = sp_el0;
  bVar9 = (uint *)0xfffffffffffffffb < param_5;
  puVar4 = param_5 + 1;
  uVar3 = 0;
  if (!bVar9 || puVar4 == (uint *)0x0) {
    uVar3 = *(ulong *)(lVar8 + 8);
  }
  if (bVar9) {
    puVar4 = (uint *)0xffffffffffffffff;
  }
  if ((CARRY8((ulong)puVar4,~uVar3) || CARRY8((long)puVar4 + ~uVar3,(ulong)bVar9)) &&
      puVar4 != (uint *)(uVar3 + !bVar9)) goto LAB_ffffff800850e434;
  lVar12 = *(long *)(param_1 + 0x20);
  puVar4 = param_5;
  if (((ulong)param_5 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
    puVar4 = (uint *)0x0;
  }
  uVar5 = *puVar4;
  if ((int)uVar5 < 0) {
LAB_ffffff800850e7e8:
    uVar11 = 0xffffffea;
  }
  else {
    switch(param_3) {
    case 3:
      if ((int)uVar5 < 4) goto LAB_ffffff800850e7e8;
      lVar8 = sp_el0;
      bVar9 = (uint *)0xfffffffffffffffb < param_5;
      puVar4 = param_5 + 1;
      uVar3 = 0;
      if (!bVar9 || puVar4 == (uint *)0x0) {
        uVar3 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar9) ||
          puVar4 == (uint *)(uVar3 + !bVar9)) {
        uVar5 = *(uint *)(lVar12 + 0x2b4);
        if (((ulong)param_5 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (uint *)0x0;
        }
        *param_5 = 4;
        bVar9 = (byte *)0xfffffffffffffffe < param_4;
        pbVar1 = param_4 + 1;
        uVar3 = 0;
        if (!bVar9 || pbVar1 == (byte *)0x0) {
          uVar3 = *(ulong *)(lVar8 + 8);
        }
        if (bVar9) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)pbVar1,~uVar3) && !CARRY8((ulong)(pbVar1 + ~uVar3),(ulong)bVar9) ||
            pbVar1 == (byte *)(uVar3 + !bVar9)) {
          if (((ulong)param_4 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (byte *)0x0;
          }
          *param_4 = (byte)(uVar5 >> 1) & 1;
          return 0;
        }
      }
      break;
    case 4:
      if ((int)uVar5 < 4) goto LAB_ffffff800850e7e8;
      lVar8 = sp_el0;
      bVar9 = (uint *)0xfffffffffffffffb < param_5;
      puVar4 = param_5 + 1;
      uVar3 = 0;
      if (!bVar9 || puVar4 == (uint *)0x0) {
        uVar3 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar9) ||
          puVar4 == (uint *)(uVar3 + !bVar9)) {
        uVar5 = *(uint *)(lVar12 + 0x2b4);
        if (((ulong)param_5 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (uint *)0x0;
        }
        *param_5 = 4;
        bVar9 = (byte *)0xfffffffffffffffe < param_4;
        pbVar1 = param_4 + 1;
        uVar3 = 0;
        if (!bVar9 || pbVar1 == (byte *)0x0) {
          uVar3 = *(ulong *)(lVar8 + 8);
        }
        if (bVar9) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)pbVar1,~uVar3) && !CARRY8((ulong)(pbVar1 + ~uVar3),(ulong)bVar9) ||
            pbVar1 == (byte *)(uVar3 + !bVar9)) {
          if (((ulong)param_4 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (byte *)0x0;
          }
          *param_4 = (byte)(uVar5 >> 2) & 1;
          return 0;
        }
      }
      break;
    case 5:
      if ((int)uVar5 < 4) goto LAB_ffffff800850e7e8;
      lVar8 = sp_el0;
      bVar9 = (uint *)0xfffffffffffffffb < param_5;
      puVar4 = param_5 + 1;
      uVar3 = 0;
      if (!bVar9 || puVar4 == (uint *)0x0) {
        uVar3 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar9) ||
          puVar4 == (uint *)(uVar3 + !bVar9)) {
        uVar5 = *(uint *)(lVar12 + 0x2b4);
        if (((ulong)param_5 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (uint *)0x0;
        }
        *param_5 = 4;
        bVar9 = (byte *)0xfffffffffffffffe < param_4;
        pbVar1 = param_4 + 1;
        uVar3 = 0;
        if (!bVar9 || pbVar1 == (byte *)0x0) {
          uVar3 = *(ulong *)(lVar8 + 8);
        }
        if (bVar9) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)pbVar1,~uVar3) && !CARRY8((ulong)(pbVar1 + ~uVar3),(ulong)bVar9) ||
            pbVar1 == (byte *)(uVar3 + !bVar9)) {
          if (((ulong)param_4 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (byte *)0x0;
          }
          *param_4 = (byte)(uVar5 >> 3) & 1;
          return 0;
        }
      }
      break;
    default:
      goto switchD_ffffff800850e464_caseD_6;
    case 9:
      FUN_ffffff8008683c80(0xffffff8008ad7020);
      Hint_Prefetch(0xffffff8008ad7030,2,0,1);
      do {
        cVar6 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(0xffffff8008ad7030,0x10);
        if (bVar9) {
          cVar6 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008ad7030 = _DAT_ffffff8008ad7030 + 1;
        }
      } while (cVar6 != '\0');
      FUN_ffffff8008684100(0xffffff8008ad7020);
      if ((*(int *)(lVar12 + 700) != 0) && (3 < uVar5)) {
        uVar10 = 0;
        lVar8 = sp_el0;
        do {
          pbVar2 = param_4 + (int)uVar10;
          bVar9 = (byte *)0xfffffffffffffffb < pbVar2;
          pbVar1 = pbVar2 + 4;
          uVar3 = 0;
          if (!bVar9 || pbVar1 == (byte *)0x0) {
            uVar3 = *(ulong *)(lVar8 + 8);
          }
          if (bVar9) {
            pbVar1 = (byte *)0xffffffffffffffff;
          }
          if ((CARRY8((ulong)pbVar1,~uVar3) || CARRY8((ulong)(pbVar1 + ~uVar3),(ulong)bVar9)) &&
              pbVar1 != (byte *)(uVar3 + !bVar9)) {
            uVar11 = 0xfffffff2;
            goto LAB_ffffff800850e59c;
          }
          if (((ulong)pbVar2 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
            pbVar2 = (byte *)0x0;
          }
          *(int *)pbVar2 =
               (int)(*(ulong *)(*(long *)(lVar12 + 0x2c0) +
                               (long)(int)((ulong)(long)(int)uVar10 >> 3) * 8) >>
                    ((uVar10 & 7) << 3));
          uVar10 = uVar10 + 4;
        } while ((uVar10 * 8 < *(uint *)(lVar12 + 700)) && (3 < uVar5 - uVar10));
      }
      uVar11 = 0;
LAB_ffffff800850e59c:
      lVar8 = sp_el0;
      bVar9 = (uint *)0xfffffffffffffffb < param_5;
      puVar4 = param_5 + 1;
      uVar3 = 0;
      if (!bVar9 || puVar4 == (uint *)0x0) {
        uVar3 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if ((CARRY8((ulong)puVar4,~uVar3) || CARRY8((long)puVar4 + ~uVar3,(ulong)bVar9)) &&
          puVar4 != (uint *)(uVar3 + !bVar9)) {
        uVar11 = 0xfffffff2;
      }
      else {
        if (((ulong)param_5 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (uint *)0x0;
        }
        *param_5 = (*(uint *)(lVar12 + 700) >> 3) + 3 & 0xfffffffc;
      }
      Hint_Prefetch(0xffffff8008ad7030,2,0,1);
      do {
        iVar7 = _DAT_ffffff8008ad7030 + -1;
        cVar6 = '\x01';
        bVar9 = (bool)ExclusiveMonitorPass(0xffffff8008ad7030,0x10);
        if (bVar9) {
          cVar6 = ExclusiveMonitorsStatus();
          _DAT_ffffff8008ad7030 = iVar7;
        }
      } while (cVar6 != '\0');
      DataMemoryBarrier(2,3);
      if (iVar7 == 0) {
        FUN_ffffff800806db08(&DAT_ffffff8008a6ee80,3,1,0);
        return uVar11;
      }
      return uVar11;
    case 10:
      if ((int)uVar5 < 4) goto LAB_ffffff800850e7e8;
      lVar8 = sp_el0;
      bVar9 = (uint *)0xfffffffffffffffb < param_5;
      puVar4 = param_5 + 1;
      uVar3 = 0;
      if (!bVar9 || puVar4 == (uint *)0x0) {
        uVar3 = *(ulong *)(lVar8 + 8);
      }
      if (bVar9) {
        puVar4 = (uint *)0xffffffffffffffff;
      }
      if (!CARRY8((ulong)puVar4,~uVar3) && !CARRY8((long)puVar4 + ~uVar3,(ulong)bVar9) ||
          puVar4 == (uint *)(uVar3 + !bVar9)) {
        uVar5 = *(uint *)(lVar12 + 0x2b4);
        if (((ulong)param_5 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
          param_5 = (uint *)0x0;
        }
        *param_5 = 4;
        bVar9 = (byte *)0xfffffffffffffffe < param_4;
        pbVar1 = param_4 + 1;
        uVar3 = 0;
        if (!bVar9 || pbVar1 == (byte *)0x0) {
          uVar3 = *(ulong *)(lVar8 + 8);
        }
        if (bVar9) {
          pbVar1 = (byte *)0xffffffffffffffff;
        }
        if (!CARRY8((ulong)pbVar1,~uVar3) && !CARRY8((ulong)(pbVar1 + ~uVar3),(ulong)bVar9) ||
            pbVar1 == (byte *)(uVar3 + !bVar9)) {
          if (((ulong)param_4 & (*(ulong *)(lVar8 + 8) ^ 0xffffffffffffffff)) != 0) {
            param_4 = (byte *)0x0;
          }
          *param_4 = (byte)(uVar5 >> 5) & 1;
          return 0;
        }
      }
    }
LAB_ffffff800850e434:
    uVar11 = 0xfffffff2;
  }
  return uVar11;
}

