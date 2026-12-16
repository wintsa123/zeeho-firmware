// 功能：把IPv4组播地址从设备硬件多播过滤表删除：arp_mc_map映射MAC后dev_mc_del。
// 名称：ip_mc_filter_del
// 地址：0xc067bbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_mc_filter_del(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [32];

  uVar2 = *param_1;
  iVar1 = arp_mc_map(param_2,auStack_28,uVar2,0);
  if (iVar1 == 0) {
    dev_mc_del(uVar2,auStack_28);
    return;
  }
  return;
}
