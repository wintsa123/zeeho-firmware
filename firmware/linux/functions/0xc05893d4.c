// 功能：写入 PM QoS remote wakeup 标志：解析整数并调用 dev_pm_qos_update_flags 更新对应 flag。
// 名称：pm_qos_remote_wakeup_store
// 地址：0xc05893d4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pm_qos_remote_wakeup_store
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  uint auStack_14 [2];

  iVar1 = kstrtoint(param_3,0,auStack_14);
  if ((iVar1 != 0) || (cVar3 = auStack_14[0] != 0, 1 < auStack_14[0])) {
    return 0xffffffea;
  }
  uVar2 = dev_pm_qos_update_flags(param_1,2,auStack_14[0] & 1);
  if (cVar3 == '\0') {
    return param_4;
  }
  return uVar2 & (int)uVar2 >> 0x20;
}
