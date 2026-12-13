// 功能：功能未能确认；可见对 CARRY4、printk 的调用。
// 名称：arm_add_memory
// 地址：0xc07df352
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc07df3e6) */
/* WARNING: Removing unreachable block (ram,0xc07df3f2) */
/* WARNING: Removing unreachable block (ram,0xc07df3f4) */
/* WARNING: Removing unreachable block (ram,0xc07df3f6) */
/* WARNING: Removing unreachable block (ram,0xc07df410) */

undefined4 arm_add_memory(uint param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar1 = param_2 + (uint)(0xfffff000 < param_1);
  uVar4 = param_2 + param_4 + (uint)CARRY4(param_1,param_3);
  uVar3 = param_1 + 0xfff & 0xfffff000;
  bVar5 = uVar1 <= uVar4;
  if (uVar4 == uVar1) {
    bVar5 = uVar3 <= param_1 + param_3;
  }
  if (bVar5) {
    uVar2 = (param_1 + param_3) - uVar3;
    bVar5 = uVar1 == 0;
    uVar1 = uVar2;
    if (bVar5) {
      if (uVar4 != 0) {
        printk(&DAT_c0748714,uVar2,param_1,param_2);
        uVar2 = -uVar3 - 1;
      }
LAB_c07df3ce:
      if ((uVar2 & 0xfffff000) == 0) {
        return 0xffffffea;
      }
      memblock_add(uVar3,uVar2 & 0xfffff000);
      return 0;
    }
  }
  else if (uVar1 == 0) {
    uVar2 = 0;
    goto LAB_c07df3ce;
  }
  printk(&DAT_c07486cc,uVar1,param_1,param_2);
  return 0xffffffea;
}
