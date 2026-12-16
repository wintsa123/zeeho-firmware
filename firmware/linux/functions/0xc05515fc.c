// 功能：初始化 tty 的 termios 结构：优先从 driver->termios 表按 index 复制，否则复制 driver 默认 termios 及 winsize 等初始值
// 名称：tty_init_termios
// 地址：0xc05515fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_init_termios(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;

  iVar4 = *(int *)(param_1 + 0xc);
  if ((*(int *)(iVar4 + 0x58) << 0x1e < 0) ||
     (puVar5 = *(undefined4 **)(*(int *)(iVar4 + 0x6c) + *(int *)(param_1 + 0x14) * 4),
     puVar5 == (undefined4 *)0x0)) {
    uVar1 = *(undefined4 *)(iVar4 + 0x30);
    uVar2 = *(undefined4 *)(iVar4 + 0x34);
    uVar3 = *(undefined4 *)(iVar4 + 0x38);
    *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(iVar4 + 0x2c);
    *(undefined4 *)(param_1 + 0x74) = uVar1;
    *(undefined4 *)(param_1 + 0x78) = uVar2;
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    uVar1 = *(undefined4 *)(iVar4 + 0x40);
    uVar2 = *(undefined4 *)(iVar4 + 0x44);
    uVar3 = *(undefined4 *)(iVar4 + 0x48);
    *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(iVar4 + 0x3c);
    *(undefined4 *)(param_1 + 0x84) = uVar1;
    *(undefined4 *)(param_1 + 0x88) = uVar2;
    *(undefined4 *)(param_1 + 0x8c) = uVar3;
    uVar1 = *(undefined4 *)(iVar4 + 0x50);
    uVar2 = *(undefined4 *)(iVar4 + 0x54);
    *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(iVar4 + 0x4c);
    *(undefined4 *)(param_1 + 0x94) = uVar1;
    *(undefined4 *)(param_1 + 0x98) = uVar2;
  }
  else {
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)(param_1 + 0x70) = *puVar5;
    *(undefined4 *)(param_1 + 0x74) = uVar1;
    *(undefined4 *)(param_1 + 0x78) = uVar2;
    *(undefined4 *)(param_1 + 0x7c) = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    *(undefined4 *)(param_1 + 0x80) = puVar5[4];
    *(undefined4 *)(param_1 + 0x84) = uVar1;
    *(undefined4 *)(param_1 + 0x88) = uVar2;
    *(undefined4 *)(param_1 + 0x8c) = uVar3;
    uVar1 = puVar5[9];
    uVar2 = puVar5[10];
    *(undefined4 *)(param_1 + 0x90) = puVar5[8];
    *(undefined4 *)(param_1 + 0x94) = uVar1;
    *(undefined4 *)(param_1 + 0x98) = uVar2;
    *(undefined1 *)(param_1 + 0x80) = *(undefined1 *)(iVar4 + 0x3c);
  }
  uVar1 = tty_termios_input_baud_rate(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  uVar1 = tty_termios_baud_rate(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  return;
}
