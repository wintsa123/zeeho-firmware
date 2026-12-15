// 功能：功能未能确认；可见检测 64 位加法进位的操作。
// rea decompile_all
// name: FUN_ffffff800807a6a0
// address: 0xffffff800807a6a0
// body: available
// range: 0xffffff800807a6a0-0xffffff800807a713 inclusive
// range: 0xffffff800807a718-0xffffff800807a7c3 inclusive
// range: 0xffffff800807a7c8-0xffffff800807a7eb inclusive
// range: 0xffffff800807a7f0-0xffffff800807a813 inclusive
// range: 0xffffff800807a818-0xffffff800807a9cb inclusive
// range: 0xffffff800807a9d0-0xffffff800807aacb inclusive
// range: 0xffffff800807aad0-0xffffff800807aafb inclusive
// range: 0xffffff800807ab00-0xffffff800807ab63 inclusive
// range: 0xffffff800807ab68-0xffffff800807abc7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_ffffff800807a6a0(undefined4 param_1,ulong param_2,int param_3,int param_4)

{
  long lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auStack_28 [40];
  
  FUN_ffffff8008014090();
  uVar3 = FUN_ffffff800807a4f0(param_1,param_4);
  if (uVar3 != 0) {
    return (ulong)uVar3;
  }
  uVar11 = 0;
  switch(param_1) {
  case 0:
  case 1:
    break;
  case 2:
    if ((param_2 != 0 && param_3 < 0) == (param_2 == 0)) {
      if (param_3 == 0) {
        return 0;
      }
      lVar5 = sp_el0;
      bVar2 = CARRY8(param_2,(long)param_3);
      uVar11 = param_2 + (long)param_3;
      uVar12 = 0;
      if (!bVar2 || uVar11 == 0) {
        uVar12 = *(ulong *)(lVar5 + 8);
      }
      if (bVar2) {
        uVar11 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar11,~uVar12) || CARRY8(uVar11 + ~uVar12,(ulong)bVar2)) &&
          uVar11 != uVar12 + !bVar2) {
        return 0xfffffff2;
      }
      if (_DAT_ffffff8008aa65f8 == _DAT_ffffff8008aa3868) {
        FUN_ffffff800806dd28(auStack_28,0);
        while (uVar11 = FUN_ffffff800806df28(&DAT_ffffff80089d3048,auStack_28,1),
              _DAT_ffffff8008aa65f8 == _DAT_ffffff8008aa3868) {
          if (uVar11 != 0) {
            if ((int)uVar11 != 0) {
              return uVar11 & 0xffffffff;
            }
            goto LAB_ffffff800807a878;
          }
          FUN_ffffff800867fc20();
        }
        FUN_ffffff800806dd70(&DAT_ffffff80089d3048,auStack_28);
      }
LAB_ffffff800807a878:
      lVar5 = FUN_ffffff8008150a88(_DAT_ffffff8008ab1348,0x24000c0,0x400);
      uVar11 = 0;
      if (lVar5 == 0) {
        return 0xfffffff4;
      }
      while( true ) {
        FUN_ffffff8008683ba8(&DAT_ffffff8008aa3888);
        if (_DAT_ffffff8008aa65f8 < _DAT_ffffff8008aa3860) {
          _DAT_ffffff8008aa65f8 = _DAT_ffffff8008aa3860;
          _DAT_ffffff8008aa6604 = 0;
          _DAT_ffffff8008aa6608 = 0;
          _DAT_ffffff8008aa6600 = _DAT_ffffff8008aa3870;
        }
        lVar7 = _DAT_ffffff8008aa6608;
        if (_DAT_ffffff8008aa3868 == _DAT_ffffff8008aa65f8) {
          FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
          goto LAB_ffffff800807a9b4;
        }
        uVar12 = (ulong)param_3;
        lVar1 = DAT_ffffff80089d3040 + (ulong)_DAT_ffffff8008aa6600;
        if (*(short *)(DAT_ffffff80089d3040 + (ulong)_DAT_ffffff8008aa6600 + 8) == 0) {
          lVar1 = DAT_ffffff80089d3040;
        }
        lVar6 = FUN_ffffff8008078d20(lVar1,_DAT_ffffff8008aa6604,1,lVar5,0x400);
        uVar13 = lVar6 - _DAT_ffffff8008aa6608;
        uVar3 = (uint)uVar11;
        if (uVar12 < uVar13) {
          if (uVar3 != 0) {
            FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
            goto LAB_ffffff800807a9b4;
          }
          _DAT_ffffff8008aa6608 = _DAT_ffffff8008aa6608 + uVar12;
          FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
        }
        else {
          uVar8 = (uint)*(ushort *)(DAT_ffffff80089d3040 + (ulong)_DAT_ffffff8008aa6600 + 8);
          _DAT_ffffff8008aa6600 = uVar8 + _DAT_ffffff8008aa6600;
          if (uVar8 == 0) {
            _DAT_ffffff8008aa6600 = (uint)*(ushort *)(DAT_ffffff80089d3040 + 8);
          }
          _DAT_ffffff8008aa6608 = 0;
          _DAT_ffffff8008aa6604 = *(byte *)(lVar1 + 0xf) & 0x1f;
          _DAT_ffffff8008aa65f8 = _DAT_ffffff8008aa65f8 + 1;
          FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
          uVar12 = uVar13;
          if (uVar13 == 0) goto LAB_ffffff800807a9b4;
        }
        lVar1 = sp_el0;
        bVar2 = CARRY8(param_2,uVar12);
        uVar11 = param_2 + uVar12;
        uVar13 = 0;
        if (!bVar2 || uVar11 == 0) {
          uVar13 = *(ulong *)(lVar1 + 8);
        }
        if (bVar2) {
          uVar11 = 0xffffffffffffffff;
        }
        if (((CARRY8(uVar11,~uVar13) || CARRY8(uVar11 + ~uVar13,(ulong)bVar2)) &&
             uVar11 != uVar13 + !bVar2) ||
           (lVar7 = FUN_ffffff800826fd00(param_2,lVar5 + lVar7,uVar12), lVar7 != 0)) break;
        param_3 = param_3 - (int)uVar12;
        uVar11 = (ulong)(uVar3 + (int)uVar12);
        param_2 = param_2 + uVar12;
        if (param_3 < 1) {
LAB_ffffff800807a9b4:
          FUN_ffffff8008151e68(lVar5);
          return uVar11;
        }
      }
      if (uVar3 == 0) {
        uVar3 = 0xfffffff2;
      }
      uVar11 = (ulong)uVar3;
      goto LAB_ffffff800807a9b4;
    }
  default:
