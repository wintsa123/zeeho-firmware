// 功能：uevent 广播过滤器：比较消息所属 namespace 与监听者是否一致
// 名称：kobj_bcast_filter
// 地址：0xc0530294
// 组件：Linux
// 反编译器：Ghidra 12.2

bool kobj_bcast_filter(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  code *pcVar3;

  iVar1 = kobj_ns_ops(param_3);
  if (((iVar1 == 0) &&
      (((*(int *)(param_3 + 0x10) == 0 || (*(int *)(*(int *)(param_3 + 0x10) + 0x14) == 0)) ||
       (iVar1 = kobj_ns_ops(), iVar1 == 0)))) ||
     ((*(int *)(iVar1 + 0xc) == 0 ||
      (pcVar3 = *(code **)(*(int *)(param_3 + 0x14) + 0x10), pcVar3 == (code *)0x0)))) {
    return false;
  }
  iVar2 = (*pcVar3)(param_3);
  iVar1 = (**(code **)(iVar1 + 0xc))(param_1);
  return iVar2 != iVar1;
}
