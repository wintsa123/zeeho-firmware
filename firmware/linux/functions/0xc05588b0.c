// 功能：对 tty_port 关联的 tty 执行 hangup：取 tty 引用，若存在且未被用户锁定则 tty_hangup，最后释放引用
// 名称：tty_port_tty_hangup
// 地址：0xc05588b0
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_port_tty_hangup(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar3;
  undefined8 uVar4;

  uVar4 = tty_port_tty_get();
  uVar2 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iVar1 = (int)uVar4;
  uVar3 = extraout_r2;
  if ((iVar1 != 0) && ((param_2 == 0 || (-1 < *(int *)(iVar1 + 0x78) << 0x14)))) {
    tty_hangup(iVar1);
    uVar2 = extraout_r1;
    uVar3 = extraout_r2_00;
  }
  tty_kref_put(iVar1,uVar2,uVar3,param_4);
  return;
}
