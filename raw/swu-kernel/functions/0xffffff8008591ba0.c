// 功能：功能未能确认；检查函数指针 _DAT_ffffff8008ad7b10 是否为空。
// rea decompile_all
// name: FUN_ffffff8008591ba0
// address: 0xffffff8008591ba0
// body: available
// range: 0xffffff8008591ba0-0xffffff8008591e9b inclusive
// range: 0xffffff8008591ea0-0xffffff8008591fe3 inclusive
// range: 0xffffff8008591fe8-0xffffff80085920bb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_ffffff8008591ba0(long param_1,uint param_2,long param_3,short param_4)

{
  int *piVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  char cVar11;
  long lVar12;
  code *pcVar13;
  long lVar14;
  uint uVar15;
  ulong uVar16;
  int iVar17;
  long lVar18;
  undefined8 uVar19;
  long local_80 [6];
  undefined1 auStack_50 [80];
  
  FUN_ffffff8008014090();
  uVar19 = *(undefined8 *)(*(long *)(param_3 + 0x20) + 0x498);
  iVar5 = FUN_ffffff800858dcf8(param_3,auStack_50,param_4,param_2 & 0xfffffffc);
  if (iVar5 < 0) {
    return 0;
  }
  FUN_ffffff8008086b80();
  if (_DAT_ffffff8008ad7b10 != (code *)0x0) {
    (*_DAT_ffffff8008ad7b10)(param_3,auStack_50);
  }
  FUN_ffffff8008086d88();
  lVar18 = *(long *)(param_3 + 0x68);
  if ((lVar18 != 0) && (iVar5 = *(int *)(lVar18 + 4) + -1, -1 < iVar5)) {
    do {
      lVar14 = (long)iVar5;
      iVar5 = iVar5 + -1;
      cVar4 = FUN_ffffff8008590cf0(*(long *)(lVar18 + lVar14 * 8 + 8) + 0x58,auStack_50,param_4);
      if (cVar4 == '\0') {
        return 0;
      }
    } while (iVar5 != -1);
  }
  param_2 = param_2 & 3;
  if ((param_1 == 0) ||
     (((*(char *)(param_1 + 0x12) == '\f' && (param_1 = *(long *)(param_1 + 0x60), param_1 == 0)) ||
      (*(long *)(param_1 + (long)(int)param_2 * 8 + 0x100) == 0)))) {
LAB_ffffff8008591f38:
    uVar16 = FUN_ffffff80084ffc40(uVar19,auStack_50,param_4,param_2,FUN_ffffff80085927e8,0);
    if (uVar16 != 0) {
      if (0xfffffffffffff000 < uVar16) {
        return 0;
      }
      uVar8 = uVar16 - 0x60;
      if (0xffffffffffffefff < uVar8 && uVar16 != 0xfffffffffffff060) {
        return 0;
      }
      if (uVar8 != 0) goto LAB_ffffff8008591cb8;
    }
    lVar18 = *(long *)(param_3 + 0x68);
    if ((lVar18 == 0) || (iVar5 = *(int *)(lVar18 + 4), iVar5 < 1)) {
      return 1;
    }
    if (*(char *)(*(long *)(lVar18 + 8) + 0xcc) == '\0') {
      iVar7 = 0;
      plVar10 = (long *)(lVar18 + 0x10);
      do {
        iVar7 = iVar7 + 1;
        if (iVar7 == iVar5) {
          return 1;
        }
        lVar14 = *plVar10;
        plVar10 = plVar10 + 1;
      } while (*(char *)(lVar14 + 0xcc) == '\0');
      if (iVar7 < 0 || iVar5 <= iVar7) {
        return 0;
      }
    }
    else {
      iVar7 = 0;
    }
    lVar18 = *(long *)(lVar18 + (long)iVar7 * 8 + 8);
    pcVar13 = *(code **)(*(long *)(lVar18 + 0x2a0) + 0x38);
    if (pcVar13 != (code *)0x0) {
      (*pcVar13)(lVar18,param_3,auStack_50);
      return 0;
    }
  }
  else {
    uVar8 = FUN_ffffff80085911a0(param_1,param_2,auStack_50,param_4);
    if (0xfffffffffffff000 < uVar8) {
      return 0;
    }
    if (uVar8 == 0) goto LAB_ffffff8008591f38;
LAB_ffffff8008591cb8:
    uVar19 = FUN_ffffff80080996d0();
    *(undefined8 *)(uVar8 + 0x110) = uVar19;
    if (*(char *)(uVar8 + 0x181) == '\0') {
      lVar18 = *(long *)(param_3 + 0x68);
      if (lVar18 == 0) {
        lVar14 = -0x7ff7525bb0;
      }
      else {
        lVar14 = lVar18;
      }
      if (*(byte *)(uVar8 + 0x183) < 6) {
        uVar15 = (uint)*(byte *)(uVar8 + 0x183);
        if (uVar15 != 0) {
          lVar12 = uVar8 + 400;
          lVar9 = 0;
          do {
            local_80[lVar9] = lVar12;
            lVar9 = lVar9 + 1;
            lVar12 = lVar12 + 0x40;
          } while ((int)lVar9 < (int)uVar15);
          uVar16 = (ulong)(uVar15 - 1);
          iVar5 = 0;
          lVar12 = uVar8 + uVar16 * 0x40 + 400;
          iVar7 = *(int *)(lVar14 + 4);
          cVar4 = *(char *)(lVar12 + 0x32);
          if (cVar4 == '\0') goto LAB_ffffff8008591dcc;
LAB_ffffff8008591d30:
          if (*(char *)(lVar12 + 0x30) == '\0') goto LAB_ffffff8008591dac;
          iVar6 = iVar5;
          if (iVar7 <= iVar5) goto LAB_ffffff8008591dac;
          do {
            lVar9 = *(long *)(lVar14 + (long)iVar5 * 8 + 8);
            if (*(int *)(lVar9 + 0x178) == 0) goto LAB_ffffff8008591de8;
LAB_ffffff8008591d54:
            if (cVar4 != '\0') {
              if (*(short *)(lVar12 + 0x28) == 2) {
                if (*(int *)(lVar12 + 0x18) == 0) goto LAB_ffffff8008591eb4;
                if (*(int *)(lVar12 + 0x18) == *(int *)(lVar9 + 0xd4)) goto LAB_ffffff8008591eb4;
              }
              else if (*(short *)(lVar12 + 0x28) == 10) {
                if (*(long *)(lVar12 + 0x18) == 0 && *(long *)(lVar12 + 0x20) == 0)
                goto LAB_ffffff8008591eb4;
                if (*(long *)(lVar12 + 0x18) == *(long *)(lVar9 + 0xd4) &&
                    *(long *)(lVar12 + 0x20) == *(long *)(lVar9 + 0xdc)) goto LAB_ffffff8008591eb4;
              }
            }
LAB_ffffff8008591d90:
            cVar11 = *(char *)(lVar9 + 0xcc);
LAB_ffffff8008591d94:
            iVar17 = iVar6;
            if (cVar11 != '\0') goto LAB_ffffff8008591e88;
            iVar5 = iVar5 + 1;
          } while (iVar7 != iVar5);
LAB_ffffff8008591da8:
          iVar5 = iVar6;
          if (-1 < iVar6) {
LAB_ffffff8008591dac:
            do {
              uVar15 = (int)uVar16 - 1;
              uVar16 = (ulong)uVar15;
              if (uVar15 == 0xffffffff) goto LAB_ffffff8008591fc8;
              lVar12 = local_80[(int)uVar15];
              cVar4 = *(char *)(lVar12 + 0x32);
              if (cVar4 != '\0') goto LAB_ffffff8008591d30;
LAB_ffffff8008591dcc:
              if (iVar7 <= iVar5) goto LAB_ffffff8008591f04;
              iVar6 = -1;
              lVar9 = *(long *)(lVar14 + (long)iVar5 * 8 + 8);
              if (*(int *)(lVar9 + 0x178) != 0) goto LAB_ffffff8008591d54;
LAB_ffffff8008591de8:
              cVar2 = *(char *)(lVar12 + 0x14);
              if (((cVar2 != *(char *)(lVar9 + 0x54)) ||
                  (*(int *)(lVar9 + 0x50) != *(int *)(lVar12 + 0x10) && *(int *)(lVar12 + 0x10) != 0
                  )) || (*(int *)(lVar9 + 200) != *(int *)(lVar12 + 0x2c) &&
                         *(int *)(lVar12 + 0x2c) != 0)) goto LAB_ffffff8008591d90;
              cVar11 = *(char *)(lVar9 + 0xcc);
              if ((*(char *)(lVar12 + 0x30) != cVar11) ||
                 (((*(char *)(lVar12 + 0x33) == '\0' &&
                   ((1 << (ulong)(*(byte *)(lVar9 + 0xce) & 0x1f) & *(uint *)(lVar12 + 0x34)) == 0))
                  && ((cVar2 == -1 || ((byte)(cVar2 - 0x32U) < 2 || cVar2 == 'l'))))))
              goto LAB_ffffff8008591d94;
              if (cVar11 == '\0') goto LAB_ffffff8008591eb4;
              iVar17 = iVar6;
              if (param_4 == 2) {
                if (*(int *)(lVar12 + 0x18) == 0) goto LAB_ffffff8008591eb4;
                if (*(int *)(lVar12 + 0x18) == *(int *)(lVar9 + 0xd4)) {
                  iVar6 = iVar5 + 1;
                  goto LAB_ffffff8008591da8;
                }
              }
              else if (param_4 == 10) {
                if ((*(long *)(lVar12 + 0x18) == 0 && *(long *)(lVar12 + 0x20) == 0) ||
                   (*(long *)(lVar12 + 0x18) == *(long *)(lVar9 + 0xd4) &&
                    *(long *)(lVar12 + 0x20) == *(long *)(lVar9 + 0xdc))) goto LAB_ffffff8008591eb4;
              }
LAB_ffffff8008591e88:
              iVar6 = -2 - iVar5;
              if (iVar17 == -1) goto LAB_ffffff8008591da8;
              iVar5 = iVar17;
            } while( true );
          }
          if (iVar6 == -1) goto LAB_ffffff8008591f04;
          iVar5 = -2 - iVar6;
          goto LAB_ffffff8008591ecc;
        }
        iVar7 = *(int *)(lVar14 + 4);
        iVar5 = 0;
LAB_ffffff8008591fc8:
        if (iVar7 <= iVar5) {
LAB_ffffff8008592004:
          piVar1 = (int *)(uVar8 + 0x2c);
          Hint_Prefetch(piVar1,2,0,1);
          do {
            iVar5 = *piVar1;
            cVar4 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
            if (bVar3) {
              *piVar1 = iVar5 + -1;
              cVar4 = ExclusiveMonitorsStatus();
            }
          } while (cVar4 != '\0');
          DataMemoryBarrier(2,3);
          if (iVar5 + -1 == 0) {
            FUN_ffffff800858e680(uVar8);
            return 1;
          }
          return 1;
        }
        cVar4 = *(char *)(*(long *)(lVar14 + (long)iVar5 * 8 + 8) + 0xcc);
        while (cVar4 == '\0') {
          iVar5 = iVar5 + 1;
          if (iVar5 == iVar7) goto LAB_ffffff8008592004;
          cVar4 = *(char *)(*(long *)(lVar14 + (long)iVar5 * 8 + 8) + 0xcc);
        }
LAB_ffffff8008591ecc:
        if ((-1 < iVar5 && lVar18 != 0) && (iVar5 < *(int *)(lVar18 + 4))) {
          lVar18 = *(long *)(lVar18 + (long)iVar5 * 8 + 8);
          pcVar13 = *(code **)(*(long *)(lVar18 + 0x2a0) + 0x38);
          if (pcVar13 != (code *)0x0) {
            (*pcVar13)(lVar18,param_3,auStack_50);
          }
        }
      }
    }
LAB_ffffff8008591f04:
    piVar1 = (int *)(uVar8 + 0x2c);
    Hint_Prefetch(piVar1,2,0,1);
    do {
      iVar5 = *piVar1;
      cVar4 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(piVar1,0x10);
      if (bVar3) {
        *piVar1 = iVar5 + -1;
        cVar4 = ExclusiveMonitorsStatus();
      }
    } while (cVar4 != '\0');
    DataMemoryBarrier(2,3);
    if (iVar5 + -1 == 0) {
      FUN_ffffff800858e680(uVar8);
    }
  }
  return 0;
LAB_ffffff8008591eb4:
  iVar6 = iVar5 + 1;
  goto LAB_ffffff8008591da8;
}

