// 功能：更新 wall_time。
// 名称：update_wall_time
// 地址：0xc044a538
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void update_wall_time(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  longlong lVar17;
  undefined8 uVar18;
  uint uStack_b0;
  uint uStack_ac;
  uint uStack_78;
  uint uStack_68;
  int iStack_64;
  uint uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  disableIRQinterrupts();
  uStack_60 = DAT_c08008a8;
  if (DAT_c08008a8 != 0) {
    return;
  }
  lVar17 = (*(code *)*_DAT_c0840af0)();
  lVar17 = lVar17 - CONCAT44(_DAT_c0840b04,_DAT_c0840b00);
  uStack_b0 = _DAT_c0840af8 & (uint)lVar17;
  uStack_ac = (uint)((ulonglong)lVar17 >> 0x20) & _DAT_c0840afc;
  bVar16 = _DAT_c08409cc <= uStack_ac;
  if (uStack_ac == _DAT_c08409cc) {
    bVar16 = _DAT_c08409c8 <= uStack_b0;
  }
  if (!bVar16) {
    return;
  }
  iVar14 = 0x40 - LZCOUNT(uStack_ac);
  if (uStack_ac == 0) {
    iVar14 = 0x20 - LZCOUNT(uStack_b0);
  }
  if (_DAT_c0840bb4 == 0) {
    uVar15 = iVar14 - (0x20 - LZCOUNT(_DAT_c0840bb0));
    uVar18 = ntp_tick_length();
    iVar14 = (int)((ulonglong)uVar18 >> 0x20);
    uVar1 = (undefined4)uVar18;
    uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
    if (iVar14 == 0) goto LAB_c044a5d8;
LAB_c044ab8a:
    iVar14 = 0x40 - LZCOUNT(iVar14);
  }
  else {
    uVar15 = iVar14 - (0x40 - LZCOUNT(_DAT_c0840bb4));
    uVar18 = ntp_tick_length();
    iVar14 = (int)((ulonglong)uVar18 >> 0x20);
    uVar1 = (undefined4)uVar18;
    uVar15 = uVar15 & ~((int)uVar15 >> 0x1f);
    if (iVar14 != 0) goto LAB_c044ab8a;
LAB_c044a5d8:
    iVar14 = 0x20 - LZCOUNT(uVar1);
  }
  if ((int)(0x3fU - iVar14) <= (int)uVar15) {
    uVar15 = 0x3fU - iVar14;
  }
  bVar16 = _DAT_c0840bb4 <= uStack_ac;
  if (uStack_ac == _DAT_c0840bb4) {
    bVar16 = _DAT_c0840bb0 <= uStack_b0;
  }
  uVar2 = _DAT_c0840bb8;
  iVar14 = _DAT_c0840bbc;
  if (bVar16) {
    uStack_78 = 0;
    do {
      uVar4 = uVar15 - 0x20;
      uVar10 = 0x20 - uVar15;
      uVar7 = _DAT_c0840bb4 << (uVar15 & 0xff) | _DAT_c0840bb0 << (uVar4 & 0xff) |
              _DAT_c0840bb0 >> (uVar10 & 0xff);
      uVar8 = _DAT_c0840bb0 << (uVar15 & 0xff);
      bVar16 = uVar7 <= uStack_ac;
      if (uStack_ac == uVar7) {
        bVar16 = uVar8 <= uStack_b0;
      }
      if (bVar16) {
        bVar16 = uStack_b0 < uVar8;
        uStack_b0 = uStack_b0 - uVar8;
        uStack_ac = (uStack_ac - uVar7) - (uint)bVar16;
        bVar16 = CARRY4(_DAT_c0840b00,uVar8);
        _DAT_c0840b00 = _DAT_c0840b00 + uVar8;
        _DAT_c0840b04 = uVar7 + _DAT_c0840b04 + (uint)bVar16;
        uVar9 = uVar2 << (uVar15 & 0xff);
        uVar12 = 0;
        bVar16 = CARRY4(_DAT_c0840b30,uVar8);
        _DAT_c0840b30 = _DAT_c0840b30 + uVar8;
        _DAT_c0840b34 = uVar7 + _DAT_c0840b34 + (uint)bVar16;
        bVar16 = CARRY4(uVar9,_DAT_c0840b10);
        _DAT_c0840b10 = uVar9 + _DAT_c0840b10;
        _DAT_c0840b14 =
             (iVar14 << (uVar15 & 0xff) | uVar2 << (uVar4 & 0xff) | uVar2 >> (uVar10 & 0xff)) +
             _DAT_c0840b14 + bVar16;
        uVar7 = 1000000000 << (_DAT_c0840b0c - 0x20 & 0xff) |
                1000000000U >> (0x20 - _DAT_c0840b0c & 0xff);
        uVar8 = 1000000000 << (_DAT_c0840b0c & 0xff);
        do {
          bVar16 = uVar7 <= _DAT_c0840b14;
          uVar2 = _DAT_c0840bb8;
          iVar14 = _DAT_c0840bbc;
          if (_DAT_c0840b14 == uVar7) {
            bVar16 = uVar8 <= _DAT_c0840b10;
          }
joined_r0xc044a70e:
          _DAT_c0840bb8 = uVar2;
          _DAT_c0840bbc = iVar14;
          if (!bVar16) {
            uStack_78 = uStack_78 | uVar12;
            uVar7 = _DAT_c0840ba8 << (_DAT_c0840b3c & 0xff);
            uVar9 = uVar7 + _DAT_c0840b40;
            uVar8 = _DAT_c0840bc8 << (uVar15 & 0xff);
            uVar12 = uVar9 + uVar8;
            uVar7 = (((int)_DAT_c0840ba8 >> 0x1f) << (_DAT_c0840b3c & 0xff) |
                     _DAT_c0840ba8 << (_DAT_c0840b3c - 0x20 & 0xff) |
                    _DAT_c0840ba8 >> (0x20 - _DAT_c0840b3c & 0xff)) +
                    _DAT_c0840b44 + (uint)CARRY4(uVar7,_DAT_c0840b40) +
                    (_DAT_c0840bcc << (uVar15 & 0xff) | _DAT_c0840bc8 << (uVar4 & 0xff) |
                    _DAT_c0840bc8 >> (uVar10 & 0xff)) + (uint)CARRY4(uVar9,uVar8);
            uVar9 = 1000000000 << (_DAT_c0840b3c - 0x20 & 0xff) |
                    1000000000U >> (0x20 - _DAT_c0840b3c & 0xff);
            uVar8 = 1000000000 << (_DAT_c0840b3c & 0xff);
            bVar16 = uVar9 <= uVar7;
            if (uVar7 == uVar9) {
              bVar16 = uVar8 <= uVar12;
            }
            if (bVar16) {
              do {
                bVar16 = uVar12 < uVar8;
                uVar12 = uVar12 - uVar8;
                uVar7 = (uVar7 - uVar9) - (uint)bVar16;
                bVar16 = 0xfffffffe < _DAT_c0840ba0;
                _DAT_c0840ba0 = _DAT_c0840ba0 + 1;
                _DAT_c0840ba4 = _DAT_c0840ba4 + (uint)bVar16;
                bVar16 = uVar9 <= uVar7;
                if (uVar7 == uVar9) {
                  bVar16 = uVar8 <= uVar12;
                }
              } while (bVar16);
            }
            _DAT_c0840ba8 =
                 uVar12 >> (_DAT_c0840b3c & 0xff) | uVar7 << (0x20 - _DAT_c0840b3c & 0xff) |
                 uVar7 >> (_DAT_c0840b3c - 0x20 & 0xff);
            uVar9 = _DAT_c0840ba8 << (_DAT_c0840b3c & 0xff);
            _DAT_c0840b40 = uVar12 - uVar9;
            uVar8 = _DAT_c0840bd0 << (uVar15 & 0xff);
            _DAT_c0840b44 =
                 (uVar7 - (((int)_DAT_c0840ba8 >> 0x1f) << (_DAT_c0840b3c & 0xff) |
                           _DAT_c0840ba8 << (_DAT_c0840b3c - 0x20 & 0xff) |
                          _DAT_c0840ba8 >> (0x20 - _DAT_c0840b3c & 0xff))) - (uint)(uVar12 < uVar9);
            bVar16 = CARRY4(uVar8,_DAT_c0840bd8);
            uVar8 = uVar8 + _DAT_c0840bd8;
            uVar9 = uVar2 + _DAT_c0840bc0;
            uVar7 = _DAT_c0840be0 + uVar15;
            uVar12 = uVar9 << (uVar7 & 0xff);
            _DAT_c0840bd8 = uVar8 - uVar12;
            _DAT_c0840bdc =
                 ((_DAT_c0840bdc +
                  (_DAT_c0840bd4 << (uVar15 & 0xff) | _DAT_c0840bd0 << (uVar4 & 0xff) |
                  _DAT_c0840bd0 >> (uVar10 & 0xff)) + (uint)bVar16) -
                 (iVar14 + _DAT_c0840bc4 + (uint)CARRY4(uVar2,_DAT_c0840bc0) << (uVar7 & 0xff) |
                  uVar9 << (uVar7 - 0x20 & 0xff) | uVar9 >> (0x20 - uVar7 & 0xff))) -
                 (uint)(uVar8 < uVar12);
            break;
          }
          bVar16 = _DAT_c0840b10 < uVar8;
          _DAT_c0840b10 = _DAT_c0840b10 - uVar8;
          _DAT_c0840b14 = (_DAT_c0840b14 - uVar7) - (uint)bVar16;
          bVar16 = 0xfffffffe < _DAT_c0840b50;
          _DAT_c0840b50 = _DAT_c0840b50 + 1;
          _DAT_c0840b54 = _DAT_c0840b54 + (uint)bVar16;
          uVar2 = second_overflow();
          if (uVar2 != 0) goto code_r0xc044a740;
        } while( true );
      }
      uVar4 = _DAT_c0840bb4 << (uVar15 & 0xff) | _DAT_c0840bb0 << (uVar4 & 0xff) |
              _DAT_c0840bb0 >> (uVar10 & 0xff);
      bVar16 = uVar4 <= uStack_ac;
      if (uStack_ac == uVar4) {
        bVar16 = _DAT_c0840bb0 << (uVar15 & 0xff) <= uStack_b0;
      }
      if (!bVar16) {
        uVar15 = uVar15 - 1;
      }
      bVar16 = _DAT_c0840bb4 <= uStack_ac;
      if (uStack_ac == _DAT_c0840bb4) {
        bVar16 = _DAT_c0840bb0 <= uStack_b0;
      }
    } while (bVar16);
  }
  else {
    uStack_78 = 0;
  }
  uVar7 = _DAT_c0840bb4;
  uVar4 = _DAT_c0840bb0;
  uVar15 = _DAT_c0840b08;
  iVar11 = _DAT_c0840af0[4];
  iVar5 = _DAT_c0840af0[8];
  if (_DAT_c0840be4 != 0) {
    bVar16 = uVar2 < _DAT_c0840bb0;
    uVar2 = uVar2 - _DAT_c0840bb0;
    iVar14 = (iVar14 - _DAT_c0840bb4) - (uint)bVar16;
  }
  _DAT_c0840bd0 = ntp_tick_length();
  uVar18 = ntp_tick_length();
  uVar12 = (uint)((ulonglong)uVar18 >> 0x20);
  uVar8 = (uint)uVar18 >> (_DAT_c0840be0 & 0xff) | uVar12 << (0x20 - _DAT_c0840be0 & 0xff) |
          uVar12 >> (_DAT_c0840be0 - 0x20 & 0xff);
  uVar10 = uVar8 - uVar2;
  uVar9 = uVar10 - _DAT_c0840bc0;
  uVar2 = ((((uVar12 >> (_DAT_c0840be0 & 0xff)) - iVar14) - (uint)(uVar8 < uVar2)) - _DAT_c0840bc4)
          - (uint)(uVar10 < _DAT_c0840bc0);
  if ((int)uVar2 < 0 ||
      (int)((uVar7 - uVar2) - (uint)(uVar4 < uVar9)) < 0 !=
      (SBORROW4(uVar7,uVar2) != SBORROW4(uVar7 - uVar2,(uint)(uVar4 < uVar9)))) {
    uVar8 = (int)uVar2 >> 0x1f;
    if ((int)uVar2 < 0) {
      if ((uint)(iVar11 - iVar5) < uVar15 - 1) {
        uVar10 = (uVar8 ^ uVar9) - uVar8;
        iVar14 = ((uVar8 ^ uVar2) - uVar8) - (uint)((uVar8 ^ uVar9) < uVar8);
        if ((int)((uVar7 - iVar14) - (uint)(uVar4 < uVar10)) < 0 !=
            (SBORROW4(uVar7,iVar14) != SBORROW4(uVar7 - iVar14,(uint)(uVar4 < uVar10))))
        goto LAB_c044ad58;
LAB_c044adda:
        iVar14 = -1;
        uVar8 = -_DAT_c0840bb0;
        uVar12 = -_DAT_c0840bb4 - (uint)(_DAT_c0840bb0 != 0);
        uVar9 = -uStack_b0;
        uVar13 = -uStack_ac - (uint)(uStack_b0 != 0);
LAB_c044adf0:
        uVar10 = iVar14 << (uStack_60 & 0xff);
        uVar4 = uVar8 << (uStack_60 & 0xff);
        uVar2 = uVar12 << (uStack_60 & 0xff) | uVar8 << (uStack_60 - 0x20 & 0xff) |
                uVar8 >> (0x20 - uStack_60 & 0xff);
        uVar7 = uVar9 << (uStack_60 & 0xff);
        uVar15 = uVar13 << (uStack_60 & 0xff) | uVar9 << (uStack_60 - 0x20 & 0xff) |
                 uVar9 >> (0x20 - uStack_60 & 0xff);
        if (0 < (int)uVar10) goto LAB_c044ae34;
LAB_c044ae3e:
        _DAT_c0840b08 = _DAT_c0840b08 + uVar10;
        bVar16 = CARRY4(_DAT_c0840bb8,uVar4);
        _DAT_c0840bb8 = _DAT_c0840bb8 + uVar4;
        _DAT_c0840bbc = _DAT_c0840bbc + uVar2 + bVar16;
        bVar16 = _DAT_c0840b10 < uVar7;
        _DAT_c0840b10 = _DAT_c0840b10 - uVar7;
        _DAT_c0840b14 = (_DAT_c0840b14 - uVar15) - (uint)bVar16;
        uVar8 = uVar4 - uVar7;
        uVar10 = uVar8 << (_DAT_c0840be0 & 0xff);
        uStack_68 = _DAT_c0840bd8 - uVar10;
        iStack_64 = (_DAT_c0840bdc -
                    ((uVar2 - uVar15) - (uint)(uVar4 < uVar7) << (_DAT_c0840be0 & 0xff) |
                     uVar8 << (_DAT_c0840be0 - 0x20 & 0xff) | uVar8 >> (0x20 - _DAT_c0840be0 & 0xff)
                    )) - (uint)(_DAT_c0840bd8 < uVar10);
        goto LAB_c044aa36;
      }
    }
    else if (uVar15 + 1 < (uint)(iVar11 + iVar5)) {
      uVar10 = (uVar8 ^ uVar9) - uVar8;
      iVar14 = ((uVar8 ^ uVar2) - uVar8) - (uint)((uVar8 ^ uVar9) < uVar8);
      if ((int)((uVar7 - iVar14) - (uint)(uVar4 < uVar10)) < 0 !=
          (SBORROW4(uVar7,iVar14) != SBORROW4(uVar7 - iVar14,(uint)(uVar4 < uVar10)))) {
LAB_c044ad58:
        uStack_60 = 0;
        do {
          uVar10 = uVar10 >> 1 | iVar14 << 0x1f;
          iVar14 = iVar14 >> 1;
          uVar3 = uStack_60 + 1;
          iVar6 = 1 << (uVar3 & 0xff);
          uVar8 = _DAT_c0840bb0;
          uVar12 = _DAT_c0840bb4;
          uVar9 = uStack_b0;
          uVar13 = uStack_ac;
          if ((int)uVar2 < 0) {
            if (uVar15 - iVar6 <= (uint)(iVar11 - iVar5)) {
              goto LAB_c044adda;
            }
          }
          else if ((uint)(iVar11 + iVar5) <= uVar15 + iVar6) {
            iVar14 = 1;
            goto LAB_c044adf0;
          }
          uStack_60 = uVar3;
        } while ((int)((uVar7 - iVar14) - (uint)(uVar4 < uVar10)) < 0 !=
                 (SBORROW4(uVar7,iVar14) != SBORROW4(uVar7 - iVar14,(uint)(uVar4 < uVar10))));
        if ((int)uVar2 < 0) goto LAB_c044adda;
        iVar14 = 1;
        goto LAB_c044adf0;
      }
      uVar10 = 1;
      uVar15 = uStack_ac;
      uVar2 = _DAT_c0840bb4;
      uVar4 = _DAT_c0840bb0;
      uVar7 = uStack_b0;
LAB_c044ae34:
      if (!CARRY4(_DAT_c0840b08,uVar10)) goto LAB_c044ae3e;
      if (DAT_c0834733 == '\0') {
        DAT_c0834733 = '\x01';
        warn_slowpath_null("kernel/time/timekeeping.c",0x73d);
      }
    }
  }
  uStack_68 = _DAT_c0840bd8;
  iStack_64 = _DAT_c0840bdc;
LAB_c044aa36:
  _DAT_c0840bd8 = uStack_68;
  _DAT_c0840bdc = iStack_64;
  if (_DAT_c0840be4 == 0) {
    if ((int)(uint)(uStack_68 == 0) <= iStack_64) {
      _DAT_c0840be4 = 1;
      if (_DAT_c0840b08 == 0xffffffff) {
        if (DAT_c0834733 == '\0') {
          DAT_c0834733 = '\x01';
          warn_slowpath_null("kernel/time/timekeeping.c",0x73d);
        }
      }
      else {
        _DAT_c0840b08 = _DAT_c0840b08 + 1;
        bVar16 = CARRY4(_DAT_c0840bb8,_DAT_c0840bb0);
        _DAT_c0840bb8 = _DAT_c0840bb8 + _DAT_c0840bb0;
        _DAT_c0840bbc = _DAT_c0840bb4 + _DAT_c0840bbc + (uint)bVar16;
        bVar16 = _DAT_c0840b10 < uStack_b0;
        _DAT_c0840b10 = _DAT_c0840b10 - uStack_b0;
        _DAT_c0840b14 = (_DAT_c0840b14 - uStack_ac) - (uint)bVar16;
        uVar15 = _DAT_c0840bb0 - uStack_b0;
        uVar2 = uVar15 << (_DAT_c0840be0 & 0xff);
        _DAT_c0840bd8 = uStack_68 - uVar2;
        _DAT_c0840bdc =
             (iStack_64 -
             ((_DAT_c0840bb4 - uStack_ac) - (uint)(_DAT_c0840bb0 < uStack_b0) <<
              (_DAT_c0840be0 & 0xff) | uVar15 << (_DAT_c0840be0 - 0x20 & 0xff) |
             uVar15 >> (0x20 - _DAT_c0840be0 & 0xff))) - (uint)(uStack_68 < uVar2);
      }
    }
  }
  else if (iStack_64 < (int)(uint)(uStack_68 == 0)) {
    bVar16 = _DAT_c0840bb8 < _DAT_c0840bb0;
    _DAT_c0840bb8 = _DAT_c0840bb8 - _DAT_c0840bb0;
    _DAT_c0840bbc = (_DAT_c0840bbc - _DAT_c0840bb4) - (uint)bVar16;
    bVar16 = CARRY4(_DAT_c0840b10,uStack_b0);
    _DAT_c0840b10 = _DAT_c0840b10 + uStack_b0;
    _DAT_c0840b14 = uStack_ac + _DAT_c0840b14 + bVar16;
    uVar15 = uStack_b0 - _DAT_c0840bb0;
    uVar2 = uVar15 << (_DAT_c0840be0 & 0xff);
    _DAT_c0840bd8 = uStack_68 - uVar2;
    _DAT_c0840b08 = _DAT_c0840b08 - 1;
    _DAT_c0840bdc =
         (iStack_64 -
         ((uStack_ac - _DAT_c0840bb4) - (uint)(uStack_b0 < _DAT_c0840bb0) << (_DAT_c0840be0 & 0xff)
          | uVar15 << (_DAT_c0840be0 - 0x20 & 0xff) | uVar15 >> (0x20 - _DAT_c0840be0 & 0xff))) -
         (uint)(uStack_68 < uVar2);
    _DAT_c0840be4 = 0;
  }
  uVar15 = _DAT_c0840af0[8];
  if (uVar15 != 0) {
    uVar2 = _DAT_c0840b08 - _DAT_c0840af0[4];
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if ((uVar15 < uVar2) && (DAT_c08008ac == '\0')) {
      DAT_c08008ac = '\x01';
      printk(&DAT_c07501a4,_DAT_c0840af0[0xc],_DAT_c0840b08,uVar15 + _DAT_c0840af0[4]);
    }
  }
  if ((int)_DAT_c0840b14 < 0) {
    uVar15 = -_DAT_c0840b10;
    uVar2 = uVar15 << (_DAT_c0840be0 & 0xff);
    bVar16 = CARRY4(uVar2,_DAT_c0840bd8);
    _DAT_c0840bd8 = uVar2 + _DAT_c0840bd8;
    _DAT_c0840bdc =
         (-_DAT_c0840b14 - (uint)(_DAT_c0840b10 != 0) << (_DAT_c0840be0 & 0xff) |
          uVar15 << (_DAT_c0840be0 - 0x20 & 0xff) | uVar15 >> (0x20 - _DAT_c0840be0 & 0xff)) +
         _DAT_c0840bdc + (uint)bVar16;
    _DAT_c0840b10 = 0;
    _DAT_c0840b14 = 0;
  }
  uVar15 = 0;
  uVar4 = 1000000000 << (_DAT_c0840b0c - 0x20 & 0xff) | 1000000000U >> (0x20 - _DAT_c0840b0c & 0xff)
  ;
  uVar2 = 1000000000 << (_DAT_c0840b0c & 0xff);
  do {
    bVar16 = uVar4 <= _DAT_c0840b14;
    if (_DAT_c0840b14 == uVar4) {
      bVar16 = uVar2 <= _DAT_c0840b10;
    }
    while( true ) {
      if (!bVar16) {
        _DAT_c0840900 = _DAT_c0840900 + 1;
        timekeeping_update(&DAT_c0840af0,uVar15 | uStack_78);
        mmiocpy(&DAT_c0840908,&DAT_c0840af0,0xf8);
        _DAT_c0840900 = _DAT_c0840900 + 1;
        lVar17 = _DAT_c0840b80;
        uVar18 = _DAT_c0840bd0;
        if ((uVar15 | uStack_78) != 0) {
          clock_was_set_delayed();
          lVar17 = _DAT_c0840b80;
          uVar18 = _DAT_c0840bd0;
        }
        _DAT_c0840bd4 = (int)((ulonglong)uVar18 >> 0x20);
        _DAT_c0840bd0 = (uint)uVar18;
        _DAT_c0840b84 = (undefined4)((ulonglong)lVar17 >> 0x20);
        _DAT_c0840b80 = (undefined4)lVar17;
        return;
      }
      bVar16 = _DAT_c0840b10 < uVar2;
      _DAT_c0840b10 = _DAT_c0840b10 - uVar2;
      _DAT_c0840b14 = (_DAT_c0840b14 - uVar4) - (uint)bVar16;
      bVar16 = 0xfffffffe < _DAT_c0840b50;
      _DAT_c0840b50 = _DAT_c0840b50 + 1;
      _DAT_c0840b54 = _DAT_c0840b54 + (uint)bVar16;
      uVar7 = second_overflow();
      if (uVar7 == 0) break;
      bVar16 = CARRY4(_DAT_c0840b50,uVar7);
      _DAT_c0840b50 = _DAT_c0840b50 + uVar7;
      _DAT_c0840b54 = ((int)uVar7 >> 0x1f) + _DAT_c0840b54 + (uint)bVar16;
      uVar15 = 4;
      set_normalized_timespec64
                (&uStack_58,_DAT_c0840b54,_DAT_c0840b60 - uVar7,
                 (_DAT_c0840b64 - ((int)uVar7 >> 0x1f)) - (uint)(_DAT_c0840b60 < uVar7),
                 _DAT_c0840b68,_DAT_c0840b68 >> 0x1f);
      uStack_48 = uStack_58;
      uStack_44 = uStack_54;
      uStack_40 = uStack_50;
      uStack_3c = uStack_4c;
      tk_set_wall_to_mono(&DAT_c0840af0,uStack_4c,uStack_58,uStack_54,uStack_50,uStack_4c);
      _DAT_c0840b88 = _DAT_c0840b88 - uVar7;
      bVar16 = uVar4 <= _DAT_c0840b14;
      if (_DAT_c0840b14 == uVar4) {
        bVar16 = uVar2 <= _DAT_c0840b10;
      }
      _DAT_c0840b80 = (longlong)_DAT_c0840b88 * 1000000000 + CONCAT44(_DAT_c0840b74,_DAT_c0840b70);
    }
  } while( true );
code_r0xc044a740:
  bVar16 = CARRY4(_DAT_c0840b50,uVar2);
  _DAT_c0840b50 = _DAT_c0840b50 + uVar2;
  _DAT_c0840b54 = ((int)uVar2 >> 0x1f) + _DAT_c0840b54 + (uint)bVar16;
  uVar12 = 4;
  set_normalized_timespec64
            (&uStack_48,_DAT_c0840b54,_DAT_c0840b60 - uVar2,
             (_DAT_c0840b64 - ((int)uVar2 >> 0x1f)) - (uint)(_DAT_c0840b60 < uVar2),_DAT_c0840b68,
             _DAT_c0840b68 >> 0x1f);
  uStack_38 = uStack_48;
  uStack_34 = uStack_44;
  uStack_30 = uStack_40;
  uStack_2c = uStack_3c;
  tk_set_wall_to_mono(&DAT_c0840af0,uStack_3c,uStack_48,uStack_44,uStack_40,uStack_3c);
  _DAT_c0840b88 = _DAT_c0840b88 - uVar2;
  _DAT_c0840b80 = (longlong)_DAT_c0840b88 * 1000000000 + CONCAT44(_DAT_c0840b74,_DAT_c0840b70);
  bVar16 = uVar7 <= _DAT_c0840b14;
  uVar2 = _DAT_c0840bb8;
  iVar14 = _DAT_c0840bbc;
  if (_DAT_c0840b14 == uVar7) {
    bVar16 = uVar8 <= _DAT_c0840b10;
  }
  goto joined_r0xc044a70e;
}
