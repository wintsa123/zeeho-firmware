// 功能：功能未能确认；可见对 memblock_virt_alloc_try_nid_nopanic 的调用。
// 名称：pcpu_alloc_alloc_info
// 地址：0xc07e5708
// 组件：Linux
// 反编译器：Ghidra 12.2

void pcpu_alloc_alloc_info(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = param_1 * 0xc + 0x20;
  uVar2 = iVar3 + param_2 * 4 + 0xfffU & 0xfffff000;
  iVar1 = memblock_virt_alloc_try_nid_nopanic(uVar2,0,0,0,0xffffffff);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x28) = iVar3 + iVar1;
    for (iVar3 = 0; iVar3 < param_2; iVar3 = iVar3 + 1) {
      *(undefined4 *)(*(int *)(iVar1 + 0x28) + iVar3 * 4) = 1;
    }
    *(uint *)(iVar1 + 0x18) = uVar2;
    *(int *)(iVar1 + 0x1c) = param_1;
  }
  return;
}
