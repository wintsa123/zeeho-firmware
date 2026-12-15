// 功能：读取配置字节 0x20007ed2 的位 4 至 6，大于 3 时返回 4。
// 名称：FUN_08022a20
// 地址：0x8022a20
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08022a20(void)

{
  uint uVar1;

  uVar1 = (DAT_20007ed2 & 0x7f) >> 4;
  if (3 < uVar1) {
    uVar1 = 4;
  }
  return uVar1;
}
