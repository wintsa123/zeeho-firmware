// 功能：把按阶分配的页块裁剪为精确字节数：对多余尾页设置引用计数并 free_pages 逐页释放，返回原起始指针。
// 名称：make_alloc_exact
// 地址：0xc04669e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int make_alloc_exact(int param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;

  if (param_1 != 0) {
    iVar1 = 1 << (param_2 & 0xff);
    uVar4 = (param_3 + 0xfffU & 0xfffff000) + param_1;
    uVar2 = param_1 + 0x40000000U >> 0xc;
    if (1 < iVar1) {
      iVar1 = _DAT_c08424f8 + (iVar1 + uVar2) * 0x20;
      iVar3 = _DAT_c08424f8 + (uVar2 + 1) * 0x20;
      do {
        *(undefined4 *)(iVar3 + 0x10) = 1;
        iVar3 = iVar3 + 0x20;
      } while (iVar3 != iVar1);
    }
    for (; uVar4 < (uint)((0x1000 << (param_2 & 0xff)) + param_1); uVar4 = uVar4 + 0x1000) {
      if (uVar4 != 0) {
        free_pages_part_0(uVar4,0);
      }
    }
  }
  return param_1;
}
