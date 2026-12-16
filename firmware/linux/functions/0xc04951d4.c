// 功能：kobj_map 精确锁回调：调用 cdev_get 获取 cdev 引用，失败返回 -1 表示无此设备
// 名称：exact_lock
// 地址：0xc04951d4
// 组件：Linux
// 反编译器：Ghidra 12.2

int exact_lock(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = cdev_get(param_2);
  return -(uint)(iVar1 == 0);
}
