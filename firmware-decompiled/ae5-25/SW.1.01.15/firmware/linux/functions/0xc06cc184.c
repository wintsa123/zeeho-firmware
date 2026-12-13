// 功能：功能未能确认；可见对 rtnl_lock、rtnl_unlock 的调用。
// 名称：default_device_exit
// 地址：0xc06cc184
// 组件：Linux
// 反编译器：Ghidra 12.2

void default_device_exit(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  char acStack_38 [20];

  rtnl_lock();
  piVar4 = *(int **)(param_1 + 0xa0);
  piVar2 = (int *)*piVar4;
  do {
    if ((int *)(param_1 + 0xa0) == piVar4) {
      rtnl_unlock();
      return;
    }
    if (((piVar4[0x15] & 0x2000U) == 0) && (piVar4[0xf8] == 0)) {
      snprintf(acStack_38,0x10,"dev%d",piVar4[0x23]);
      iVar3 = __dev_get_by_name(&DAT_c082e2c8,acStack_38);
      if (iVar3 != 0) {
        snprintf(acStack_38,0x10,"dev%%d");
      }
      iVar3 = dev_change_net_namespace(piVar4 + -0xd,&DAT_c082e2c8,acStack_38);
      if (iVar3 != 0) {
        printk(&DAT_c0784074,"default_device_exit",piVar4 + -0xd,iVar3);
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(2,0xc06cc224);
        (*pcVar1)();
      }
    }
    piVar4 = piVar2;
    piVar2 = (int *)*piVar2;
  } while( true );
}
