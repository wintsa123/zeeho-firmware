// 功能：gserial 解除流控：若端口打开，则关中断置位标志并调度 RX tasklet 继续接收，同时打印端口号日志。
// 名称：gs_unthrottle
// 地址：0xc05daa48
// 组件：Linux
// 反编译器：Ghidra 12.2

void gs_unthrottle(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar4 = *(int *)(param_1 + 0x168);
  disableIRQinterrupts();
  if (*(int *)(iVar4 + 0xa8) != 0) {
    disableIRQinterrupts();
    uVar2 = *(uint *)(iVar4 + 0xd0);
    uVar1 = uVar2 | 1;
    *(uint *)(iVar4 + 0xd0) = uVar1;
    iVar3 = uVar2 << 0x1f;
    if (-1 < iVar3) {
      __tasklet_schedule(iVar4 + 0xcc,uVar1,
                         (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) <<
                         0x1b,iVar3,param_4);
    }
    printk(&DAT_c0777d9c,*(undefined1 *)(iVar4 + 0xad));
  }
  return;
}
