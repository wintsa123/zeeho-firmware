// 功能：写入设备 resume latency 约束：解析整数后调用 dev_pm_qos_update_request 更新 latency 请求。
// 名称：pm_qos_resume_latency_store
// 地址：0xc058939c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pm_qos_resume_latency_store(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  int aiStack_14 [2];

  iVar1 = kstrtoint(param_3,0,aiStack_14);
  if ((iVar1 != 0) || (cVar3 = '\x01', aiStack_14[0] < 0)) {
    return 0xffffffea;
  }
  uVar2 = dev_pm_qos_update_request(*(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x44));
  if (cVar3 == '\0') {
    return param_4;
  }
  return uVar2 & (int)uVar2 >> 0x20;
}
