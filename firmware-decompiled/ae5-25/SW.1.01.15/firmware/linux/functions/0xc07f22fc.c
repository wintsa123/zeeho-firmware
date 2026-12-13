// 功能：功能未能确认；可见对 ip6addrlbl_alloc_constprop_0、__ip6addrlbl_add 的调用。
// 名称：ip6addrlbl_net_init
// 地址：0xc07f22fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ip6addrlbl_net_init(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;

  iVar5 = 0;
  puVar3 = &DAT_c07fcd14;
  uVar4 = 0;
  do {
    uVar1 = ip6addrlbl_alloc_constprop_0(*puVar3,puVar3[1],0,puVar3[2]);
    if (uVar1 < 0xfffff001) {
      uVar2 = __ip6addrlbl_add(uVar1,0);
      if (uVar2 != 0) {
        kfree(uVar1);
      }
    }
    else {
      uVar2 = uVar1;
    }
    iVar5 = iVar5 + 1;
    puVar3 = puVar3 + 3;
    if ((uVar2 != 0) && (uVar4 != 0xfffffff4)) {
      uVar4 = uVar2;
    }
  } while (iVar5 != 10);
  return uVar4;
}
