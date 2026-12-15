// 功能：dbs 调速器退出：释放 policy_dbs 及 gov_attr_set 引用，必要时清理全局 dbs_data 并调用 kfree 释放。
// 名称：cpufreq_dbs_governor_exit
// 地址：0xc05f391c
// 组件：Linux
// 反编译器：Ghidra 12.2

void cpufreq_dbs_governor_exit(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x40);
  iVar2 = *(int *)(param_1 + 0x44);
  uVar3 = *(undefined4 *)(iVar2 + 0x40);
  mutex_lock(&DAT_c082c528);
  iVar1 = gov_attr_set_put(uVar3,iVar2 + 0x44);
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (iVar1 == 0) {
    iVar1 = have_governor_per_policy();
    if (iVar1 == 0) {
      *(undefined4 *)(iVar4 + 0x50) = 0;
    }
    (**(code **)(iVar4 + 100))(uVar3);
    kfree(uVar3);
  }
  DAT_c082c554 = 0;
  DAT_c082c558 = 0;
  (**(code **)(iVar4 + 0x5c))(iVar2);
  mutex_unlock(&DAT_c082c528);
  return;
}
