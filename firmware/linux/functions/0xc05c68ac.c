// 功能：移除 store。
// 名称：remove_store
// 地址：0xc05c68ac
// 组件：Linux
// 反编译器：Ghidra 12.2

int remove_store(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 + 0x34;
  mutex_lock(iVar2);
  if (*(int *)(param_1 + -0x58) != 0) {
    usb_set_configuration(param_1 + -0x70,0xffffffff);
    iVar1 = usb_remove_device(param_1 + -0x70);
    if (iVar1 != 0) {
      mutex_unlock(iVar2);
      return iVar1;
    }
  }
  mutex_unlock(iVar2);
  return param_4;
}
