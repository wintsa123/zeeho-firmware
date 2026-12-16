// 功能：解除 vmalloc/vmap 区域：校验地址页对齐并查找 vm_struct，删除 vmap_area，unmap_kernel_range 清页表，按 flags 释放页面或 vmap_block、kfree(vm_struct)；非法地址打印警告。
// 名称：__vunmap
// 地址：0xc0483960
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __vunmap(uint param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  if (param_1 == 0) {
    return;
  }
  if ((param_1 & 0xfff) != 0) {
    warn_slowpath_fmt("mm/vmalloc.c",0x5d9,"Trying to vfree() bad address (%p)\n",param_1);
    return;
  }
  for (iVar3 = _DAT_c0842524; iVar2 = 0, iVar3 != 0; iVar3 = *(int *)(iVar3 + 8)) {
    while (*(uint *)(iVar3 + -0xc) <= param_1) {
      if (param_1 < *(uint *)(iVar3 + -8)) {
        iVar2 = iVar3 + -0xc;
        goto LAB_c0483996;
      }
      iVar3 = *(int *)(iVar3 + 4);
      iVar2 = 0;
      if (iVar3 == 0) goto LAB_c0483996;
    }
  }
LAB_c0483996:
  iVar3 = *(int *)(iVar2 + 0x24);
  if (iVar3 == 0) {
    warn_slowpath_fmt("mm/vmalloc.c",0x5df,&DAT_c07544f8,param_1);
    return;
  }
  remove_vm_area();
  if (param_2 != 0) {
    if (*(int *)(iVar3 + 0x14) != 0) {
      uVar4 = 0;
      do {
        iVar2 = *(int *)(*(int *)(iVar3 + 0x10) + uVar4 * 4);
        if (iVar2 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(2,0xc04839c0);
          (*pcVar1)();
        }
        uVar4 = uVar4 + 1;
        __free_pages(iVar2,0);
      } while (uVar4 < *(uint *)(iVar3 + 0x14));
    }
    kvfree(*(undefined4 *)(iVar3 + 0x10));
  }
  kfree(iVar3);
  return;
}
