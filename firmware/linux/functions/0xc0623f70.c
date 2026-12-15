// 功能：应用内核启动参数中的网络设备设置：遍历 dev_boot_setup 表，按名称 strcmp 匹配当前设备，将保存的 irq、base_addr、mem_start、mem_end 写入 net_device，命中返回 1，否则 0。
// 名称：netdev_boot_setup_check
// 地址：0xc0623f70
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 netdev_boot_setup_check(char *param_1)

{
  int iVar1;
  byte *__s2;

  __s2 = &DAT_c084bf8c;
  while (((*__s2 & 0xdf) == 0 || (iVar1 = strcmp(param_1,(char *)__s2), iVar1 != 0))) {
    __s2 = __s2 + 0x20;
    if (__s2 == (byte *)0xc084c08c) {
      return 0;
    }
  }
  *(uint *)(param_1 + 0x28) = (uint)__s2[0x1a];
  *(uint *)(param_1 + 0x24) = (uint)*(ushort *)(__s2 + 0x18);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(__s2 + 0x10);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(__s2 + 0x14);
  return 1;
}
