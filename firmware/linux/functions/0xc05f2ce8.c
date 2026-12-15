// 功能：校验频率表并绑定到 policy：调用 cpuinfo 计算频率范围，按驱动要求检查排序与重复项，设置 policy->freq_table。
// 名称：cpufreq_table_validate_and_show
// 地址：0xc05f2ce8
// 组件：Linux
// 反编译器：Ghidra 12.2

int cpufreq_table_validate_and_show(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;

  iVar1 = cpufreq_frequency_table_cpuinfo();
  if (iVar1 != 0) {
    return iVar1;
  }
  *(int *)(param_1 + 0x70) = param_2;
  *(undefined4 *)(param_1 + 0x74) = 0;
  uVar2 = *(uint *)(param_2 + 8);
  if (uVar2 != 0xfffffffe) {
    iVar1 = 0;
    iVar3 = 0;
    do {
      while (uVar2 == 0xffffffff) {
LAB_c05f2d0e:
        uVar2 = *(uint *)(param_2 + 0x14);
        param_2 = param_2 + 0xc;
        if (uVar2 == 0xfffffffe) goto LAB_c05f2d36;
      }
      if (iVar1 == 0) {
        iVar1 = param_2;
        goto LAB_c05f2d0e;
      }
      if (*(uint *)(iVar1 + 8) == uVar2) {
        printk(&DAT_c077cb24);
        return -0x16;
      }
      if (*(uint *)(iVar1 + 8) < uVar2) {
        bVar5 = iVar3 < 0;
        iVar3 = iVar3 + 1;
        iVar1 = param_2;
        if (bVar5) {
          return 0;
        }
        goto LAB_c05f2d0e;
      }
      iVar4 = iVar3 + -1;
      if (0 < iVar3) {
        return 0;
      }
      uVar2 = *(uint *)(param_2 + 0x14);
      iVar1 = param_2;
      iVar3 = iVar4;
      param_2 = param_2 + 0xc;
    } while (uVar2 != 0xfffffffe);
LAB_c05f2d36:
    if (0 < iVar3) {
      *(undefined4 *)(param_1 + 0x74) = 1;
      return 0;
    }
  }
  *(undefined4 *)(param_1 + 0x74) = 2;
  return 0;
}
