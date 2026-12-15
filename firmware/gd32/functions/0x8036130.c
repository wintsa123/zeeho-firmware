// 功能：将十进制的十位与个位分别放入高低半字节，构造压缩 BCD。
// 名称：FUN_08036130
// 地址：0x8036130
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08036130(uint param_1)

{
  uint uVar1;

  if ((param_1 / 10 - 1 & 0xff) < 9) {
    uVar1 = (param_1 / 10 & 0xf) << 4;
  }
  else {
    uVar1 = 0;
  }
  if ((param_1 % 10 - 1 & 0xff) < 9) {
    uVar1 = uVar1 | param_1 % 10;
  }
  return uVar1;
}
