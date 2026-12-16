// 功能：移除 CPU hotplug 状态：加锁检查是否有残留实例并告警，若有 teardown 回调则执行，然后清空状态表项。
// 名称：__cpuhp_remove_state
// 地址：0xc041f324
// 组件：Linux
// 反编译器：Ghidra 12.2

void __cpuhp_remove_state(uint param_1,int param_2,undefined4 param_3,undefined *param_4)

{
  code *pcVar1;
  undefined4 *puVar2;
  bool bVar3;
  bool bVar4;

  bVar4 = 0x5f < param_1;
  bVar3 = param_1 == 0x60;
  if (!bVar3) {
    bVar4 = 0x2e < param_1;
  }
  if (!bVar4 || (bVar3 || param_1 == 0x2f)) {
    param_4 = &DAT_c080741c;
  }
  if (bVar4 && (!bVar3 && param_1 != 0x2f)) {
    param_4 = &DAT_c0806850;
  }
  puVar2 = (undefined4 *)(param_4 + param_1 * 0x14);
  if (0x94 < param_1 - 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc041f3b2);
    (*pcVar1)();
  }
  mutex_lock(&DAT_c08077dc);
  if (*(char *)((int)puVar2 + 0x12) == '\0') {
    if (((param_2 != 0) && (puVar2[2] != 0)) && (param_1 <= DAT_c08077e8)) {
      cpuhp_issue_call_constprop_0(param_1,0);
    }
  }
  else if (puVar2[3] != 0) {
    warn_slowpath_fmt("kernel/cpu.c",0x730,"Error: Removing state %d which has instances left.\n",
                      param_1);
  }
  puVar2[1] = 0;
  puVar2[2] = 0;
  *puVar2 = 0;
  *(undefined1 *)((int)puVar2 + 0x12) = 0;
  puVar2[3] = 0;
  mutex_unlock(&DAT_c08077dc);
  return;
}
