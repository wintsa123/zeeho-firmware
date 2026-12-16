// 功能：提取启动配置字节的第 2 至 3 位，编码大于 1 时返回 0。
// 名称：FUN_08022d50
// 地址：0x8022d50
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08022d50(void)

{
  uint uVar1;

  uVar1 = (DAT_20005584 & 0xf) >> 2;
  if (1 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}
