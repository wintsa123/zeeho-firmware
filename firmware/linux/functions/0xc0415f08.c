// 功能：把用户虚拟地址翻译成物理地址：读锁 mmap_sem、查 VMA 与页表项，非法时打印并返回 0
// 名称：translate_va_to_pa
// 地址：0xc0415f08
// 组件：Linux
// 反编译器：Ghidra 12.2

uint translate_va_to_pa(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_90 [128];

  iVar3 = *(int *)(*(int *)(((uint)(auStack_90 + 0x80) & 0xffffe000) + 0xc) + 0x178);
  iVar4 = iVar3 + 0x38;
  down_read(iVar4);
  if ((((param_1 < 0xc0000000) && (iVar1 = find_vma(iVar3,param_1), iVar1 == 0)) ||
      (uVar2 = *(uint *)((*(uint *)(*(int *)(iVar3 + 0x24) + (param_1 >> 0x15) * 8) & 0xfffff000) +
                         0x7f000000 + ((param_1 & 0x1fffff) >> 0xc) * 4), uVar2 == 0)) ||
     (-1 < (int)(uVar2 << 0x1f))) {
    up_read(iVar4);
    printk("virt_addr %08X not available.\n",param_1);
    return 0;
  }
  up_read(iVar4);
  return uVar2 & 0xfffff000 | param_1 & 0xfff;
}
