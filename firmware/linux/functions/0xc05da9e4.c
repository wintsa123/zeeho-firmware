// 功能：gserial 读完成回调：把请求挂回读完成链表，关中断置位端口标志并调度 RX tasklet 将数据推送到 tty 层。
// 名称：gs_read_complete
// 地址：0xc05da9e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void gs_read_complete(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  iVar1 = *param_1;
  piVar3 = *(int **)(iVar1 + 0xc4);
  *(int *)(iVar1 + 0xc4) = param_2 + 0x24;
  *(int *)(param_2 + 0x24) = iVar1 + 0xc0;
  *(int **)(param_2 + 0x28) = piVar3;
  *piVar3 = param_2 + 0x24;
  disableIRQinterrupts();
  uVar4 = *(uint *)(iVar1 + 0xd0);
  uVar2 = uVar4 | 1;
  *(uint *)(iVar1 + 0xd0) = uVar2;
  if ((int)(uVar4 << 0x1f) < 0) {
    return;
  }
  __tasklet_schedule(iVar1 + 0xcc,uVar2,
                     (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b)
  ;
  return;
}
