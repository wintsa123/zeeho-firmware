// 功能：校验并登记一块物理内存(arm_add_memory)：把起始地址向上按页(4KB)对齐，计算结束地址并检查 64 位范围合法性(不溢出、起始在4GB以内、结束>=起始)，非法时 printk 对应错误(如内存范围超出/初始地址太高)并返回 -EINVAL(-22)；若被截断打印告警；长度页对齐非0则 memblock_add(对齐起始, 页对齐长度) 并返回0，否则返回 -EINVAL。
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
