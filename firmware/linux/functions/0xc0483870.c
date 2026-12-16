// 功能：把 vmalloc 区域部分映射到用户 VMA：校验地址页对齐，find_vm_area 校验 VMALLOC 标志与范围，逐页 vmalloc_to_page 后 vm_insert_page，成功后设置 VMA 的 VM_DONTEXPAND/VM_DONTDUMP 等标志。
// 名称：remap_vmalloc_range_partial
// 地址：0xc0483870
// 组件：Linux
// 反编译器：Ghidra 12.2

int remap_vmalloc_range_partial(int param_1,uint param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;

  if (((param_3 | param_2) & 0xfff) == 0) {
    uVar5 = find_vm_area(param_3);
    iVar4 = (int)uVar5;
    if ((iVar4 != 0) && ((int)(*(uint *)(iVar4 + 0xc) << 0x1c) < 0)) {
      iVar2 = *(int *)(iVar4 + 8);
      if ((*(uint *)(iVar4 + 0xc) & 0x40) == 0) {
        iVar2 = iVar2 + -0x1000;
      }
      uVar3 = param_4 + 0xfffU & 0xfffff000;
      if (param_3 + uVar3 <= (uint)(*(int *)(iVar4 + 4) + iVar2)) {
        iVar4 = (int)((ulonglong)uVar5 >> 0x20) - param_3;
        uVar3 = uVar3 + param_3;
        do {
          iVar2 = param_3 + iVar4;
          uVar1 = vmalloc_to_page(param_3);
          param_3 = param_3 + 0x1000;
          iVar2 = vm_insert_page(param_1,iVar2,uVar1);
          if (iVar2 != 0) {
            return iVar2;
          }
        } while (param_3 != uVar3);
        *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x4040000;
        return 0;
      }
    }
  }
  return -0x16;
}
