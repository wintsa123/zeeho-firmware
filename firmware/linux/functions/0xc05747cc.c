// 功能：GPU 命令队列接口检查指定地址是否落在内核图形命令缓冲范围。
// 名称：gckCOMMAND_AddressInKernelCommandBuffer
// 地址：0xc05747cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckCOMMAND_AddressInKernelCommandBuffer(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = *(uint *)(param_1 + 0x44);
  if ((param_2 < uVar1) || (*(int *)(param_1 + 0xc) + uVar1 <= param_2)) {
    uVar1 = *(uint *)(param_1 + 0x54);
    if ((param_2 < uVar1) || (*(int *)(param_1 + 0xc) + uVar1 <= param_2)) {
      return 0xffffffed;
    }
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  *param_3 = (param_2 - uVar1) + *(int *)(param_1 + (iVar2 + 4) * 0x10);
  return 0;
}
