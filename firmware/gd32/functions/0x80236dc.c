// 功能：读取 0x20007ee4，将未设置值 0xff 映射为零。
// 名称：FUN_080236dc
// 地址：0x80236dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

char FUN_080236dc(void)

{
  char cVar1;

  cVar1 = DAT_20007ee4;
  if (DAT_20007ee4 == -1) {
    cVar1 = '\0';
  }
  return cVar1;
}
