// 功能：按设备索引查找并返回其 inet_dev（IPv4 配置）指针，未找到设备返回 NULL。
// 名称：inetdev_by_index
// 地址：0xc0677b4c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inetdev_by_index(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = dev_get_by_index_rcu();
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x1bc);
  }
  return uVar2;
}
