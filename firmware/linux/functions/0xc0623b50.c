// 功能：遍历设备的 all_lower 邻接列表，返回下一个关联的 net_device 指针，到表尾返回 NULL。
// 名称：netdev_all_lower_get_next
// 地址：0xc0623b50
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_all_lower_get_next(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_2;
  if (puVar2 == (undefined4 *)(param_1 + 0x7c)) {
    uVar1 = 0;
  }
  else {
    *param_2 = *puVar2;
    uVar1 = puVar2[-3];
  }
  return uVar1;
}
