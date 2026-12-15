// 功能：在 RTNL 保护下应用设备 flags 变更：更新 IFF_UP 并开关设备，处理 PROMISC/ALLMULTI 与标志位变化，刷新 rx_mode 并返回错误。
// 名称：__dev_change_flags
// 地址：0xc0629588
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __dev_change_flags(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;

  uVar7 = *(uint *)(param_1 + 0x140);
  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/dev.c",0x194c);
    dump_stack();
  }
  uVar6 = uVar7 ^ param_2;
  *(uint *)(param_1 + 0x140) = *(uint *)(param_1 + 0x140) & 0x70f5b | param_2 & 0xf0a4;
  if (((int)(uVar6 << 0x13) < 0) &&
     (pcVar5 = *(code **)(*(int *)(param_1 + 0x130) + 0x1c), pcVar5 != (code *)0x0)) {
    (*pcVar5)(param_1,0x1000,param_2 & 0xf0a4,pcVar5,param_4);
  }
  dev_set_rx_mode(param_1);
  uVar2 = 0;
  if ((uVar6 & 1) != 0) {
    pcVar5 = __dev_close;
    if ((uVar7 & 1) == 0) {
      pcVar5 = __dev_open;
    }
    uVar2 = (*(pcVar5 + 1))(param_1);
  }
  uVar4 = *(ushort *)(param_1 + 0x148);
  uVar7 = uVar4 ^ param_2;
  if ((int)(uVar7 << 0x17) < 0) {
    if ((param_2 & 0x100) == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 1;
    }
    *(ushort *)(param_1 + 0x148) = uVar4 ^ 0x100;
    iVar8 = *(int *)(param_1 + 0x140);
    iVar1 = __dev_set_promiscuity(param_1,uVar3,0);
    if ((iVar1 < 0) || (*(int *)(param_1 + 0x140) == iVar8)) {
      uVar4 = *(ushort *)(param_1 + 0x148);
      uVar7 = uVar4 ^ param_2;
    }
    else {
      dev_set_rx_mode(param_1);
      uVar4 = *(ushort *)(param_1 + 0x148);
      uVar7 = uVar4 ^ param_2;
    }
  }
  if ((int)(uVar7 << 0x16) < 0) {
    if ((param_2 & 0x200) == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 1;
    }
    *(ushort *)(param_1 + 0x148) = uVar4 ^ 0x200;
    __dev_set_allmulti(param_1,uVar3,0);
  }
  return uVar2;
}
