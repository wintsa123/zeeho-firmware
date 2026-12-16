// 功能：检查并处理磁盘事件：读取清除事件位，为 MEDIA_CHANGE/EJECT_REQUEST 发送带环境变量的 uevent，并重排下次轮询。
// 名称：disk_check_events
// 地址：0xc0524640
// 组件：Linux
// 反编译器：Ghidra 12.2

void disk_check_events(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *apcStack_24 [3];

  iVar3 = *(int *)(param_1 + 8);
  uVar4 = *param_2;
  apcStack_24[1] = (char *)0x0;
  apcStack_24[0] = (char *)0x0;
  apcStack_24[2] = (char *)0x0;
  uVar1 = (**(code **)(*(int *)(iVar3 + 0x208) + 0x18))(iVar3,uVar4);
  disableIRQinterrupts();
  *param_2 = *param_2 & ~uVar4;
  iVar2 = disk_events_poll_jiffies(iVar3);
  if (*(int *)(param_1 + 0x18) == 0 && iVar2 != 0) {
    queue_delayed_work_on(1,DAT_c0800854,param_1 + 0x28,iVar2);
  }
  enableIRQinterrupts();
  uVar1 = *(uint *)(iVar3 + 0x30) & uVar1;
  if ((uVar1 & 1) == 0) {
    iVar2 = 0;
    if (-1 < (int)(uVar1 << 0x1e)) {
      return;
    }
  }
  else {
    apcStack_24[0] = "DISK_MEDIA_CHANGE=1";
    if (-1 < (int)(uVar1 << 0x1e)) goto LAB_c05246be;
    iVar2 = 1;
  }
  apcStack_24[iVar2] = "DISK_EJECT_REQUEST=1";
LAB_c05246be:
  kobject_uevent_env(iVar3 + 0x70,2,apcStack_24);
  return;
}
