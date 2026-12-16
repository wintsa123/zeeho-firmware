// 功能：KEYCTL_INSTANTIATE_IOV 入口：用 import_iovec 导入用户 iovec 数组，调用 keyctl_instantiate_key_common 完成实例化，最后 kfree 释放 iovec。
// 名称：keyctl_instantiate_key_iov
// 地址：0xc0501aec
// 组件：Linux
// 反编译器：Ghidra 12.2

int keyctl_instantiate_key_iov(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puStack_74;
  undefined1 auStack_70 [24];
  undefined1 auStack_58 [68];

  if (param_2 == 0) {
    param_3 = 0;
  }
  puStack_74 = auStack_58;
  iVar1 = import_iovec(1,param_2,param_3,8,&puStack_74,auStack_70);
  if (-1 < iVar1) {
    iVar1 = keyctl_instantiate_key_common(param_1,auStack_70,param_4);
    kfree(puStack_74);
  }
  return iVar1;
}
