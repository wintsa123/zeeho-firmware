// 功能：功能未能确认；可见将 0 写入 DAT_ffffff80089d5e80 的操作。
// rea decompile_all
// name: FUN_ffffff800809c928
// address: 0xffffff800809c928
// body: available
// range: 0xffffff800809c928-0xffffff800809cad3 inclusive
// range: 0xffffff800809cad8-0xffffff800809cc33 inclusive
// range: 0xffffff800809cc38-0xffffff800809cc53 inclusive
// range: 0xffffff800809cc58-0xffffff800809cdbb inclusive
// range: 0xffffff800809cdc0-0xffffff800809ce23 inclusive
// range: 0xffffff800809ce28-0xffffff800809ce63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_ffffff800809c928(uint *param_1,long *param_2,uint *param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  
  FUN_ffffff8008014090();
  uVar2 = _DAT_ffffff8008aac928;
  uVar11 = *param_1;
  if ((uVar11 >> 0xf & 1) == 0) {
    if (uVar11 != 0) {
      if ((uVar11 >> 4 & 1) != 0) {
        uVar10 = param_1[10];
        if ((DAT_ffffff80089d5e80 & 1) == 0) {
          if ((uVar10 & 1) != 0) {
            _DAT_ffffff8008aac940 = FUN_ffffff800809afe0();
            uVar11 = *param_1;
            uVar10 = param_1[10];
          }
        }
        else if ((uVar10 & 1) == 0) {
          DAT_ffffff80089d5e80 = 0;
          _DAT_ffffff8008aac938 = 0;
          DAT_ffffff80089d5ef8 = 0x7fffffffffffffff;
        }
        DAT_ffffff80089d5e80 = DAT_ffffff80089d5e80 & 0xff00 | uVar10 & 0xffff00ff;
      }
      if ((uVar11 >> 0xd & 1) != 0) {
        DAT_ffffff80089d5e80 = DAT_ffffff80089d5e80 | 0x2000;
      }
      if ((uVar11 >> 0xc & 1) != 0) {
        DAT_ffffff80089d5e80 = DAT_ffffff80089d5e80 & 0xffffdfff;
      }
      if ((uVar11 >> 1 & 1) != 0) {
        _DAT_ffffff8008aac908 = *(long *)(param_1 + 4) * 0x3e80000;
        if (0x7a12000000000 < _DAT_ffffff8008aac908) {
          _DAT_ffffff8008aac908 = 0x7a12000000000;
        }
        if (_DAT_ffffff8008aac908 < -0x7a12000000000) {
          _DAT_ffffff8008aac908 = -0x7a12000000000;
        }
      }
      if ((uVar11 >> 2 & 1) != 0) {
        DAT_ffffff80089d5ee8 = *(undefined8 *)(param_1 + 6);
      }
      if ((uVar11 >> 3 & 1) != 0) {
        DAT_ffffff80089d5ef0 = *(undefined8 *)(param_1 + 8);
      }
      if ((uVar11 >> 5 & 1) != 0) {
        DAT_ffffff80089d5f00 = *(long *)(param_1 + 0xc) + 4;
        if ((DAT_ffffff80089d5e80 & 0x2000) != 0) {
          DAT_ffffff80089d5f00 = *(long *)(param_1 + 0xc);
        }
        if (10 < DAT_ffffff80089d5f00) {
          DAT_ffffff80089d5f00 = 10;
        }
        if (DAT_ffffff80089d5f00 < 0) {
          DAT_ffffff80089d5f00 = 0;
        }
      }
      if (((uVar11 >> 7 & 1) != 0) && (0 < *(long *)(param_1 + 0xc))) {
        *param_3 = (uint)*(long *)(param_1 + 0xc);
        uVar11 = *param_1;
      }
      if (((uVar11 & 1) != 0) && ((DAT_ffffff80089d5e80 & 1) != 0)) {
        lVar7 = *(long *)(param_1 + 2);
        if ((DAT_ffffff80089d5e80 >> 0xd & 1) == 0) {
          if (lVar7 < -1000000) {
            lVar7 = -1000000;
          }
          if (1000000 < lVar7) {
            lVar7 = 1000000;
          }
          lVar7 = lVar7 * 1000;
        }
        if (lVar7 < -500000000) {
          lVar7 = -500000000;
        }
        if (500000000 < lVar7) {
          lVar7 = 500000000;
        }
        lVar8 = FUN_ffffff800809afe0();
        lVar8 = lVar8 - _DAT_ffffff8008aac940;
        if ((DAT_ffffff80089d5e80 >> 7 & 1) == 0) {
          _DAT_ffffff8008aac940 = FUN_ffffff800809afe0();
          lVar9 = 0;
          uVar11 = DAT_ffffff80089d5e80 & 0xffffbfff;
          if ((0xff < lVar8) && ((DAT_ffffff80089d5e80 & 8) != 0 || 0x800 < lVar8)) {
            lVar9 = 0;
            if (lVar8 != 0) {
              lVar9 = (lVar7 << 0x1e) / lVar8;
            }
            uVar11 = uVar11 | 0x4000;
          }
        }
        else {
          _DAT_ffffff8008aac940 = FUN_ffffff800809afe0();
          lVar8 = 0;
          lVar9 = 0;
          uVar11 = DAT_ffffff80089d5e80 & 0xffffbfff;
        }
        DAT_ffffff80089d5e80 = uVar11;
        lVar6 = (long)(1 << (ulong)((int)DAT_ffffff80089d5f00 + 3U & 0x1f));
        if (lVar8 < lVar6) {
          lVar6 = lVar8;
        }
        uVar11 = *param_1;
        _DAT_ffffff8008aac930 = (lVar7 << 0x20) / 0xfa;
        _DAT_ffffff8008aac908 =
             (lVar6 * lVar7 << ((ulong)(uint)((0xc - (int)DAT_ffffff80089d5f00) * 2) & 0x3f)) +
             lVar9 + _DAT_ffffff8008aac908;
        if (0x7a12000000000 < _DAT_ffffff8008aac908) {
          _DAT_ffffff8008aac908 = 0x7a12000000000;
        }
        if (_DAT_ffffff8008aac908 < -0x7a12000000000) {
          _DAT_ffffff8008aac908 = -0x7a12000000000;
        }
      }
      if ((uVar11 >> 0xe & 1) != 0) {
        DAT_ffffff80089d5e78 = *(undefined8 *)(param_1 + 0x16);
        uVar11 = *param_1;
      }
      if ((uVar11 & 0x4003) != 0) {
        FUN_ffffff800809c1b8();
      }
    }
    lVar7 = _DAT_ffffff8008aac930 * 0xfa >> 0x20;
    if (_DAT_ffffff8008aac930 * 0xfa < 0) {
      lVar7 = -(_DAT_ffffff8008aac930 * -0xfa >> 0x20);
    }
    *(long *)(param_1 + 2) = lVar7;
    uVar10 = DAT_ffffff80089d5e80;
    uVar11 = DAT_ffffff80089d5e80 & 0x2000;
    if ((DAT_ffffff80089d5e80 >> 0xd & 1) == 0) {
      *(long *)(param_1 + 2) = lVar7 / 1000;
    }
  }
  else {
    if ((uVar11 >> 0xd & 1) == 0) {
      _DAT_ffffff8008aac928 = *(undefined8 *)(param_1 + 2);
      FUN_ffffff800809c1b8();
    }
    *(undefined8 *)(param_1 + 2) = uVar2;
    uVar11 = DAT_ffffff80089d5e80 & 0x2000;
    uVar10 = DAT_ffffff80089d5e80;
  }
  iVar4 = _DAT_ffffff8008aac938;
  iVar5 = _DAT_ffffff8008aac938;
  if ((uVar10 & 0x1040) != 0) {
    iVar5 = 5;
  }
  lVar8 = (_DAT_ffffff8008aac908 >> 0x13) * 0x20c49bb;
  lVar7 = lVar8 >> 0x20;
  if (lVar8 < 0) {
    lVar7 = -((_DAT_ffffff8008aac908 >> 0x13) * -0x20c49bb >> 0x20);
  }
  *(long *)(param_1 + 4) = lVar7;
  param_1[10] = uVar10;
  param_1[0xe] = 1;
  param_1[0xf] = 0;
  param_1[0x10] = 0x1f40000;
  uVar3 = DAT_ffffff80089d5ef0;
  param_1[0x11] = 0;
  *(undefined8 *)(param_1 + 0x16) = DAT_ffffff80089d5e78;
  uVar2 = DAT_ffffff80089d5ee8;
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)(param_1 + 6) = uVar2;
  *(long *)(param_1 + 0xc) = DAT_ffffff80089d5f00;
  uVar1 = *param_3;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = uVar1;
  lVar8 = *param_2;
  *(long *)(param_1 + 0x12) = lVar8;
  lVar7 = param_2[1];
  if (uVar11 == 0) {
    lVar7 = lVar7 / 1000;
  }
  *(long *)(param_1 + 0x14) = lVar7;
  if (DAT_ffffff80089d5ef8 <= *param_2) {
    if (iVar4 == 1) {
      if ((uVar10 >> 4 & 1) != 0) {
        iVar5 = 3;
        *(long *)(param_1 + 0x12) = lVar8 + -1;
        param_1[0x28] = uVar1 + 1;
      }
    }
    else if (iVar4 == 2) {
      if ((uVar10 >> 5 & 1) != 0) {
        iVar5 = 4;
        *(long *)(param_1 + 0x12) = lVar8 + 1;
        param_1[0x28] = uVar1 - 1;
      }
    }
    else if ((iVar4 == 3) && (*param_2 == DAT_ffffff80089d5ef8)) {
      iVar5 = 4;
    }
  }
  return iVar5;
}

