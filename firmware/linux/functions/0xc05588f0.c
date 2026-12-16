// 功能：阻塞打开 tty_port 直至 carrier 就绪或 CLOCAL：循环检查 hung up、carrier_raised、信号与超时，必要时置 TTY_PORT_BLOCKED，非阻塞模式返回 -EAGAIN
// 名称：tty_port_block_til_ready
// 地址：0xc05588f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int tty_port_block_til_ready(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 ***pppuStack_28;
  undefined4 ***pppuStack_24;

  uStack_34 = 0;
  uStack_30 = *(undefined4 *)(((uint)auStack_38 & 0xffffe000) + 0xc);
  uStack_2c = 0xc043a2f9;
  pppuStack_28 = &pppuStack_28;
  if (*(int *)(param_2 + 0x114) << 0x1e < 0) {
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 4;
    return 0;
  }
  uVar2 = *(uint *)(param_2 + 0x78);
  pppuStack_24 = pppuStack_28;
  if ((*(uint *)(param_3 + 0x1c) & 0x800) == 0) {
    disableIRQinterrupts();
    *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + -1;
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    while( true ) {
      if ((((*(uint *)(param_2 + 0x78) & 0x100f) != 0) && (*(int *)(param_1 + 0x74) << 0x1f < 0)) &&
         (pcVar3 = *(code **)(*(int *)(param_1 + 0x54) + 4), pcVar3 != (code *)0x0)) {
        (*pcVar3)(param_1,1);
      }
      prepare_to_wait(param_1 + 0x60,&uStack_34,1);
      iVar4 = tty_hung_up_p(param_3);
      if ((iVar4 != 0) || (-1 < *(int *)(param_1 + 0x74) << 0x1f)) break;
      iVar4 = 0;
      if ((((uVar2 & 0x800) != 0) || ((code *)**(undefined4 **)(param_1 + 0x54) == (code *)0x0)) ||
         (iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x54))(param_1), iVar1 != 0))
      goto LAB_c0558a1c;
      if (**(int **)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 4) << 0x1f < 0)
      goto LAB_c0558a14;
      tty_unlock(param_2);
      schedule();
      tty_lock(param_2);
    }
    if (*(int *)(param_1 + 0x70) << 0x1f < 0) {
      iVar4 = -0xb;
      goto LAB_c0558a1c;
    }
LAB_c0558a14:
    iVar4 = -0x200;
LAB_c0558a1c:
    finish_wait(param_1 + 0x60,&uStack_34);
    disableIRQinterrupts();
    iVar1 = tty_hung_up_p(param_3);
    if (iVar1 == 0) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    }
    *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + -1;
    if (iVar4 == 0) {
      disableIRQinterrupts();
      *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 4;
      return 0;
    }
  }
  else {
    if (((uVar2 & 0x100f) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 0x54) + 4), pcVar3 != (code *)0x0)) {
      (*pcVar3)(param_1,1);
    }
    disableIRQinterrupts();
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 4;
    iVar4 = 0;
  }
  return iVar4;
}
