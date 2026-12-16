// 功能：为待写入日志腾出环形缓冲空间：扫描 log ring 的空闲区，空间不足时推进 log_first_seq/log_first_idx 丢弃最旧记录，空间仍不足返回 -ENOMEM（-12）。
// 名称：log_make_free_space
// 地址：0xc043c0e8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 log_make_free_space(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;

  bVar6 = _DAT_c08397bc <= _DAT_c08397b4;
  if (_DAT_c08397b4 == _DAT_c08397bc) {
    bVar6 = _DAT_c08397b8 <= _DAT_c08397b0;
  }
  uVar4 = _DAT_c08397b0;
  uVar5 = _DAT_c08397b4;
  if (bVar6) {
LAB_c043c16e:
    bVar6 = uVar5 <= _DAT_c08397cc;
    if (_DAT_c08397cc == uVar5) {
      bVar6 = uVar4 <= _DAT_c08397c8;
    }
    if (!bVar6) {
LAB_c043c17a:
      _DAT_c08397c8 = uVar4;
      _DAT_c08397cc = uVar5;
      _DAT_c08397d0 = _DAT_c08397c0;
    }
    if (_DAT_c08397c4 <= _DAT_c08397c0 && (_DAT_c08397bc != uVar5 || _DAT_c08397b8 != uVar4)) {
      uVar4 = _DAT_c08397c0 - _DAT_c08397c4;
      goto LAB_c043c1ac;
    }
  }
  else {
    bVar6 = false;
    uVar3 = _DAT_c08397c0;
    do {
      uVar1 = uVar3 - _DAT_c08397c4;
      if ((uVar3 < _DAT_c08397c4) && (uVar1 = uVar3, uVar3 < DAT_c080a594 - _DAT_c08397c4)) {
        uVar1 = DAT_c080a594 - _DAT_c08397c4;
      }
      if (param_1 + 0x10U <= uVar1) {
        if (bVar6) {
          _DAT_c08397b0 = uVar4;
          _DAT_c08397b4 = uVar5;
          _DAT_c08397c0 = uVar3;
        }
        else {
        }
        goto LAB_c043c16e;
      }
      uVar1 = (uint)*(ushort *)(DAT_c080a598 + uVar3 + 8);
      uVar3 = uVar3 + uVar1;
      if (uVar1 == 0) {
        uVar3 = (uint)*(ushort *)(DAT_c080a598 + 8);
      }
      bVar7 = 0xfffffffe < uVar4;
      uVar4 = uVar4 + 1;
      bVar6 = true;
      uVar5 = uVar5 + bVar7;
    } while (uVar5 != _DAT_c08397bc || uVar4 != _DAT_c08397b8);
    bVar6 = uVar5 <= _DAT_c08397cc;
    if (_DAT_c08397cc == uVar5) {
      bVar6 = uVar4 <= _DAT_c08397c8;
    }
    _DAT_c08397b0 = uVar4;
    _DAT_c08397b4 = uVar5;
    _DAT_c08397c0 = uVar3;
    if (!bVar6) goto LAB_c043c17a;
  }
  uVar4 = _DAT_c08397c0;
  if (_DAT_c08397c0 < DAT_c080a594 - _DAT_c08397c4) {
    uVar4 = DAT_c080a594 - _DAT_c08397c4;
  }
LAB_c043c1ac:
  if (uVar4 < param_1 + 0x10U) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
