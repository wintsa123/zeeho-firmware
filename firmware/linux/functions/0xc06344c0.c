// 功能：按 rtnl_link_ops 创建 net_device：根据 ops->get_link_net 或 dev->rtnl_link_ops 确定 txqs/rxqs，调用 alloc_netdev_mqs 分配并初始化名字空间、名字、地址长度、ops 指针，设置 operstate/group 后返回。
// 名称：rtnl_create_link
// 地址：0xc06344c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtnl_create_link(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                    int param_5)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_5 + 0x7c) == 0) {
    if (*(code **)(param_4 + 0x3c) != (code *)0x0) {
      iVar3 = (**(code **)(param_4 + 0x3c))();
      iVar2 = *(int *)(param_5 + 0x80);
      goto joined_r0xc063459e;
    }
    if (*(int *)(param_5 + 0x80) != 0) {
      iVar2 = *(int *)(*(int *)(param_5 + 0x80) + 4);
      iVar3 = 1;
      goto LAB_c06344ea;
    }
    if (*(code **)(param_4 + 0x40) != (code *)0x0) {
      iVar2 = (**(code **)(param_4 + 0x40))();
      iVar3 = 1;
      goto LAB_c06344ea;
    }
    iVar3 = 1;
    iVar2 = 1;
LAB_c0634502:
    iVar2 = alloc_netdev_mqs(*(undefined4 *)(param_4 + 0xc),param_2,param_3,
                             *(undefined4 *)(param_4 + 0x10),iVar3,iVar2);
    if (iVar2 == 0) {
      iVar2 = -0xc;
    }
    else {
      *(int *)(iVar2 + 0x414) = param_4;
      *(undefined2 *)(iVar2 + 0x2b2) = 1;
      if (*(int *)(param_5 + 0x10) != 0) {
        *(undefined4 *)(iVar2 + 0x150) = *(undefined4 *)(*(int *)(param_5 + 0x10) + 4);
      }
      puVar1 = *(ushort **)(param_5 + 4);
      if (puVar1 != (ushort *)0x0) {
        mmiocpy(*(void **)(iVar2 + 0x1d8),puVar1 + 2,*puVar1 - 4);
        *(undefined1 *)(iVar2 + 0x17e) = 3;
      }
      puVar1 = *(ushort **)(param_5 + 8);
      if (puVar1 != (ushort *)0x0) {
        mmiocpy((void *)(iVar2 + 0x200),puVar1 + 2,*puVar1 - 4);
      }
      if (*(int *)(param_5 + 0x34) != 0) {
        *(undefined4 *)(iVar2 + 0x278) = *(undefined4 *)(*(int *)(param_5 + 0x34) + 4);
      }
      if (*(int *)(param_5 + 0x40) != 0) {
        set_operstate(iVar2,*(undefined1 *)(*(int *)(param_5 + 0x40) + 4));
      }
      if (*(int *)(param_5 + 0x44) != 0) {
        *(undefined1 *)(iVar2 + 0x14d) = *(undefined1 *)(*(int *)(param_5 + 0x44) + 4);
      }
      if (*(int *)(param_5 + 0x6c) != 0) {
        dev_set_group(iVar2,*(undefined4 *)(*(int *)(param_5 + 0x6c) + 4));
        return iVar2;
      }
    }
  }
  else {
    iVar2 = *(int *)(param_5 + 0x80);
    iVar3 = *(int *)(*(int *)(param_5 + 0x7c) + 4);
joined_r0xc063459e:
    if (iVar2 == 0) {
      if (*(code **)(param_4 + 0x40) != (code *)0x0) {
        iVar2 = (**(code **)(param_4 + 0x40))();
        goto LAB_c06344e4;
      }
      if (iVar3 - 1U < 0x1000) {
        iVar2 = 1;
        goto LAB_c0634502;
      }
    }
    else {
      iVar2 = *(int *)(iVar2 + 4);
LAB_c06344e4:
      if (iVar3 - 1U < 0x1000) {
LAB_c06344ea:
        if (iVar2 - 1U < 0x1000) goto LAB_c0634502;
      }
    }
    iVar2 = -0x16;
  }
  return iVar2;
}
