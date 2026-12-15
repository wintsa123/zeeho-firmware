// 功能：dbs 调速器启动：根据在线 CPU 设置采样参数与 dbs_data 默认值，记录初始空闲时间并注册调度器利用率更新钩子。
// 名称：cpufreq_dbs_governor_start
// 地址：0xc05f397c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
cpufreq_dbs_governor_start(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;

  uVar3 = param_1[0x11];
  uVar6 = param_1[0x10];
  iVar4 = *(int *)(uVar3 + 0x40);
  if (param_1[0xb] == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    uVar1 = __sw_hweight32(*param_1 & 1);
    *(undefined4 *)(uVar3 + 0x4c) = 1;
    *(bool *)(uVar3 + 0x50) = 1 < uVar1;
    iVar7 = *(int *)(iVar4 + 0x44);
    iVar5 = *(int *)(iVar4 + 0x48);
    uVar8 = get_cpu_idle_time(0,&DAT_c082c540,*(undefined4 *)(iVar4 + 0x54),1,param_4);
    DAT_c082c53c = (undefined4)((ulonglong)uVar8 >> 0x20);
    DAT_c082c538 = (undefined4)uVar8;
    DAT_c082c550 = 0;
    if (iVar7 != 0) {
      DAT_c082c548 = DAT_c0809d30;
      DAT_c082c54c = DAT_c0809d34;
    }
    (**(code **)(uVar6 + 0x68))(param_1);
    *(undefined4 *)(uVar3 + 0x1c) = 0;
    *(undefined4 *)(uVar3 + 0x10) = 0;
    *(undefined4 *)(uVar3 + 0x14) = 0;
    *(int *)(uVar3 + 0x18) = iVar5 * 1000;
    cpufreq_add_update_util_hook(0,&DAT_c082c554,0xc05f3a25);
    uVar2 = 0;
  }
  return uVar2;
}
