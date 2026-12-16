// 功能：为网络命名空间初始化 IPv6 地址配置：拷贝 all/default 两套配置模板并分别注册 sysctl 表，失败时释放拷贝。
// 名称：addrconf_init_net
// 地址：0xc07f20b0
// 组件：Linux
// 反编译器：Ghidra 12.2

int addrconf_init_net(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = kmemdup(&DAT_c0802fe4,0xb4,0x24000c0);
  if (iVar1 == 0) {
    iVar3 = -0xc;
  }
  else {
    iVar2 = kmemdup(&DAT_c0803098,0xb4,0x24000c0);
    if (iVar2 == 0) {
      iVar3 = -0xc;
    }
    else {
      *(undefined1 *)(iVar2 + 0x94) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 1;
      *(undefined4 *)(iVar2 + 0x74) = 0;
      *(undefined1 *)(iVar1 + 0x94) = 0;
      *(int *)(param_1 + 0x324) = iVar1;
      *(int *)(param_1 + 0x328) = iVar2;
      iVar3 = __addrconf_sysctl_register(param_1,"all",0,iVar1);
      if (-1 < iVar3) {
        iVar3 = __addrconf_sysctl_register(param_1,"default",0,iVar2);
        if (-1 < iVar3) {
          return 0;
        }
        __addrconf_sysctl_unregister(iVar1);
      }
      kfree(iVar2);
    }
    kfree(iVar1);
  }
  return iVar3;
}
