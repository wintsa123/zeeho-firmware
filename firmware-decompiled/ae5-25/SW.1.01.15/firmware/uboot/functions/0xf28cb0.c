// 功能：按输入控制字选择时钟配置路径，更新 0x9c000204、0x9c00021c 和 0x9c000a00 附近的分频字段。
// 名称：FUN_00f28cb0
// 地址：0xf28cb0
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f28cb0(uint param_1,uint param_2)

{
  uint extraout_r1;
  byte bStack_f;

  if ((param_1 & 1) == 0) {
    if ((param_1 & 2) == 0) {
      _DAT_9c00021c = 0x400000;
    }
    else {
      _DAT_9c00021c = 0x400040;
      bStack_f = (byte)(param_1 >> 8);
      FUN_00f271bc(bStack_f >> 4);
      FUN_00f2710c(1 << (bStack_f & 0xf) & 0xff);
    }
    _DAT_9c000204 = 0x800000;
    _DAT_9c000a00 = _DAT_9c000a00 & 0xfffffffe;
  }
  else {
    if ((int)(param_1 << 0x1e) < 0) {
      if ((((param_2 & 0xffff) == 0) && ((_DAT_9c000a04 & 0xffff) == 0)) &&
         ((_DAT_9c000a00 & 1) != 0)) {
        _DAT_9c000a00 = _DAT_9c000a00 & 0xfffffffe;
      }
      FUN_00f270b4((param_1 & 7) >> 2);
      _DAT_9c000a0c = _DAT_9c000a0c & 0xffff0000 | param_1 >> 0x10;
      _DAT_9c000a08 = _DAT_9c000a08 & 0xffff0000 | param_2 >> 0x10;
      _DAT_9c000a04 = _DAT_9c000a04 & 0xffff0000 | extraout_r1 & 0xffff;
      _DAT_9c000a00 = 3;
    }
    else {
      _DAT_9c000a00 = _DAT_9c000a00 & 0xfffffffe;
    }
    _DAT_9c000204 = 0x800080;
    _DAT_9c00021c = 0x400000;
  }
  return;
}
