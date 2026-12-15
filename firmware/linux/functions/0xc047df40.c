// 功能：查找 vma。
// 名称：find_vma
// 地址：0xc047df40
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_vma(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = vmacache_find();
  if ((iVar1 == 0) && (iVar2 = *(int *)(param_1 + 4), iVar2 != 0)) {
    do {
      while (param_2 < *(uint *)(iVar2 + -0xc)) {
        iVar1 = iVar2 + -0x10;
        if ((*(uint *)(iVar2 + -0x10) <= param_2) || (iVar2 = *(int *)(iVar2 + 8), iVar2 == 0))
        goto LAB_c047df72;
      }
      iVar2 = *(int *)(iVar2 + 4);
    } while (iVar2 != 0);
LAB_c047df72:
    if (iVar1 != 0) {
      vmacache_update(param_2,iVar1);
    }
  }
  return iVar1;
}
