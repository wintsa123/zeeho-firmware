// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80041c4c
// 地址：0x80041c4c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80041c4c(void)

{
  char cVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  uint uStack_18;

  if (((DAT_802051d0 & 0xf) == 1) || (uStack_18 = 1, (DAT_802051d0 & 0xf) != 0)) {
    uStack_18 = (uint)DAT_80206db6;
  }
  _DAT_80206e00 = (_DAT_80206e00 + -0x46) - (uint)_DAT_80206e4e;
  _DAT_80206e88 = _DAT_80206e84;
  _DAT_80206e04 = _DAT_80206e04 + 0x46;
  uVar2 = _DAT_80206e00;
  if (_DAT_80206e04 <= _DAT_80206e00) {
    uVar4 = _DAT_80206e00 - _DAT_80206e04;
    _DAT_80206e74 = _DAT_80206e78;
    uVar2 = _DAT_80206e78;
    if (uVar4 < _DAT_80206e78) {
      uVar2 = uVar4;
    }
    uVar5 = _DAT_80206e00 - _DAT_80206e84;
    _DAT_80206e7c = _DAT_80206e80;
    _DAT_80206e78 = uVar4;
    _DAT_80206e84 = _DAT_80206e00;
    if (DAT_80206e91 == '\x01') {
      DAT_80206dcd = '`';
      DAT_80206dc9 = 0;
      DAT_80206dc8 = 0;
      _DAT_80206e80 = uVar2;
      uVar2 = FUN_80041c34(0,0,0x60,3);
      if (((uVar2 != 0) && (uVar5 < uStack_18 * iRam80201450 + 50000)) &&
         (uStack_18 * iRam80201450 - 50000 < uVar5)) {
        DAT_80206e90 = DAT_80206e90 + '\x01';
        if (_DAT_80206e78 < uVar2) {
          if (_DAT_80206e78 < _DAT_80206e8c) {
            _DAT_80206e8c = _DAT_80206e78;
          }
        }
        else if (uVar2 < _DAT_80206e8c) {
          _DAT_80206e8c = uVar2;
        }
      }
      uVar2 = _DAT_80206e84;
      if (DAT_80206e90 == ' ') {
        DAT_80206e91 = '\0';
        DAT_80206e90 = '\0';
        DAT_80206e99 = (char)(_DAT_80206e8c >> 8);
        _DAT_80206e8c = 20000;
      }
    }
    else {
      if (DAT_80206e9d != '\0') {
        if (uVar2 < _DAT_80206e80) {
          if (0x7f < uVar2) {
            sVar3 = 8;
            if (uVar2 < 300) goto code_r0x80041f3c;
            if (uVar2 < 700) goto code_r0x80041f36;
            if (uVar2 < 900) goto code_r0x80041f3a;
          }
code_r0x80041f32:
          sVar3 = 0;
        }
        else {
          if (uVar2 < 0x80) goto code_r0x80041f32;
          if (uVar2 < 500) {
code_r0x80041f36:
            sVar3 = 0x10;
          }
          else if (uVar2 < 700) {
code_r0x80041f3a:
            sVar3 = 0x20;
          }
          else {
            sVar3 = 0x30;
            if (1099 < uVar2) goto code_r0x80041f32;
          }
        }
code_r0x80041f3c:
        _DAT_80206e92 = sVar3 + _DAT_80206e92;
        if ((uStack_18 * iRam80201450 + 50000 < uVar5) || (uVar5 < uStack_18 * iRam80201450 - 50000)
           ) {
          if (uVar5 < uStack_18 * iRam80201450 + iRam80201454) {
            DAT_80206e9e = DAT_80206e9e + 1;
          }
          _DAT_80206e92 = 0;
        }
        else if (uVar4 < 0x2711) {
          DAT_80206dbb = DAT_80206dbb + '\x01';
          _DAT_80206ea0 = uVar4 + _DAT_80206ea0;
        }
        if ((ushort)(DAT_80206dc8 + 1) < _DAT_80206e92 >> 7) {
          DAT_80206dc9 = DAT_80206e97 + DAT_80206dc8 + 1;
        }
        else {
          DAT_80206dc9 = (char)(_DAT_80206e92 >> 7) + DAT_80206e97;
        }
        if ((DAT_80206dbb == -0x80) || (0xf < DAT_80206e9e)) {
          DAT_80206dc8 = 0;
          _DAT_80206e92 = 0;
          if ((_DAT_80206ea0 >> 7 < 0x5dd) && (DAT_80206e9e < 0x10)) {
code_r0x800420ae:
            DAT_80206dcd = bRam80206e96;
          }
          else {
            if ((DAT_80206e9e < 0x10) && (500 < _DAT_80206ea0 >> 7)) {
              if (DAT_80206e9b < 3) {
                DAT_80206e9b = DAT_80206e9b + 1;
                DAT_80206e97 = DAT_80206e97 + 1;
              }
              goto code_r0x800420ae;
            }
            DAT_80206e9b = 0;
            DAT_80206e98 = (DAT_80206dfd + '\x05') * '\b';
            DAT_80206e97 = 0;
            DAT_80206e95 = 0;
            DAT_80206e9d = '\0';
            bRam80206e96 = '\0';
            DAT_80206e91 = '\x01';
            DAT_80206dcd = '`';
          }
          DAT_80206dbb = '\0';
          DAT_80206dbc = 0;
          _DAT_80206ea0 = 0;
          DAT_80206e9e = 0;
          DAT_80206dc9 = DAT_80206e97;
        }
        _DAT_80206e80 = uVar2;
        FUN_80041c34(DAT_80206dc8,DAT_80206dc9,DAT_80206dcd);
        goto code_r0x800420f6;
      }
      if (uVar2 < _DAT_80206e80) {
        if (uVar2 < 0x80) {
code_r0x80041dc2:
          sVar3 = 0;
        }
        else {
          sVar3 = 0xc;
          if (((499 < uVar2) && (sVar3 = 0x24, 999 < uVar2)) && (sVar3 = 0x40, 0x5db < uVar2)) {
            sVar3 = 0x58;
          }
        }
      }
      else {
        if (uVar2 < 0x80) goto code_r0x80041dc2;
        sVar3 = 0x14;
        if (((499 < uVar2) && (sVar3 = 0x2c, 999 < uVar2)) && (sVar3 = 0x48, 0x5db < uVar2)) {
          sVar3 = 0x60;
        }
      }
      _DAT_80206e92 = sVar3 + _DAT_80206e92;
      if ((uVar5 < uStack_18 * iRam80201450 + 50000) && (uStack_18 * iRam80201450 - 50000 < uVar5))
      {
        uVar5 = (uVar4 >> 7) + (uint)DAT_80206e9a;
        if (uVar5 < DAT_80206e98) {
          DAT_80206e98 = (byte)uVar5;
        }
        uVar4 = (uVar4 >> 7) + (uint)DAT_80206e9a;
        if (DAT_80206e95 < uVar4) {
          DAT_80206e95 = (byte)uVar4;
        }
      }
      else {
        _DAT_80206e92 = 0;
      }
      DAT_80206e9a = (byte)(_DAT_80206e92 >> 7);
      DAT_80206dc9 = DAT_80206e9a + DAT_80206e99;
      if (DAT_80206e94 < DAT_80206dc9) {
        DAT_80206dc9 = DAT_80206e94;
      }
      DAT_80206dc8 = 0;
      DAT_80206dcd = '`';
      _DAT_80206e80 = uVar2;
      cVar1 = FUN_80041c34(0,DAT_80206dc9,0x60,3);
      DAT_80206e9c = cVar1 + '\x01';
      uVar2 = _DAT_80206e84;
      if (DAT_80206e9c == '@') {
        DAT_80206e9c = '\0';
        _DAT_80206e92 = 0;
        DAT_80206e97 = (DAT_80206e98 >> 1) + DAT_80206e99;
        bRam80206e96 = DAT_80206e99 + DAT_80206e95 + cRam80206e6d + 8;
        DAT_80206e9d = '\x01';
        if (bRam80206e96 < 0x60) {
          bRam80206e96 = 0x60;
        }
        DAT_80206dcd = bRam80206e96 + 0x10;
        DAT_80206dbc = 0;
        bRam80206e96 = DAT_80206dcd;
      }
    }
  }
  _DAT_80206e84 = uVar2;
code_r0x800420f6:
                    /* WARNING: Could not recover jumptable at 0x800420fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
