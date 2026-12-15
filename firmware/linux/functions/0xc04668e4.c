// 功能：释放保留内存区域：按页对齐处理起始/结束地址，可选 memzero 清除内容，逐页 __free_pages 归还并打印释放页数。
// 名称：free_reserved_area
// 地址：0xc04668e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int free_reserved_area(int param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  void *__s;
  void *pvVar7;
  char cVar8;
  byte in_Q;
  uint in_cpsr;

  pvVar2 = (void *)(param_1 + 0xfffU & 0xfffff000);
  pvVar7 = (void *)(param_2 & 0xfffff000);
  if (pvVar7 <= pvVar2) {
    return 0;
  }
  __s = pvVar2;
  do {
    cVar8 = SBORROW4(param_3,0xff);
    if (param_3 < 0x100) {
      mmioset(__s,param_3,0x1000);
    }
    iVar4 = _DAT_c08424f8;
    uVar5 = (int)__s + 0x40000000U >> 0xc;
    iVar6 = uVar5 * 0x20;
    iVar3 = _DAT_c08424f8 + iVar6;
    bVar1 = (uVar5 == 0) << 3 | cVar8 << 1 | in_Q;
    disableIRQinterrupts();
    *(uint *)(_DAT_c08424f8 + iVar6) = *(uint *)(_DAT_c08424f8 + iVar6) & 0xfffffbff;
    uVar5 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    *(undefined4 *)(iVar3 + 0x10) = 1;
    __free_pages(iVar3,0,(uint)bVar1 << 0x1b);
    iVar4 = *(int *)(iVar4 + iVar6) >> 0x1f;
    DAT_c08008e4 = DAT_c08008e4 + 1;
    (&DAT_c0833ee0)[iVar4 * -0xb8] = (&DAT_c0833ee0)[iVar4 * -0xb8] + 1;
    __s = (void *)((int)__s + 0x1000);
    in_cpsr = uVar5;
  } while (__s < pvVar7);
  iVar4 = ((uint)((int)pvVar7 + (-1 - (int)pvVar2)) >> 0xc) + 1;
  if (pvVar7 < (void *)((int)pvVar2 + 1U)) {
    iVar4 = 1;
  }
  if (param_4 != 0) {
    printk(&DAT_c07521c8,param_4,iVar4 << 2);
  }
  return iVar4;
}
