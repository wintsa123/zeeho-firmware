// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80041c4c
// 地址：0x80041c4c
// 组件：array_mp_8733b_fw_nic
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

  if (((DAT_802051b8 & 0xf) == 1) || (uStack_18 = 1, (DAT_802051b8 & 0xf) != 0)) {
    uStack_18 = (uint)DAT_80206d9e;
  }
  _DAT_80206de8 = (_DAT_80206de8 + -0x46) - (uint)_DAT_80206e36;
  _DAT_80206e70 = _DAT_80206e6c;
  _DAT_80206dec = _DAT_80206dec + 0x46;
  uVar2 = _DAT_80206de8;
  if (_DAT_80206dec <= _DAT_80206de8) {
    uVar4 = _DAT_80206de8 - _DAT_80206dec;
    _DAT_80206e5c = _DAT_80206e60;
    uVar2 = _DAT_80206e60;
    if (uVar4 < _DAT_80206e60) {
      uVar2 = uVar4;
    }
    uVar5 = _DAT_80206de8 - _DAT_80206e6c;
    _DAT_80206e64 = _DAT_80206e68;
    _DAT_80206e60 = uVar4;
    _DAT_80206e6c = _DAT_80206de8;
    if (DAT_80206e79 == '\x01') {
      DAT_80206db5 = '`';
      DAT_80206db1 = 0;
      DAT_80206db0 = 0;
      _DAT_80206e68 = uVar2;
      uVar2 = FUN_80041c34(0,0,0x60,3);
      if (((uVar2 != 0) && (uVar5 < uStack_18 * iRam80201448 + 50000)) &&
         (uStack_18 * iRam80201448 - 50000 < uVar5)) {
        DAT_80206e78 = DAT_80206e78 + '\x01';
        if (_DAT_80206e60 < uVar2) {
          if (_DAT_80206e60 < _DAT_80206e74) {
            _DAT_80206e74 = _DAT_80206e60;
          }
        }
        else if (uVar2 < _DAT_80206e74) {
          _DAT_80206e74 = uVar2;
        }
      }
      uVar2 = _DAT_80206e6c;
      if (DAT_80206e78 == ' ') {
        DAT_80206e79 = '\0';
        DAT_80206e78 = '\0';
        DAT_80206e81 = (char)(_DAT_80206e74 >> 8);
        _DAT_80206e74 = 20000;
      }
    }
    else {
      if (DAT_80206e85 != '\0') {
        if (uVar2 < _DAT_80206e68) {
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
        _DAT_80206e7a = sVar3 + _DAT_80206e7a;
        if ((uStack_18 * iRam80201448 + 50000 < uVar5) || (uVar5 < uStack_18 * iRam80201448 - 50000)
           ) {
          if (uVar5 < uStack_18 * iRam80201448 + iRam8020144c) {
            DAT_80206e86 = DAT_80206e86 + 1;
          }
          _DAT_80206e7a = 0;
        }
        else if (uVar4 < 0x2711) {
          DAT_80206da3 = DAT_80206da3 + '\x01';
          _DAT_80206e88 = uVar4 + _DAT_80206e88;
        }
        if ((ushort)(DAT_80206db0 + 1) < _DAT_80206e7a >> 7) {
          DAT_80206db1 = DAT_80206e7f + DAT_80206db0 + 1;
        }
        else {
          DAT_80206db1 = (char)(_DAT_80206e7a >> 7) + DAT_80206e7f;
        }
        if ((DAT_80206da3 == -0x80) || (0xf < DAT_80206e86)) {
          DAT_80206db0 = 0;
          _DAT_80206e7a = 0;
          if ((_DAT_80206e88 >> 7 < 0x5dd) && (DAT_80206e86 < 0x10)) {
code_r0x800420ae:
            DAT_80206db5 = bRam80206e7e;
          }
          else {
            if ((DAT_80206e86 < 0x10) && (500 < _DAT_80206e88 >> 7)) {
              if (DAT_80206e83 < 3) {
                DAT_80206e83 = DAT_80206e83 + 1;
                DAT_80206e7f = DAT_80206e7f + 1;
              }
              goto code_r0x800420ae;
            }
            DAT_80206e83 = 0;
            DAT_80206e80 = (DAT_80206de5 + '\x05') * '\b';
            DAT_80206e7f = 0;
            DAT_80206e7d = 0;
            DAT_80206e85 = '\0';
            bRam80206e7e = '\0';
            DAT_80206e79 = '\x01';
            DAT_80206db5 = '`';
          }
          DAT_80206da3 = '\0';
          DAT_80206da4 = 0;
          _DAT_80206e88 = 0;
          DAT_80206e86 = 0;
          DAT_80206db1 = DAT_80206e7f;
        }
        _DAT_80206e68 = uVar2;
        FUN_80041c34(DAT_80206db0,DAT_80206db1,DAT_80206db5);
        goto code_r0x800420f6;
      }
      if (uVar2 < _DAT_80206e68) {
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
      _DAT_80206e7a = sVar3 + _DAT_80206e7a;
      if ((uVar5 < uStack_18 * iRam80201448 + 50000) && (uStack_18 * iRam80201448 - 50000 < uVar5))
      {
        uVar5 = (uVar4 >> 7) + (uint)DAT_80206e82;
        if (uVar5 < DAT_80206e80) {
          DAT_80206e80 = (byte)uVar5;
        }
        uVar4 = (uVar4 >> 7) + (uint)DAT_80206e82;
        if (DAT_80206e7d < uVar4) {
          DAT_80206e7d = (byte)uVar4;
        }
      }
      else {
        _DAT_80206e7a = 0;
      }
      DAT_80206e82 = (byte)(_DAT_80206e7a >> 7);
      DAT_80206db1 = DAT_80206e82 + DAT_80206e81;
      if (DAT_80206e7c < DAT_80206db1) {
        DAT_80206db1 = DAT_80206e7c;
      }
      DAT_80206db0 = 0;
      DAT_80206db5 = '`';
      _DAT_80206e68 = uVar2;
      cVar1 = FUN_80041c34(0,DAT_80206db1,0x60,3);
      DAT_80206e84 = cVar1 + '\x01';
      uVar2 = _DAT_80206e6c;
      if (DAT_80206e84 == '@') {
        DAT_80206e84 = '\0';
        _DAT_80206e7a = 0;
        DAT_80206e7f = (DAT_80206e80 >> 1) + DAT_80206e81;
        bRam80206e7e = DAT_80206e81 + DAT_80206e7d + cRam80206e55 + 8;
        DAT_80206e85 = '\x01';
        if (bRam80206e7e < 0x60) {
          bRam80206e7e = 0x60;
        }
        DAT_80206db5 = bRam80206e7e + 0x10;
        DAT_80206da4 = 0;
        bRam80206e7e = DAT_80206db5;
      }
    }
  }
  _DAT_80206e6c = uVar2;
code_r0x800420f6:
                    /* WARNING: Could not recover jumptable at 0x800420fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
