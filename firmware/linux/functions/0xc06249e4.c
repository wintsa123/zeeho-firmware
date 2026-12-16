// 功能：注销 netdevice_notifier。
// 名称：unregister_netdevice_notifier
// 地址：0xc06249e4
// 组件：Linux
// 反编译器：Ghidra 12.2

int unregister_netdevice_notifier(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *apuStack_24 [2];

  rtnl_lock();
  iVar2 = raw_notifier_chain_unregister(0xc084c08c,param_1);
  puVar1 = DAT_c082eba8;
  if (iVar2 == 0) {
    for (; (undefined4 **)puVar1 != &DAT_c082eba8; puVar1 = (undefined4 *)*puVar1) {
      for (puVar3 = (undefined4 *)puVar1[0x22]; puVar1 + 0x22 != puVar3;
          puVar3 = (undefined4 *)*puVar3) {
        puVar4 = puVar3 + -0xd;
        if ((int)(puVar3[0x43] << 0x1f) < 0) {
          apuStack_24[0] = puVar4;
          (*(code *)*param_1)(param_1,9,apuStack_24);
          apuStack_24[0] = puVar4;
          (*(code *)*param_1)(param_1,2,apuStack_24);
        }
        apuStack_24[0] = puVar4;
        (*(code *)*param_1)(param_1,6,apuStack_24);
      }
    }
  }
  rtnl_unlock();
  return iVar2;
}
