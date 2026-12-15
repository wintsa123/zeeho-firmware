// 功能：功能未能确认；可见计算前导零位数、触发软件断点的操作。
// rea decompile_all
// name: FUN_ffffff800809b700
// address: 0xffffff800809b700
// body: available
// range: 0xffffff800809b700-0xffffff800809b92b inclusive
// range: 0xffffff800809b930-0xffffff800809ba4b inclusive
// range: 0xffffff800809ba50-0xffffff800809bbfb inclusive
// range: 0xffffff800809bc00-0xffffff800809bc33 inclusive
// range: 0xffffff800809bc38-0xffffff800809bcd3 inclusive
// range: 0xffffff800809bce0-0xffffff800809bdc3 inclusive
// range: 0xffffff800809bdc8-0xffffff800809be2f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: fec99c5eae15faeec20b3094300552a9e2837d6b8ce4234640e01c4b85ba3d20
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Headerless raw-binary analysis uses the caller-supplied architecture and entry address; file offset 0 is mapped at that address. Headers are not discovered from file bytes.; Little-endian generic Ghidra languages are used for x86, x86_64, arm, arm64, and NMOS 6502; m68k uses the big-endian 68000 default language, which decodes the 68040 superset; 8051 uses the big-endian 16-bit MCS-51 default language with CODE as its default space. Big-endian ARM, the 65C02 and 65816, separate 68020, 68030, CPU32 or ColdFire languages, and the 80251, 80390, MX51 and CIP-51 variants are not offered. ARM M-profile code needs architecture_variant, which names only ARM M profiles.; Static analysis does not emulate reset vectors, memory-mapped I/O, or firmware boot sequences.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ffffff800809b700(void)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  ulong uVar16;
  uint local_1c;
  undefined8 local_10;
  undefined8 uStack_8;
  
  FUN_ffffff8008014090();
  uVar5 = FUN_ffffff8008683c10(0xffffff8008aac768);
  local_1c = DAT_ffffff80089bd9bc;
  if (DAT_ffffff80089bd9bc != 0) {
LAB_ffffff800809b774:
    FUN_ffffff8008684008(0xffffff8008aac768,uVar5);
    return;
  }
  lVar6 = (*(code *)*_DAT_ffffff8008aac778)(_DAT_ffffff8008aac778);
  uVar13 = lVar6 - _DAT_ffffff8008aac788 & _DAT_ffffff8008aac780;
  if (uVar13 < _DAT_ffffff8008aac640) goto LAB_ffffff800809b774;
  iVar4 = -1;
  if (uVar13 != 0) {
    iVar4 = 0x3f - (int)LZCOUNT(uVar13);
  }
  iVar10 = -1;
  if (_DAT_ffffff8008aac830 != 0) {
    iVar10 = 0x3f - (int)LZCOUNT(_DAT_ffffff8008aac830);
  }
  uVar15 = iVar4 - iVar10;
  uVar11 = 0x3f;
  if ((int)uVar15 < 0) {
    uVar15 = 0;
  }
  lVar6 = FUN_ffffff800809c410();
  if (lVar6 != 0) {
    uVar11 = (int)LZCOUNT(lVar6) - 1;
  }
  if ((int)uVar15 < (int)uVar11) {
    uVar11 = uVar15;
  }
  uVar15 = 0;
  uVar9 = _DAT_ffffff8008aac830;
  lVar6 = _DAT_ffffff8008aac838;
  if (_DAT_ffffff8008aac830 <= uVar13) {
    do {
      uVar12 = (ulong)uVar11;
      uVar7 = uVar9 << (uVar12 & 0x3f);
      if (uVar7 <= uVar13) {
        uVar13 = uVar13 - uVar7;
        _DAT_ffffff8008aac788 = _DAT_ffffff8008aac788 + uVar7;
        _DAT_ffffff8008aac7b8 = _DAT_ffffff8008aac7b8 + uVar7;
        _DAT_ffffff8008aac798 = (lVar6 << (uVar12 & 0x3f)) + _DAT_ffffff8008aac798;
        uVar9 = 1000000000L << ((ulong)_DAT_ffffff8008aac794 & 0x3f);
        uVar14 = 0;
        while (uVar7 = _DAT_ffffff8008aac798 - uVar9, uVar9 <= _DAT_ffffff8008aac798) {
          while( true ) {
            _DAT_ffffff8008aac7d8 = _DAT_ffffff8008aac7d8 + 1;
            _DAT_ffffff8008aac798 = uVar7;
            iVar4 = FUN_ffffff800809c4a0(_DAT_ffffff8008aac7d8);
            if (iVar4 == 0) break;
            uVar14 = 4;
            _DAT_ffffff8008aac7d8 = _DAT_ffffff8008aac7d8 + iVar4;
            FUN_ffffff800808f1a0(&local_10,_DAT_ffffff8008aac7e8 - iVar4,_DAT_ffffff8008aac7f0);
            FUN_ffffff800809a0f0(&DAT_ffffff8008aac778,local_10,uStack_8);
            _DAT_ffffff8008aac810 = _DAT_ffffff8008aac810 - iVar4;
            uVar7 = _DAT_ffffff8008aac798 - uVar9;
            _DAT_ffffff8008aac808 = _DAT_ffffff8008aac7f8 + (long)_DAT_ffffff8008aac810 * 1000000000
            ;
            if (_DAT_ffffff8008aac798 < uVar9) goto LAB_ffffff800809b8f0;
          }
        }
LAB_ffffff800809b8f0:
        uVar15 = uVar15 | uVar14;
        _DAT_ffffff8008aac7c8 = (_DAT_ffffff8008aac848 << (uVar12 & 0x3f)) + _DAT_ffffff8008aac7c8;
        uVar9 = 1000000000L << ((ulong)_DAT_ffffff8008aac7c4 & 0x3f);
        if (uVar9 <= _DAT_ffffff8008aac7c8) {
          do {
            _DAT_ffffff8008aac828 = _DAT_ffffff8008aac828 + 1;
            _DAT_ffffff8008aac7c8 = _DAT_ffffff8008aac7c8 - uVar9;
          } while (uVar9 <= _DAT_ffffff8008aac7c8);
        }
        uVar7 = _DAT_ffffff8008aac830 << (uVar12 & 0x3f);
        _DAT_ffffff8008aac858 =
             ((_DAT_ffffff8008aac850 << (uVar12 & 0x3f)) + _DAT_ffffff8008aac858) -
             (_DAT_ffffff8008aac838 + _DAT_ffffff8008aac840 <<
             ((ulong)(uVar11 + _DAT_ffffff8008aac860) & 0x3f));
        uVar9 = _DAT_ffffff8008aac830;
        lVar6 = _DAT_ffffff8008aac838;
      }
      uVar11 = uVar11 - (uVar13 < uVar7);
    } while (uVar9 <= uVar13);
  }
  uVar11 = _DAT_ffffff8008aac790;
  lVar8 = lVar6 - uVar9;
  if (_DAT_ffffff8008aac864 == 0) {
    lVar8 = lVar6;
  }
  iVar4 = *(int *)(_DAT_ffffff8008aac778 + 2);
  iVar10 = *(int *)(_DAT_ffffff8008aac778 + 4);
  _DAT_ffffff8008aac850 = FUN_ffffff800809c410();
  uVar7 = FUN_ffffff800809c410();
  uVar12 = (ulong)_DAT_ffffff8008aac860;
  lVar6 = (uVar7 >> (uVar12 & 0x3f)) - (lVar8 + _DAT_ffffff8008aac840);
  if (lVar6 < 0 || (long)uVar9 < lVar6) {
    if (lVar6 < 0) {
      if ((uint)(iVar4 - iVar10) < uVar11 - 1) {
        lVar8 = -lVar6;
        if ((long)uVar9 < lVar8) goto LAB_ffffff800809bc20;
        uVar11 = 0xffffffff;
LAB_ffffff800809bc84:
        uVar7 = -_DAT_ffffff8008aac830;
        uVar16 = -uVar13;
LAB_ffffff800809bc8c:
        uVar7 = uVar7 << ((ulong)local_1c & 0x3f);
        uVar16 = uVar16 << ((ulong)local_1c & 0x3f);
        if (0 < (int)uVar11) goto LAB_ffffff800809bca0;
        uVar14 = uVar11 + _DAT_ffffff8008aac790;
LAB_ffffff800809bd60:
        _DAT_ffffff8008aac838 = _DAT_ffffff8008aac838 + uVar7;
        _DAT_ffffff8008aac798 = _DAT_ffffff8008aac798 - uVar16;
        _DAT_ffffff8008aac858 = _DAT_ffffff8008aac858 - (uVar7 - uVar16 << (uVar12 & 0x3f));
        _DAT_ffffff8008aac790 = uVar14;
        goto LAB_ffffff800809b9ec;
      }
    }
    else if (uVar11 + 1 < (uint)(iVar4 + iVar10)) {
      lVar8 = lVar6;
      if ((long)uVar9 < lVar6) {
LAB_ffffff800809bc20:
        local_1c = 0;
        do {
          uVar14 = local_1c + 1;
          lVar8 = lVar8 >> 1;
          iVar1 = 1 << (ulong)(uVar14 & 0x1f);
          uVar7 = _DAT_ffffff8008aac830;
          uVar16 = uVar13;
          if (lVar6 < 0) {
            if (uVar11 - iVar1 <= (uint)(iVar4 - iVar10)) {
              uVar11 = -1 << (ulong)(local_1c & 0x1f);
              goto LAB_ffffff800809bc84;
            }
          }
          else if ((uint)(iVar4 + iVar10) <= uVar11 + iVar1) {
            uVar11 = 1 << (ulong)(local_1c & 0x1f);
            goto LAB_ffffff800809bc8c;
          }
          local_1c = uVar14;
        } while ((long)uVar9 < lVar8);
        if (lVar6 < 0) {
          uVar11 = -1 << (ulong)(uVar14 & 0x1f);
          goto LAB_ffffff800809bc84;
        }
        uVar11 = 1 << (ulong)(uVar14 & 0x1f);
        goto LAB_ffffff800809bc8c;
      }
      uVar11 = 1;
      uVar7 = _DAT_ffffff8008aac830;
      uVar16 = uVar13;
LAB_ffffff800809bca0:
      uVar14 = uVar11 + _DAT_ffffff8008aac790;
      if (uVar11 <= uVar14) goto LAB_ffffff800809bd60;
      if (DAT_ffffff8008a8b55e == '\0') {
        DAT_ffffff8008a8b55e = 1;
                    /* WARNING: Does not return */
        pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800809bcd4);
        (*pcVar3)();
      }
    }
  }
