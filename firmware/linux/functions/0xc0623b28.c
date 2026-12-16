// 功能：RCU 版本地遍历 lower 邻接并返回下一项关联的 private 私有数据指针，到表尾返回 NULL。
// 名称：netdev_lower_get_next_private_rcu
// 地址：0xc0623b28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_lower_get_next_private_rcu(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)*param_2;
  if (iVar2 == param_1 + 0x6c) {
    uVar1 = 0;
  }
  else {
    *param_2 = iVar2;
    uVar1 = *(undefined4 *)(iVar2 + -4);
  }
  return uVar1;
}
