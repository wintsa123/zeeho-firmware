// 功能：block_class 的 exact_lock 回调：对传入的 gendisk 调用 get_disk 增加引用，成功返回 0，失败返回 -1。
// 名称：exact_lock
// 地址：0xc0524b28
// 组件：Linux
// 反编译器：Ghidra 12.2

int exact_lock(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = get_disk(param_2);
  return -(uint)(iVar1 == 0);
}
