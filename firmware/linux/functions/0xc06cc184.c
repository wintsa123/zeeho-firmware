// 功能：默认设备退出处理：持 rtnl_lock 遍历该 net 的设备链表，跳过带 rtnl_link_ops 或处于 netns_local 状态的设备；对剩余设备生成 dev<ifindex> 名字(与 init_net 冲突时改用 dev%d 模板)，调用 dev_change_net_namespace 把设备迁到 init_net(DAT_c082e2c8)；迁移失败 printk 错误并 software_udf；遍历完 rtnl_unlock 返回。
// 名称：default_device_exit
// 地址：0xc06cc184
// 组件：Linux
// 反编译器：Ghidra 12.2

void default_device_exit(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char acStack_38 [20];

  rtnl_lock();
  piVar4 = *(int **)(param_1 + 0xa0);
  piVar2 = (int *)*piVar4;
  do {
    if ((int *)(param_1 + 0xa0) == piVar4) {
      rtnl_unlock();
      return;
    }
    if (((piVar4[0x15] & 0x2000U) == 0) && (piVar4[0xf8] == 0)) {
      snprintf(acStack_38,0x10,"dev%d",piVar4[0x23]);
      iVar3 = __dev_get_by_name(&DAT_c082e2c8,acStack_38);
      if (iVar3 != 0) {
        snprintf(acStack_38,0x10,"dev%%d");
      }
      iVar3 = dev_change_net_namespace(piVar4 + -0xd,&DAT_c082e2c8,acStack_38);
      if (iVar3 != 0) {
        printk(&DAT_c0784074,"default_device_exit",piVar4 + -0xd,iVar3);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06cc224);
        (*pcVar1)();
      }
    }
    piVar4 = piVar2;
    piVar2 = (int *)*piVar2;
  } while( true );
}
