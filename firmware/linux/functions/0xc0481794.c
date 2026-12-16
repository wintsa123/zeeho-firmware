// 功能：在 mm 页表中查 addr 对应的 pmd 指针：由地址高位偏移定位 mm->pgd 表项，表项为空返回 NULL，否则返回该 pmd 项地址，供页表遍历使用。
// 名称：mm_find_pmd
// 地址：0xc0481794
// 组件：Linux
// 反编译器：Ghidra 12.2

int mm_find_pmd(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24) + (param_2 >> 0x15) * 8;
  if (*(int *)(*(int *)(param_1 + 0x24) + (param_2 >> 0x15) * 8) == 0) {
    iVar1 = 0;
  }
  return iVar1;
}
