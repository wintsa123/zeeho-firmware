// 功能：netdev sysfs 属性写入通用辅助：检查 CAP_NET_ADMIN 能力、用 kstrtoul 解析无符号长整型、获取 rtnl 锁并确认设备已注册，然后调用传入的 setter 回调把值应用到 net_device，成功返回写入长度。
// 名称：netdev_store.constprop.0
// 地址：0xc063b758
// 组件：Linux
// 反编译器：Ghidra 12.2

int netdev_store_constprop_0(int param_1,undefined4 param_2,int param_3,code *param_4)

{
  int iVar1;
  uint *puVar2;
  undefined1 auStack_20 [4];
  undefined4 uStack_1c;

  iVar1 = ns_capable(DAT_c082e2f8,0xc);
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = _kstrtoul(param_2,0,&uStack_1c);
    if (iVar1 == 0) {
      iVar1 = rtnl_trylock();
      if (iVar1 != 0) {
        iVar1 = 0;
        if (*(byte *)(param_1 + -0x18) < 2) {
          iVar1 = (*param_4)(param_1 + -0x2c8,uStack_1c);
          if (iVar1 == 0) {
            iVar1 = param_3;
          }
          else {
          }
        }
        rtnl_unlock();
        return iVar1;
      }
      puVar2 = *(uint **)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 4);
      disableIRQinterrupts();
      *puVar2 = *puVar2 | 1;
      iVar1 = -0x201;
    }
  }
  return iVar1;
}
