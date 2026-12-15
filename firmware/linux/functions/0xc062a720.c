// 功能：设置网卡链路参数：优先走 set_link_ksettings，若仅实现旧 set_settings 则先把 legacy 结构转换为 link_ksettings 再调用，并检查 RTNL 锁。
// 名称：ethtool_set_settings
// 地址：0xc062a720
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ethtool_set_settings(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  code *pcVar6;
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [44];
  undefined4 auStack_58 [3];
  undefined1 uStack_49;

  iVar1 = rtnl_is_locked();
  if (iVar1 == 0) {
    printk(&DAT_c0783e04,"net/core/ethtool.c",0x32f);
    dump_stack();
  }
  puVar5 = *(undefined1 **)(((uint)auStack_88 & 0xffffe000) + 8);
  puVar3 = (undefined1 *)(param_2 + 0x2c);
  puVar4 = puVar3;
  if (param_2 < 0xffffffd4) {
    puVar4 = puVar3 + (-1 - (int)puVar5);
  }
  if (param_2 < 0xffffffd4 && puVar3 <= puVar5) {
    puVar5 = (undefined1 *)0x0;
  }
  if (puVar5 == (undefined1 *)0x0) {
    iVar1 = arm_copy_from_user(auStack_84,param_2,0x2c);
    puVar4 = auStack_84;
    puVar3 = puVar4 + (0x2c - iVar1);
    if (iVar1 == 0) {
      if (*(int *)(*(int *)(param_1 + 0x134) + 0xd0) == 0) {
        pcVar6 = *(code **)(*(int *)(param_1 + 0x134) + 4);
        if (pcVar6 == (code *)0x0) {
          return 0xffffffa1;
        }
        uVar2 = (*pcVar6)(param_1,auStack_84);
        return uVar2;
      }
      iVar1 = convert_legacy_settings_to_link_ksettings(auStack_58,auStack_84);
      if (iVar1 == 0) {
        return 0xffffffea;
      }
      auStack_58[0] = 0x4d;
      uStack_49 = 2;
      uVar2 = (**(code **)(*(int *)(param_1 + 0x134) + 0xd0))(param_1,auStack_58);
      return uVar2;
    }
  }
  else {
    puVar3 = auStack_84;
    iVar1 = 0x2c;
  }
  __memzero(puVar3,iVar1,puVar4);
  return 0xfffffff2;
}