LAB_ffffff800809b9ec:
  if (_DAT_ffffff8008aac864 == 0) {
    if (0 < _DAT_ffffff8008aac858) {
      _DAT_ffffff8008aac864 = 1;
      if (_DAT_ffffff8008aac790 == 0xffffffff) {
        if (DAT_ffffff8008a8b55e == '\0') {
          DAT_ffffff8008a8b55e = 1;
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0x800,0xffffff800809bbfc);
          (*pcVar3)();
        }
      }
      else {
        _DAT_ffffff8008aac790 = _DAT_ffffff8008aac790 + 1;
        _DAT_ffffff8008aac838 = _DAT_ffffff8008aac838 + _DAT_ffffff8008aac830;
        _DAT_ffffff8008aac858 =
             _DAT_ffffff8008aac858 - (_DAT_ffffff8008aac830 - uVar13 << (uVar12 & 0x3f));
        _DAT_ffffff8008aac798 = _DAT_ffffff8008aac798 - uVar13;
      }
    }
  }
  else if (_DAT_ffffff8008aac858 < 1) {
    _DAT_ffffff8008aac790 = _DAT_ffffff8008aac790 - 1;
    _DAT_ffffff8008aac864 = 0;
    _DAT_ffffff8008aac838 = _DAT_ffffff8008aac838 - _DAT_ffffff8008aac830;
    _DAT_ffffff8008aac858 =
         _DAT_ffffff8008aac858 - (uVar13 - _DAT_ffffff8008aac830 << (uVar12 & 0x3f));
    _DAT_ffffff8008aac798 = _DAT_ffffff8008aac798 + uVar13;
  }
  uVar11 = *(uint *)(_DAT_ffffff8008aac778 + 4);
  if (uVar11 != 0) {
    uVar2 = _DAT_ffffff8008aac790 - *(uint *)(_DAT_ffffff8008aac778 + 2);
    uVar14 = -uVar2;
    if (-1 < (int)uVar2) {
      uVar14 = uVar2;
    }
    if ((uVar11 < uVar14) && (DAT_ffffff80089bd9c0 == '\0')) {
      DAT_ffffff80089bd9c0 = '\x01';
      FUN_ffffff80080fcfec
                (&DAT_ffffff800878c788,_DAT_ffffff8008aac778[6],_DAT_ffffff8008aac790,
                 (ulong)uVar11 + (ulong)*(uint *)(_DAT_ffffff8008aac778 + 2));
    }
  }
  if ((long)_DAT_ffffff8008aac798 < 0) {
    lVar6 = -_DAT_ffffff8008aac798;
    _DAT_ffffff8008aac798 = 0;
    _DAT_ffffff8008aac858 = (lVar6 << ((ulong)_DAT_ffffff8008aac860 & 0x3f)) + _DAT_ffffff8008aac858
    ;
  }
  uVar11 = 0;
  uVar13 = 1000000000L << ((ulong)_DAT_ffffff8008aac794 & 0x3f);
  while (uVar9 = _DAT_ffffff8008aac798 - uVar13, uVar13 <= _DAT_ffffff8008aac798) {
    while( true ) {
      _DAT_ffffff8008aac7d8 = _DAT_ffffff8008aac7d8 + 1;
      _DAT_ffffff8008aac798 = uVar9;
      iVar4 = FUN_ffffff800809c4a0(_DAT_ffffff8008aac7d8);
      if (iVar4 == 0) break;
      uVar11 = 4;
      _DAT_ffffff8008aac7d8 = _DAT_ffffff8008aac7d8 + iVar4;
      FUN_ffffff800808f1a0(&local_10,_DAT_ffffff8008aac7e8 - iVar4,_DAT_ffffff8008aac7f0);
      FUN_ffffff800809a0f0(&DAT_ffffff8008aac778,local_10,uStack_8);
      _DAT_ffffff8008aac810 = _DAT_ffffff8008aac810 - iVar4;
      _DAT_ffffff8008aac808 = _DAT_ffffff8008aac7f8 + (long)_DAT_ffffff8008aac810 * 1000000000;
      uVar9 = _DAT_ffffff8008aac798 - uVar13;
      if (_DAT_ffffff8008aac798 < uVar13) goto LAB_ffffff800809badc;
    }
  }
LAB_ffffff800809badc:
  _DAT_ffffff8008aac580 = _DAT_ffffff8008aac580 + 1;
  DataMemoryBarrier(2,2);
  FUN_ffffff800809a320(&DAT_ffffff8008aac778,uVar15 | uVar11);
  FUN_ffffff8008270300(&DAT_ffffff8008aac588,&DAT_ffffff8008aac778,0xf0);
  DataMemoryBarrier(2,2);
  _DAT_ffffff8008aac580 = _DAT_ffffff8008aac580 + 1;
  FUN_ffffff8008684008(0xffffff8008aac768,uVar5);
  if ((uVar15 | uVar11) == 0) {
    return;
  }
  FUN_ffffff80080945a0();
  return;
}

