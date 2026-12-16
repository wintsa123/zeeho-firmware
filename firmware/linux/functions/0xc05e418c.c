// 功能：serport 行规程接收回调：关中断保护下把 tty 收到的字节送入 serio_interrupt 交由 serio 核心处理。
// 名称：serport_ldisc_receive
// 地址：0xc05e418c
// 组件：Linux
// 反编译器：Ghidra 12.2

void serport_ldisc_receive(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 0x164);
  disableIRQinterrupts();
  if ((*(int *)(iVar3 + 0x14) << 0x1d < 0) && (0 < param_4)) {
    iVar1 = 0;
    puVar2 = (undefined1 *)(param_2 + -1);
    uVar4 = 0;
    do {
      if (param_3 != 0) {
        if (*(char *)(param_3 + iVar1) == '\x02') {
          uVar4 = 4;
        }
        else if (*(char *)(param_3 + iVar1) == '\x03') {
          uVar4 = 2;
        }
        else {
          uVar4 = 0;
        }
      }
      puVar2 = puVar2 + 1;
      iVar1 = iVar1 + 1;
      serio_interrupt(*(undefined4 *)(iVar3 + 0xc),*puVar2,uVar4);
    } while (param_4 != iVar1);
  }
  return;
}
