// 功能：分配 resource_list_entry 结构并初始化链表头，保存资源指针。
// 名称：resource_list_create_entry
// 地址：0xc0421bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void resource_list_create_entry(int param_1,int param_2)

{
  int iVar1;

  iVar1 = __kmalloc(param_2 + 0x30,0x24080c0);
  if (iVar1 != 0) {
    *(int *)iVar1 = iVar1;
    *(int *)(iVar1 + 4) = iVar1;
    if (param_1 == 0) {
      param_1 = iVar1 + 0x10;
    }
    *(int *)(iVar1 + 8) = param_1;
  }
  return;
}
