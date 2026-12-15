// 功能：图形驱动系统接口通过内存分配器操作表 +0x10 建立内核虚拟映射。
// 名称：gckOS_CreateKernelVirtualMapping
// 地址：0xc056b7f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gckOS_CreateKernelVirtualMapping
               (undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
               undefined4 *param_5)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;

  iVar1 = *(int *)(param_2 + 0x2c);
  *param_5 = *(undefined4 *)(param_2 + 0xc);
  pcVar3 = *(code **)(*(int *)(iVar1 + 8) + 0x10);
  uVar2 = (*pcVar3)(iVar1,param_2,param_4,pcVar3,param_4);
  return uVar2 & (int)uVar2 >> 0x1f;
}
