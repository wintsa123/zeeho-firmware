// 功能：系统恢复时恢复调频：清除全局 suspend 标志，遍历 policy 调用驱动 resume 回调并重启调速器，失败打印日志。
// 名称：cpufreq_resume
// 地址：0xc05f200c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void cpufreq_resume(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if ((((_DAT_c084af30 == 0) || (DAT_c084afac == '\0')) ||
      ((DAT_c084afac = '\0', *(int *)(_DAT_c084af30 + 0x28) == 0 &&
       ((*(int *)(_DAT_c084af30 + 0x24) == 0 && (*(int *)(_DAT_c084af30 + 0x50) == 0)))))) ||
     (piVar3 = DAT_c082c258 + -0x1e, (undefined4 **)DAT_c082c258 == &DAT_c082c258)) {
    return;
  }
  do {
    while (-1 < *piVar3 << 0x1f) {
LAB_c05f207a:
      piVar1 = piVar3 + 0x1e;
      piVar3 = (undefined4 *)*piVar1 + -0x1e;
      if ((undefined4 **)*piVar1 == &DAT_c082c258) {
        return;
      }
    }
    if ((*(code **)(_DAT_c084af30 + 0x50) != (code *)0x0) &&
       (iVar2 = (**(code **)(_DAT_c084af30 + 0x50))(piVar3), iVar2 != 0)) {
      printk(&DAT_c077c76c,"cpufreq_resume",piVar3);
      goto LAB_c05f207a;
    }
    if ((*(int *)(_DAT_c084af30 + 0x28) != 0) || (*(int *)(_DAT_c084af30 + 0x24) != 0)) {
      down_write(piVar3 + 0x2c);
      iVar2 = cpufreq_start_governor(piVar3);
      up_write(piVar3 + 0x2c);
      if (iVar2 != 0) {
        printk(&DAT_c077c798,"cpufreq_resume",piVar3);
      }
      goto LAB_c05f207a;
    }
    piVar1 = piVar3 + 0x1e;
    piVar3 = (undefined4 *)*piVar1 + -0x1e;
    if ((undefined4 **)*piVar1 == &DAT_c082c258) {
      return;
    }
  } while( true );
}
