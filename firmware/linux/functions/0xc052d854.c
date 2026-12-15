// 功能：64 位整数逻辑右移，移位量超过 32 位时分高低字处理
// 名称：__lshrdi3
// 地址：0xc052d854
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __lshrdi3(uint param_1,uint param_2,uint param_3)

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
