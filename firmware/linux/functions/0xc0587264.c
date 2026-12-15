// 功能：遍历设备资源中的指定类型项：匹配资源类型并可选经 filter 过滤后调用处理回调。
// 名称：devres_for_each_res
// 地址：0xc0587264
// 组件：Linux
// 反编译器：Ghidra 12.2

void devres_for_each_res(int param_1,int param_2,code *param_3,undefined4 param_4,code *param_5,
                        undefined4 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_5 != (code *)0x0) {
    disableIRQinterrupts();
    iVar2 = *(int *)(param_1 + 0x10c);
    iVar1 = *(int *)(iVar2 + 4);
    while (iVar3 = iVar2, iVar2 != param_1 + 0x108) {
      while ((iVar2 = iVar1, *(int *)(iVar3 + 8) != param_2 ||
             ((param_3 != (code *)0x0 &&
              (iVar1 = (*param_3)(param_1,iVar3 + 0x10,param_4), iVar1 == 0))))) {
        iVar1 = *(int *)(iVar2 + 4);
        iVar3 = iVar2;
        if (iVar2 == param_1 + 0x108) {
          return;
        }
      }
      (*param_5)(param_1,iVar3 + 0x10,param_6);
      iVar1 = *(int *)(iVar2 + 4);
    }
  }
  return;
}
