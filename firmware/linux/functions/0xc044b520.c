// 功能：NTP 每秒溢出处理：按状态机处理闰秒插入/删除与等待状态，更新 PPS/PLL 误差和墙上时间偏移，必要时打印闰秒日志。
// 名称：second_overflow
// 地址：0xc044b520
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 second_overflow(uint param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_24;

  uVar1 = _DAT_c0840c80;
  switch(_DAT_c0840c80) {
  case 0:
    if ((DAT_c081675c & 0x10) == 0) {
      uVar1 = 0;
      if ((DAT_c081675c & 0x20) == 0) goto LAB_c044b55a;
      _DAT_c0840c80 = 2;
      div_s64_rem(param_1 + 1,param_2 + (uint)(0xfffffffe < param_1),0x15180,&uStack_24);
      uVar1 = 0;
    }
    else {
      _DAT_c0840c80 = 1;
      div_s64_rem(param_1,param_2,0x15180,&uStack_24);
    }
    DAT_c0816798 = (param_1 - uStack_24) + 0x15180;
    DAT_c081679c = ((param_2 - ((int)uStack_24 >> 0x1f)) - (uint)(param_1 < uStack_24)) +
                   (uint)(0xfffeae7f < param_1 - uStack_24);
    goto LAB_c044b55a;
  case 1:
    if (-1 < (int)(DAT_c081675c << 0x1b)) {
LAB_c044b72c:
      uVar1 = 0;
      _DAT_c0840c80 = 0;
      DAT_c0816798 = 0xffffffff;
      DAT_c081679c = 0x7fffffff;
      goto LAB_c044b55a;
    }
    if (DAT_c081679c == param_2 && DAT_c0816798 == param_1) {
      uVar1 = 0xffffffff;
      _DAT_c0840c80 = 3;
      printk(&DAT_c07501d0);
      goto LAB_c044b55a;
    }
    break;
  case 2:
    if (-1 < (int)(DAT_c081675c << 0x1a)) goto LAB_c044b72c;
    if (DAT_c081679c == param_2 && DAT_c0816798 == param_1) {
      uVar1 = 1;
      DAT_c0816798 = 0xffffffff;
      DAT_c081679c = 0x7fffffff;
      _DAT_c0840c80 = 4;
      printk(&DAT_c0750200);
      goto LAB_c044b55a;
    }
    break;
  case 3:
    uVar1 = 0;
    DAT_c0816798 = 0xffffffff;
    DAT_c081679c = 0x7fffffff;
    _DAT_c0840c80 = 4;
    goto LAB_c044b55a;
  case 4:
    if ((DAT_c081675c & 0x30) == 0) {
      uVar1 = 0;
      _DAT_c0840c80 = 0;
      goto LAB_c044b55a;
    }
    break;
  default:
    uVar1 = 0;
    goto LAB_c044b55a;
  }
  uVar1 = 0;
LAB_c044b55a:
  DAT_c0816790 = DAT_c0816790 + 500;
  if (16000000 < DAT_c0816790) {
    DAT_c0816790 = 16000000;
    DAT_c081675c = DAT_c081675c | 0x40;
  }
  uVar5 = DAT_c08167a0 + 2;
  if (_DAT_c0840c7c < 0) {
    iVar2 = -_DAT_c0840c7c - (uint)(_DAT_c0840c78 != 0);
    uVar4 = DAT_c08167a0 - 0x1e;
    bVar6 = -1 < (int)uVar4;
    if (bVar6) {
      uVar4 = iVar2 >> (uVar4 & 0xff);
    }
    uVar3 = -_DAT_c0840c78 >> (uVar5 & 0xff) | iVar2 << (0x20 - uVar5 & 0xff);
    if (bVar6) {
      uVar3 = uVar3 | uVar4;
    }
    uVar4 = -uVar3;
    _DAT_c0840c64 = -(iVar2 >> (uVar5 & 0xff)) - (uint)(uVar3 != 0);
  }
  else {
    uVar3 = DAT_c08167a0 - 0x1e;
    bVar6 = -1 < (int)uVar3;
    if (bVar6) {
      uVar3 = _DAT_c0840c7c >> (uVar3 & 0xff);
    }
    uVar4 = _DAT_c0840c78 >> (uVar5 & 0xff) | _DAT_c0840c7c << (0x20 - uVar5 & 0xff);
    if (bVar6) {
      uVar4 = uVar4 | uVar3;
    }
    _DAT_c0840c64 = _DAT_c0840c7c >> (uVar5 & 0xff);
  }
  bVar6 = _DAT_c0840c78 < uVar4;
  _DAT_c0840c78 = _DAT_c0840c78 - uVar4;
  _DAT_c0840c60 = uVar4 + _DAT_c0840c68;
  _DAT_c0840c7c = (_DAT_c0840c7c - _DAT_c0840c64) - (uint)bVar6;
  _DAT_c0840c64 = _DAT_c0840c64 + _DAT_c0840c6c + (uint)CARRY4(uVar4,_DAT_c0840c68);
  if (_DAT_c0840c70 != 0) {
    if (500 < _DAT_c0840c70) {
      _DAT_c0840c70 = _DAT_c0840c70 + -500;
      _DAT_c0840c64 = _DAT_c0840c64 + 5000;
      return uVar1;
    }
    if (_DAT_c0840c70 < -500) {
      _DAT_c0840c70 = _DAT_c0840c70 + 500;
      _DAT_c0840c64 = _DAT_c0840c64 + -5000;
      return uVar1;
    }
    iVar2 = _DAT_c0840c70 * 1000;
    _DAT_c0840c70 = 0;
    _DAT_c0840c64 = _DAT_c0840c64 + iVar2 / 100;
  }
  return uVar1;
}
