// 功能：按名称查找 Gadget 的端点：遍历 gadget->ep_list 用 strcmp 匹配端点名，找到返回端点结构指针，未找到返回 NULL。
// 名称：gadget_find_ep_by_name
// 地址：0xc05d2a4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gadget_find_ep_by_name(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x1c);
  while( true ) {
    if ((int *)(param_1 + 0x1c) == piVar2) {
      return 0;
    }
    iVar1 = strcmp((char *)piVar2[-2],param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)(piVar2 + -3);
}
