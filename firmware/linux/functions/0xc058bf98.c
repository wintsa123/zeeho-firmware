// 功能：把页面数组映射到内核虚拟地址：get_vm_area_caller 分配区域，map_vm_area 建立映射，失败 vunmap。
// 名称：dma_common_pages_remap
// 地址：0xc058bf98
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
dma_common_pages_remap
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = get_vm_area_caller(param_2,param_3,param_5);
  uVar3 = 0;
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x10) = param_1;
    iVar2 = map_vm_area(iVar1,param_4,param_1);
    if (iVar2 == 0) {
      uVar3 = *(undefined4 *)(iVar1 + 4);
    }
    else {
      uVar3 = 0;
      vunmap(*(undefined4 *)(iVar1 + 4));
    }
  }
  return uVar3;
}
