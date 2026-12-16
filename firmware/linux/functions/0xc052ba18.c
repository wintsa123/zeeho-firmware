// 功能：64 位有符号整数算术右移辅助例程：按移位量右移并保留符号位。
// 名称：__ashrdi3
// 地址：0xc052ba18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __ashrdi3(uint param_1,int param_2,uint param_3)

{
  uint uVar1;

  if ((int)(param_3 - 0x20) < 0) {
    uVar1 = param_1 >> (param_3 & 0xff) | param_2 << (0x20 - param_3 & 0xff);
  }
  else {
    uVar1 = param_2 >> (param_3 - 0x20 & 0xff);
  }
  return CONCAT44(param_2 >> (param_3 & 0xff),uVar1);
}
