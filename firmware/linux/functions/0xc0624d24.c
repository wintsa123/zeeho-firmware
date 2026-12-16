// 功能：设置真实发送队列数：校验值大于 0 且不超过分配队列数，注册态下要求持 RTNL 并告警，调用 netdev_queue_update_kobjects 更新 sysfs，检查流量分类映射越界，减少队列时 synchronize_net 后 qdisc_reset 清理多余队列。
// 名称：netif_set_real_num_tx_queues
// 地址：0xc0624d24
// 组件：Linux
// 反编译器：Ghidra 12.2

int netif_set_real_num_tx_queues(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_28;

  if ((param_2 == 0) || (*(uint *)(param_1 + 0x22c) < param_2)) {
    iVar4 = -0x16;
  }
  else if (*(byte *)(param_1 + 0x2b0) - 1 < 2) {
    uVar5 = *(uint *)(param_1 + 0x230);
    uStack_28 = param_4;
    iVar4 = rtnl_is_locked();
    if (iVar4 == 0) {
      printk(&DAT_c0783e04,"net/core/dev.c",0x8ba);
      dump_stack();
    }
    iVar4 = netdev_queue_update_kobjects(param_1,*(undefined4 *)(param_1 + 0x230),param_2);
    if (iVar4 == 0) {
      if (*(char *)(param_1 + 0x41e) != '\0') {
        if (param_2 < (uint)*(ushort *)(param_1 + 0x422) + (uint)*(ushort *)(param_1 + 0x420)) {
          printk(&DAT_c07840c4);
          *(undefined1 *)(param_1 + 0x41e) = 0;
        }
        else {
          pbVar3 = (byte *)(param_1 + 0x460);
          do {
            pbVar1 = pbVar3 + (-0x45f - param_1);
            pbVar3 = pbVar3 + 1;
            iVar2 = param_1 + (uint)*pbVar3 * 4;
            if ((param_2 < (uint)*(ushort *)(iVar2 + 0x422) + (uint)*(ushort *)(iVar2 + 0x420)) &&
               (printk(&DAT_c0784130,pbVar1), *(char *)(param_1 + 0x41e) != '\0')) {
              *pbVar3 = 0;
            }
          } while ((byte *)(param_1 + 0x46f) != pbVar3);
        }
      }
      *(uint *)(param_1 + 0x230) = param_2;
      if (param_2 < uVar5) {
        synchronize_net();
        uVar5 = *(uint *)(param_1 + 0x22c);
        if (param_2 < uVar5) {
          iVar2 = param_2 * 0x78;
          do {
            if (*(int *)(*(int *)(param_1 + 0x228) + iVar2 + 4) != 0) {
              *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) =
                   *(int *)(((uint)&uStack_28 & 0xffffe000) + 4) + 0x200;
              qdisc_reset();
              __local_bh_enable_ip(0xc0624da2,0x200);
              uVar5 = *(uint *)(param_1 + 0x22c);
            }
            param_2 = param_2 + 1;
            iVar2 = iVar2 + 0x78;
          } while (param_2 < uVar5);
        }
      }
    }
  }
  else {
    *(uint *)(param_1 + 0x230) = param_2;
    iVar4 = 0;
  }
  return iVar4;
}
