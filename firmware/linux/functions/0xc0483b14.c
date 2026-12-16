// 功能：为给定的 pages 分配 vmalloc 虚拟区域但暂不映射：调用 __get_vm_area 取区域并初始化 vm_struct，若需要映射由调用者 map_vm_area；失败返回 NULL。
// 名称：alloc_vm_area
// 地址：0xc0483b14
// 组件：Linux
// 反编译器：Ghidra 12.2

int alloc_vm_area(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int aiStack_14 [2];

  aiStack_14[0] = param_2;
  iVar1 = get_vm_area_caller(param_1,1);
  iVar4 = iVar1;
  if (iVar1 != 0) {
    piVar3 = (int *)0x0;
    if (aiStack_14[0] != 0) {
      piVar3 = aiStack_14;
    }
    iVar2 = apply_to_page_range(&DAT_c0818cb0,*(undefined4 *)(iVar1 + 4),param_1,0xc04827f1,piVar3);
    if (iVar2 != 0) {
      iVar4 = 0;
      free_vm_area(iVar1);
    }
  }
  return iVar4;
}
