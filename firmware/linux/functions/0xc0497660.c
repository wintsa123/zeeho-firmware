// 功能：判断是否为 unprivileged_user。
// 名称：is_unprivileged_user
// 地址：0xc0497660
// 组件：Linux
// 反编译器：Ghidra 12.2

byte is_unprivileged_user(void)

{
  byte bVar1;
  int iVar2;

  iVar2 = capable(0x18);
  if (iVar2 == 0) {
    bVar1 = capable(0x15);
    return bVar1 ^ 1;
  }
  return 0;
}