switchD_ffffff800807a72c_default:
    uVar11 = 0xffffffea;
    break;
  case 3:
    uVar9 = 0;
    goto LAB_ffffff800807a734;
  case 4:
    uVar9 = 1;
LAB_ffffff800807a734:
    if ((param_2 != 0 && param_3 < 0) == (param_2 == 0)) {
      if (param_3 == 0) {
        return 0;
      }
      lVar5 = sp_el0;
      bVar2 = CARRY8(param_2,(long)param_3);
      uVar11 = param_2 + (long)param_3;
      uVar12 = 0;
      if (!bVar2 || uVar11 == 0) {
        uVar12 = *(ulong *)(lVar5 + 8);
      }
      if (bVar2) {
        uVar11 = 0xffffffffffffffff;
      }
      if ((CARRY8(uVar11,~uVar12) || CARRY8(uVar11 + ~uVar12,(ulong)bVar2)) &&
          uVar11 != uVar12 + !bVar2) {
        return 0xfffffff2;
      }
      uVar11 = FUN_ffffff8008078ee0(param_2,param_3,uVar9);
      return uVar11 & 0xffffffff;
    }
    goto switchD_ffffff800807a72c_default;
  case 5:
    FUN_ffffff8008078ee0(0,0,1);
    break;
  case 6:
    if (DAT_ffffff80089d30dc == -1) {
      DAT_ffffff80089d30dc = DAT_ffffff80089d30c8;
    }
    DAT_ffffff80089d30c8 = DAT_ffffff80089d30d0;
    break;
  case 7:
    if (DAT_ffffff80089d30dc != -1) {
      DAT_ffffff80089d30c8 = DAT_ffffff80089d30dc;
      DAT_ffffff80089d30dc = -1;
    }
    break;
  case 8:
    if (param_3 - 1U < 8) {
      if (param_3 < DAT_ffffff80089d30d0) {
        param_3 = DAT_ffffff80089d30d0;
      }
      DAT_ffffff80089d30c8 = param_3;
      DAT_ffffff80089d30dc = 0xffffffff;
      return 0;
    }
    goto switchD_ffffff800807a72c_default;
  case 9:
    FUN_ffffff8008683ba8(&DAT_ffffff8008aa3888);
    if (_DAT_ffffff8008aa65f8 < _DAT_ffffff8008aa3860) {
      _DAT_ffffff8008aa65f8 = _DAT_ffffff8008aa3860;
      _DAT_ffffff8008aa6600 = _DAT_ffffff8008aa3870;
      _DAT_ffffff8008aa6604 = 0;
      _DAT_ffffff8008aa6608 = 0;
    }
    if (param_4 == 1) {
      uVar3 = (int)_DAT_ffffff8008aa3868 - (int)_DAT_ffffff8008aa65f8;
    }
    else {
      if (_DAT_ffffff8008aa65f8 < _DAT_ffffff8008aa3868) {
        iVar10 = 0;
        uVar11 = _DAT_ffffff8008aa65f8;
        uVar3 = _DAT_ffffff8008aa6600;
        uVar8 = _DAT_ffffff8008aa6604;
        do {
          lVar5 = DAT_ffffff80089d3040 + (ulong)uVar3;
          if (*(short *)(lVar5 + 8) == 0) {
            lVar5 = DAT_ffffff80089d3040;
          }
          iVar4 = FUN_ffffff8008078d20(lVar5,uVar8,1,0,0);
          iVar10 = iVar10 + iVar4;
          uVar8 = (uint)*(ushort *)(DAT_ffffff80089d3040 + (ulong)uVar3 + 8);
          uVar3 = uVar3 + uVar8;
          if (uVar8 == 0) {
            uVar3 = (uint)*(ushort *)(DAT_ffffff80089d3040 + 8);
          }
          uVar11 = uVar11 + 1;
          uVar8 = *(byte *)(lVar5 + 0xf) & 0x1f;
        } while (uVar11 < _DAT_ffffff8008aa3868);
      }
      else {
        iVar10 = 0;
      }
      uVar3 = iVar10 - (int)_DAT_ffffff8008aa6608;
    }
    uVar11 = (ulong)uVar3;
    FUN_ffffff8008684060(&DAT_ffffff8008aa3888);
    break;
  case 10:
    uVar11 = (ulong)DAT_ffffff80089d3038;
  }
  return uVar11;
}

