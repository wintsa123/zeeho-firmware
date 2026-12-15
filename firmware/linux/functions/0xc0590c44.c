// 功能：注销 transfer_cb。
// 名称：unregister_transfer_cb
// 地址：0xc0590c44
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unregister_transfer_cb(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = param_2 + 0xf0;
  mutex_lock(iVar1);
  if (*(int *)(param_2 + 0xc4) == param_3) {
    loop_release_xfer(param_2);
    mutex_unlock(iVar1);
    return 0;
  }
  mutex_unlock(iVar1);
  return 0;
}
