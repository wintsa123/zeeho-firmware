// 功能：刷新单页 D-cache：计算页对应内核虚拟地址与长度（高阶页取 page 私有字段），执行 v7_flush_kern_dcache_area
// 名称：__flush_dcache_page
// 地址：0xc0412ec4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __flush_dcache_page(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;

  uVar3 = *param_2 << 0x11;
  bVar4 = (int)uVar3 < 0;
  piVar1 = param_2;
  if (bVar4) {
    uVar3 = (uint)*(ushort *)((int)param_2 + 0x3a);
    piVar1 = (int *)0x1000;
  }
  if (bVar4) {
    iVar2 = (int)piVar1 << (uVar3 & 0xff);
  }
  else {
    iVar2 = 0x1000;
  }
  v7_flush_kern_dcache_area(((int)param_2 - _DAT_c08424f8 >> 5) * 0x1000 + 0x7f000000,iVar2);
  return;
}
