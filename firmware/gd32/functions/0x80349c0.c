// 功能：按加速度量程编码选择换算系数并更新寄存器配置。
// 名称：FUN_080349c0
// 地址：0x80349c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080349c0(uint param_1,byte param_2,int param_3,int param_4)

{
  byte local_9;

  if (param_1 == 0x20) {
    _DAT_200077e8 = 0x1000;
    goto LAB_080349f8;
  }
  if (param_1 < 0x21) {
    if (param_1 == 0) {
      _DAT_200077e8 = 0x4000;
      goto LAB_080349f8;
    }
    if (param_1 == 0x10) {
      _DAT_200077e8 = 0x2000;
      goto LAB_080349f8;
    }
  }
  else if (param_1 == 0x30) {
    _DAT_200077e8 = 0x800;
    goto LAB_080349f8;
  }
  _DAT_200077e8 = 0x1000;
  param_1 = 0x20;
LAB_080349f8:
  if (param_4 == 1) {
    local_9 = (byte)param_1 | param_2 | 0x80;
  }
  else {
    local_9 = param_2 | (byte)param_1;
  }
  FUN_080348c4(3);
  FUN_080348f0(6,&local_9,1);
  local_9 = local_9 & 0xf0;
  if (param_3 == 1) {
    local_9 = local_9 | 7;
  }
  FUN_080348c4(6,local_9);
  return;
}
