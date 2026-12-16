// 功能：获取设备 lower 邻接列表第一项的 private 私有数据指针（RCU 读侧，不增加引用），没有 lower 邻接时返回 NULL。
// 名称：netdev_lower_get_first_private_rcu
// 地址：0xc0623fb0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_lower_get_first_private_rcu(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x6c);
  if (piVar2 == (int *)(param_1 + 0x6c)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (piVar2 != (int *)0xc) {
      uVar1 = piVar2[-1];
    }
  }
  return uVar1;
}
