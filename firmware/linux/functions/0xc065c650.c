// 功能：切换 TCP 套接字状态并维护各状态的连接计数、内存记账与状态统计，必要时更新 socket 的错误/关闭标记。
// 名称：tcp_set_state
// 地址：0xc065c650
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tcp_set_state(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  byte in_Q;

  uVar2 = (uint)*(byte *)(param_1 + 0x12);
  if (param_2 == 1) {
    if (uVar2 != 1) {
      disableIRQinterrupts();
      _DAT_00000024 = _DAT_00000024 + 1;
      *(undefined1 *)(param_1 + 0x12) = 1;
      return;
    }
    goto LAB_c065c69e;
  }
  if (param_2 == 7) {
    bVar4 = uVar2 != 0;
    bVar5 = SBORROW4(uVar2,1);
    iVar1 = uVar2 - 1;
    bVar3 = uVar2 == 1;
    if (!bVar3) {
      bVar4 = 7 < uVar2;
      bVar5 = SBORROW4(uVar2,8);
      iVar1 = uVar2 - 8;
    }
    if (bVar3 || uVar2 == 8) {
      disableIRQinterrupts();
      iRam00000020 = iRam00000020 + 1;
      (**(code **)(*(int *)(param_1 + 0x20) + 0x44))
                (param_1,(uint)(byte)((iVar1 < 0) << 4 | (bVar3 || uVar2 == 8) << 3 | bVar4 << 2 |
                                      bVar5 << 1 | in_Q) << 0x1b);
      if ((*(int *)(param_1 + 0x288) == 0) || (*(char *)(param_1 + 0xe0) < '\0')) goto LAB_c065c69a;
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x20) + 0x44))();
      if ((*(int *)(param_1 + 0x288) == 0) || (*(char *)(param_1 + 0xe0) < '\0')) goto LAB_c065c69e;
    }
    inet_put_port(param_1);
  }
LAB_c065c69a:
  if (uVar2 == 1) {
    disableIRQinterrupts();
    _DAT_00000024 = _DAT_00000024 + -1;
    *(char *)(param_1 + 0x12) = (char)param_2;
    return;
  }
LAB_c065c69e:
  *(char *)(param_1 + 0x12) = (char)param_2;
  return;
}
