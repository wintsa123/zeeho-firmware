// 功能：输出 netdevice 日志：根据设备注册状态、驱动名与设备名拼接消息前缀，处理匿名或未注册设备的特殊格式，再交给 dev_printk_emit 输出。
// 名称：__netdev_printk
// 地址：0xc0626614
// 组件：Linux
// 反编译器：Ghidra 12.2

void __netdev_printk(int param_1,char *param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;

  if (param_2 == (char *)0x0) {
    printk("%s(NULL net_device): %pV",param_1);
    return;
  }
  iVar6 = *(int *)(param_2 + 0x2c8);
  if (iVar6 == 0) {
    if (*param_2 == '\0') {
      pcVar5 = "(unnamed net_device)";
    }
    else {
      pcVar3 = strchr(param_2,0x25);
      pcVar5 = "(unnamed net_device)";
      if (pcVar3 == (char *)0x0) {
        pcVar5 = param_2;
      }
    }
    uVar4 = (uint)(byte)param_2[0x2b0];
    if (uVar4 < 6) {
      pcVar3 = (&PTR_s__uninitialized__c06f7fc8)[uVar4];
    }
    else if (DAT_c0834810 == '\0') {
      DAT_c0834810 = '\x01';
      warn_slowpath_fmt("include/linux/netdevice.h",0x10fb,"%s: unknown reg_state %d\n",param_2,
                        uVar4);
      pcVar3 = " (unknown)";
    }
    else {
      pcVar3 = " (unknown)";
    }
    printk("%s%s%s: %pV",param_1,pcVar5,pcVar3,param_3);
  }
  else {
    bVar1 = *(byte *)(param_1 + 1);
    uVar2 = dev_driver_string(iVar6);
    iVar7 = *(int *)(*(int *)(param_2 + 0x2c8) + 0x2c);
    if (iVar7 == 0) {
      iVar7 = *(int *)(*(int *)(param_2 + 0x2c8) + 8);
    }
    if (*param_2 == '\0') {
      pcVar5 = "(unnamed net_device)";
    }
    else {
      pcVar3 = strchr(param_2,0x25);
      pcVar5 = "(unnamed net_device)";
      if (pcVar3 == (char *)0x0) {
        pcVar5 = param_2;
      }
    }
    uVar4 = (uint)(byte)param_2[0x2b0];
    if (uVar4 < 6) {
      pcVar3 = (&PTR_s__uninitialized__c06f7fc8)[uVar4];
    }
    else if (DAT_c0834810 == '\0') {
      DAT_c0834810 = '\x01';
      warn_slowpath_fmt("include/linux/netdevice.h",0x10fb,"%s: unknown reg_state %d\n",param_2,
                        uVar4);
      pcVar3 = " (unknown)";
    }
    else {
      pcVar3 = " (unknown)";
    }
    dev_printk_emit(bVar1 - 0x30,iVar6,"%s %s %s%s: %pV",uVar2,iVar7,pcVar5,pcVar3,param_3);
  }
  return;
}
