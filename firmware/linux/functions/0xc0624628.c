// 功能：构造 bonding 变化信息结构并以事件编号 0x19 调用 netdevice 通知链，向监听者传递 bond 聚合状态变化。
// 名称：netdev_bonding_info_change
// 地址：0xc0624628
// 组件：Linux
// 反编译器：Ghidra 12.2

void netdev_bonding_info_change(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined1 auStack_44 [4];
  undefined4 auStack_40 [11];

  puVar6 = param_2;
  puVar1 = auStack_40;
  do {
    puVar7 = puVar1;
    puVar5 = puVar6;
    puVar6 = puVar5 + 4;
    uVar2 = puVar5[1];
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *puVar7 = *puVar5;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    puVar1 = puVar7 + 4;
  } while (puVar6 != param_2 + 8);
  uVar2 = puVar5[5];
  puVar7[4] = *puVar6;
  puVar7[5] = uVar2;
  call_netdevice_notifiers_info(0x19,param_1,auStack_44);
  return;
}
