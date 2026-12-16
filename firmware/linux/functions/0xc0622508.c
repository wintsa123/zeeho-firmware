// 功能：注册 pernet_device。
// 名称：register_pernet_device
// 地址：0xc0622508
// 组件：Linux
// 反编译器：Ghidra 12.2

int register_pernet_device(undefined4 *param_1)

{
  int iVar1;

  mutex_lock(&DAT_c082eb74);
  iVar1 = register_pernet_operations(&DAT_c082eba0,param_1);
  if ((iVar1 == 0) && (DAT_c082eb80 == &DAT_c082eba0)) {
    DAT_c082eb80 = param_1;
  }
  mutex_unlock(&DAT_c082eb74);
  return iVar1;
}
