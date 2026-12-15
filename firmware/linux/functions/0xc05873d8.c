// 功能：分配 devres 资源节点：申请 data 大小加 0x10 头部的内存，初始化链表头、类型并返回资源数据区。
// 名称：devres_alloc_node
// 地址：0xc05873d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int devres_alloc_node(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = __kmalloc_track_caller(param_2 + 0x10,param_3 | 0x8000);
  if (iVar1 != 0) {
    __memzero(iVar1,0x10);
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    *(undefined4 *)(iVar1 + 8) = param_1;
    iVar1 = iVar1 + 0x10;
  }
  return iVar1;
}
