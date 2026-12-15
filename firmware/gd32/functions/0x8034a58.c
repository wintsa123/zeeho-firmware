// 功能：按陀螺仪量程编码选择换算系数并更新寄存器配置。
// 名称：FUN_08034a58
// 地址：0x8034a58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08034a58(uint param_1,byte param_2,int param_3,int param_4)

{
  byte local_9;

  if (param_1 == 0x40) {
    _DAT_200077ea = 0x80;
    goto LAB_08034aba;
  }
  if (param_1 < 0x41) {
    if (param_1 == 0x20) {
      _DAT_200077ea = 0x200;
      goto LAB_08034aba;
    }
    if (param_1 < 0x21) {
      if (param_1 == 0) {
        _DAT_200077ea = 0x800;
        goto LAB_08034aba;
      }
      if (param_1 == 0x10) {
        _DAT_200077ea = 0x400;
        goto LAB_08034aba;
      }
    }
    else if (param_1 == 0x30) {
      _DAT_200077ea = 0x100;
      goto LAB_08034aba;
    }
  }
  else {
    if (param_1 == 0x60) {
      _DAT_200077ea = 0x20;
      goto LAB_08034aba;
    }
    if (param_1 == 0x70) {
      _DAT_200077ea = 0x10;
      goto LAB_08034aba;
    }
    if (param_1 == 0x50) {
      _DAT_200077ea = 0x40;
      goto LAB_08034aba;
    }
  }
  _DAT_200077ea = 0x40;
  param_1 = 0x50;
LAB_08034aba:
  if (param_4 == 1) {
    local_9 = (byte)param_1 | param_2 | 0x80;
  }
  else {
    local_9 = param_2 | (byte)param_1;
  }
  FUN_080348c4(4);
  FUN_080348f0(6,&local_9,1);
  local_9 = local_9 & 0xf;
  if (param_3 == 1) {
    local_9 = local_9 | 0x70;
  }
  FUN_080348c4(6,local_9);
  return;
}
