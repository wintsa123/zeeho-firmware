// 功能：等待 socket 数据：设置等待队列和读等待标志，释放 socket 锁，若接收队列为空则 schedule_timeout，收到数据后重新加 sock 锁并返回是否等到数据。
// 名称：sk_wait_data
// 地址：0xc06192d8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool sk_wait_data(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  int iVar3;
  char in_OV;
  byte in_Q;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ****ppppuStack_20;
  undefined4 ****ppppuStack_1c;

  uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
  uStack_2c = 0;
  ppppuStack_20 = &ppppuStack_20;
  uStack_24 = 0xc043a2f9;
  ppppuStack_1c = ppppuStack_20;
  prepare_to_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c,1);
  iVar2 = *(uint *)(param_1 + 0x50) << 0xe;
  iVar3 = extraout_r1;
  if (iVar2 < 0) {
    iVar3 = (uint)(byte)((iVar2 == 0) << 3 | 0x10U |
                         ((*(uint *)(param_1 + 0x50) & 0x40000) != 0) << 2 | in_OV << 1 | in_Q) <<
            0x1b;
    disableIRQinterrupts();
    *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) = *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) | 2;
  }
  release_sock(param_1,iVar3);
  iVar3 = *(int *)(param_1 + 0x80);
  if (param_1 + 0x7c == iVar3) {
    iVar3 = 0;
  }
  if (iVar3 == param_3) {
    uVar1 = schedule_timeout(*param_2);
    *param_2 = uVar1;
  }
  lock_sock_nested(param_1,0);
  iVar3 = *(int *)(param_1 + 0x80);
  if (param_1 + 0x7c == iVar3) {
    iVar3 = 0;
  }
  if (*(int *)(param_1 + 0x50) << 0xe < 0) {
    disableIRQinterrupts();
    *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) =
         *(uint *)(*(int *)(param_1 + 0xb4) + 0xc) & 0xfffffffd;
  }
  finish_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c);
  return param_3 != iVar3;
}
