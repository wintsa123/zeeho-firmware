// 功能：向 PS/2 设备发送单字节命令并等待应答：关中断写入命令，按超时等待 ACK，处理超时/错误。
// 名称：ps2_sendbyte
// 地址：0xc05e43c8
// 组件：Linux
// 反编译器：Ghidra 12.2

int ps2_sendbyte(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_24 [20];

  disableIRQinterrupts();
  *(undefined1 *)((int)param_1 + 0x25) = 1;
  param_1[6] = param_1[6] | 1;
  enableIRQinterrupts();
  if ((*(code **)(*param_1 + 0xcc) != (code *)0x0) &&
     (iVar1 = (**(code **)(*param_1 + 0xcc))(), iVar1 == 0)) {
    iVar1 = __msecs_to_jiffies(param_3);
    uVar2 = param_1[6] & 1U ^ 1;
    if (((param_1[6] & 1U) != 0 || iVar1 != 0) && (iVar1 == 0)) {
      uVar2 = 1;
    }
    if (uVar2 == 0) {
      iVar1 = __msecs_to_jiffies(param_3);
      init_wait_entry(auStack_24,0);
      while( true ) {
        prepare_to_wait_event(param_1 + 4,auStack_24,2);
        uVar2 = param_1[6] & 1U ^ 1;
        if ((param_1[6] & 1U) == 0 && iVar1 == 0) {
          iVar1 = 1;
        }
        else if (iVar1 == 0) {
          uVar2 = 1;
        }
        if (uVar2 != 0) break;
        iVar1 = schedule_timeout(iVar1);
      }
      finish_wait(param_1 + 4,auStack_24);
    }
  }
  disableIRQinterrupts();
  param_1[6] = param_1[6] & 0xfffffffe;
  enableIRQinterrupts();
  return -(uint)*(byte *)((int)param_1 + 0x25);
}
