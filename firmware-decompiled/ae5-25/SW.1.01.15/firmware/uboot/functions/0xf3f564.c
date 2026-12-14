// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3f448、FUN_00f3eb8c、FUN_00f3eaf8，操作全局量 DAT_00f9808d，根据条件分支处理，返回处理结果。
// 名称：FUN_00f3f564
// 地址：0xf3f564
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f3f564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_10;
  uint local_c;
  undefined4 uStack_8;

  uVar1 = _DAT_9c102b00;
  if ((_DAT_9c102b00 & 1) != 0) {
    DAT_00f9808d = 1;
    _DAT_9c102b00 = 1;
    _DAT_9c102900 = _DAT_9c102900 & 0xf6 | 8;
    _DAT_9c102880 = _DAT_9c102880 & 0xbfffffff;
    _DAT_9c102914 = 0;
    _DAT_9c102934 = _DAT_9c102934 | 0xc;
    _DAT_9c102904 = 0x70000;
  }
  uStack_8 = param_3;
  if ((uVar1 & 4) == 0) {
    if ((uVar1 & 0x10) != 0) {
      _DAT_9c102914 = _DAT_9c102914 & 0xfffffffe;
      _DAT_9c102b00 = 0x10;
      return 0;
    }
    if ((uVar1 & 0x80) == 0) {
      return 0;
    }
    _DAT_9c102b00 = 0x80;
    if ((_DAT_9c102b84 & 2) == 0) {
      _DAT_9c102b00 = 0x80;
      return 0;
    }
    local_10 = param_1;
    local_c = param_2;
    FUN_00f3f448(_DAT_00f9849c);
    return 0;
  }
  _DAT_9c102b00 = 4;
  if ((_DAT_9c102914 & 0x30) == 0x30) {
    _DAT_9c102914 = _DAT_9c102914 | 8;
  }
  local_c = _DAT_9c102910;
  local_10._1_1_ = (byte)(_DAT_9c102910 >> 8);
  if (local_10._1_1_ < 0xc) {
    local_10 = _DAT_9c102910;
    if (local_10._1_1_ == 6) {
      FUN_00f3eb8c(&local_10);
      return 0;
    }
    if (local_10._1_1_ == 5) {
      _DAT_9c102b00 = 4;
      return 0;
    }
    uVar2 = 0;
  }
  else {
    if (local_10._1_1_ != 0xfe) {
      _DAT_9c102b00 = 4;
      return 0;
    }
    local_10._0_1_ = (char)_DAT_9c102910;
    if ((char)local_10 != -0x5f) {
      _DAT_9c102b00 = 4;
      return 0;
    }
    uVar2 = 1;
    local_10 = _DAT_9c102910 & 0xffffff00;
  }
  FUN_00f3eaf8(&local_10,uVar2);
  return 0;
}
