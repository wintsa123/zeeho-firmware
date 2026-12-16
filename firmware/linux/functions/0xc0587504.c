// 功能：设备托管内存分配：申请 data 大小加 devres 头部，初始化节点并挂入设备资源链表，返回可用指针。
// 名称：devm_kmalloc
// 地址：0xc0587504
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_kmalloc(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __kmalloc_track_caller(param_2 + 0x10,param_3);
  iVar2 = iVar1;
  if (iVar1 != 0) {
    __memzero(iVar1,0x10);
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    iVar2 = iVar1 + 0x10;
    *(undefined4 *)(iVar1 + 8) = 0xc0587a41;
    devres_add(param_1,iVar2);
  }
  return iVar2;
}
