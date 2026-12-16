// 功能：创建并注册 USB Ethernet 网卡（命名版本）：alloc_etherdev_mqs 分配 netdev 与私有数据，初始化队列链表和 MAC 字段，解析设备/主机以太网地址并写入，记录驱动信息，register_netdev 注册网卡、netif_carrier_off 置链路断开；成功后保存全局 _DAT_c084a9f0，失败 free_netdev 返回错误指针。
// 名称：gether_setup_name.part.0
// 地址：0xc05e0378
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * gether_setup_name_part_0(int param_1,undefined4 *param_2,char *param_3,undefined4 param_4)

{
  char *param0;
  int iVar1;
  char *pcVar2;
  int iVar3;

  param0 = (char *)alloc_etherdev_mqs(0x60,1,1,param_4,param_4);
  if (param0 == (char *)0x0) {
    return &DAT_fffffff4;
  }
  *(char **)(param0 + 0x4c0) = param0 + 0x4c0;
  *(char **)(param0 + 0x4c4) = param0 + 0x4c0;
  param0[0x4a8] = '\0';
  param0[0x4a9] = '\0';
  param0[0x4aa] = '\0';
  param0[0x4ab] = '\0';
  *(char **)(param0 + 0x48c) = param0 + 0x48c;
  *(char **)(param0 + 0x490) = param0 + 0x48c;
  param0[0x4c8] = 'M';
  param0[0x4c9] = '\v';
  param0[0x4ca] = '^';
  param0[0x4cb] = -0x40;
  *(char **)(param0 + 0x494) = param0 + 0x494;
  param0[0x4bc] = -0x20;
  param0[0x4bd] = -1;
  param0[0x4be] = -1;
  param0[0x4bf] = -1;
  *(char **)(param0 + 0x498) = param0 + 0x494;
  *(char **)(param0 + 0x4a0) = param0 + 0x4a0;
  iVar3 = param_1 + 0x38;
  *(char **)(param0 + 0x4a4) = param0 + 0x4a0;
  param0[0x4ac] = '\x05';
  param0[0x4ad] = '\0';
  param0[0x4ae] = '\0';
  param0[0x4af] = '\0';
  *(char **)(param0 + 0x484) = param0;
  snprintf(param0,0x10,"%s%%d",param_3);
  iVar1 = get_ether_addr(_DAT_c084aa1c,*(undefined4 *)(param0 + 0x1d8));
  if (iVar1 == 0) {
    iVar1 = get_ether_addr(_DAT_c084aa20,param0 + 0x4d2);
  }
  else {
    dev_warn(iVar3,"using random %s ethernet address\n",&DAT_c075720c);
    iVar1 = get_ether_addr(_DAT_c084aa20,param0 + 0x4d2);
  }
  if (iVar1 != 0) {
    dev_warn(iVar3,"using random %s ethernet address\n",&DAT_c0778cd4);
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param0 + 0x4d2);
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(param0 + 0x4d6);
  }
  *(int *)(param0 + 0x488) = param_1;
  *(int *)(param0 + 0x2c8) = iVar3;
  *(undefined **)(param0 + 0x130) = &DAT_c06f2648;
  *(undefined **)(param0 + 0x134) = &DAT_c06f2744;
  *(undefined **)(param0 + 0x2f8) = &DAT_c082ab0c;
  pcVar2 = (char *)register_netdev(param0);
  if ((int)pcVar2 < 0) {
    dev_printk(&DAT_c0753818,iVar3,"register_netdev failed, %d\n",pcVar2);
    free_netdev(param0);
  }
  else {
    printk(&DAT_c07795c8,*(undefined4 *)(param0 + 0x484),*(undefined4 *)(param0 + 0x1d8));
    pcVar2 = param0 + 0x480;
    printk(&DAT_c07795d8,*(undefined4 *)(param0 + 0x484),param0 + 0x4d2);
    netif_carrier_off(param0);
    _DAT_c084a9f0 = pcVar2;
  }
  return pcVar2;
}
