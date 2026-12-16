// 功能：genetlink 家族 done 回调的加锁包装：若 cb->done 存在则持全局 genl_mutex 调用该回调并解锁，返回其返回值。
// 名称：genl_lock_done
// 地址：0xc0648710
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 genl_lock_done(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x10) != 0) {
    mutex_lock(&DAT_c082f9f8);
    uVar1 = (**(code **)(iVar2 + 0x10))(param_1);
    mutex_unlock(&DAT_c082f9f8);
  }
  return uVar1;
}
