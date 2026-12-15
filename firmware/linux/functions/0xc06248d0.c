// 功能：注册 netdevice_notifier。
// 名称：register_netdevice_notifier
// 地址：0xc06248d0
// 组件：Linux
// 反编译器：Ghidra 12.2

int register_netdevice_notifier(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int *piStack_24;

  rtnl_lock();
  iVar1 = raw_notifier_chain_register(0xc084c08c,param_1);
  if (((iVar1 == 0) && (DAT_c082eecc == 0)) &&
     (puVar4 = DAT_c082eba8, (undefined4 **)DAT_c082eba8 != &DAT_c082eba8)) {
    do {
      for (puVar3 = (undefined4 *)puVar4[0x22]; puVar4 + 0x22 != puVar3;
          puVar3 = (undefined4 *)*puVar3) {
        piVar6 = puVar3 + -0xd;
        piStack_24 = piVar6;
        uVar2 = (*(code *)*param_1)(param_1,5,&piStack_24);
        if (1 < (int)(uVar2 & 0xffff7fff)) {
          iVar1 = 1 - (uVar2 & 0xffff7fff);
          puVar4 = DAT_c082eba8;
          if ((undefined4 **)DAT_c082eba8 == &DAT_c082eba8) goto LAB_c0624990;
          goto LAB_c0624940;
        }
        if ((int)(puVar3[0x43] << 0x1f) < 0) {
          piStack_24 = piVar6;
          (*(code *)*param_1)(param_1,1,&piStack_24);
        }
      }
      puVar4 = (undefined4 *)*puVar4;
    } while ((undefined4 **)puVar4 != &DAT_c082eba8);
  }
  goto LAB_c0624998;
LAB_c0624940:
  do {
    for (puVar3 = (undefined4 *)puVar4[0x22]; puVar4 + 0x22 != puVar3;
        puVar3 = (undefined4 *)*puVar3) {
      piVar5 = puVar3 + -0xd;
      if (piVar5 == piVar6) goto LAB_c0624990;
      if ((int)(puVar3[0x43] << 0x1f) < 0) {
        piStack_24 = piVar5;
        (*(code *)*param_1)(param_1,9,&piStack_24);
        piStack_24 = piVar5;
        (*(code *)*param_1)(param_1,2,&piStack_24);
      }
      piStack_24 = piVar5;
      (*(code *)*param_1)(param_1,6,&piStack_24);
    }
    puVar4 = (undefined4 *)*puVar4;
  } while ((undefined4 **)puVar4 != &DAT_c082eba8);
LAB_c0624990:
  raw_notifier_chain_unregister(0xc084c08c,param_1);
LAB_c0624998:
  rtnl_unlock();
  return iVar1;
}
