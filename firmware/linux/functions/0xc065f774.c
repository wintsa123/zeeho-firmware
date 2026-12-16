// 功能：让 TCP 进入快速恢复：保存恢复点 snd_nxt/retransmit，初始化 snd_ssthresh 与恢复标志并设置恢复窗口。
// 名称：tcp_enter_recovery
// 地址：0xc065f774
// 组件：Linux
// 反编译器：Ghidra 12.2

void tcp_enter_recovery(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;

  if (*(byte *)(param_1 + 0x464) >> 4 == 0) {
    iVar1 = 0x1e;
  }
  else {
    iVar1 = 0x1f;
  }
  disableIRQinterrupts();
  *(int *)(iVar1 * 4) = *(int *)(iVar1 * 4) + 1;
  iVar1 = *(int *)(param_1 + 0x43c);
  *(undefined4 *)(param_1 + 0x538) = 0;
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  *(undefined4 *)(param_1 + 0x544) = *(undefined4 *)(param_1 + 0x398);
  *(int *)(param_1 + 0x548) = iVar1;
  if ((1 << (*(byte *)(param_1 + 0x2d4) & 0x3f) & 0xcU) == 0) {
    uVar3 = *(uint *)(param_1 + 0x470);
    if (param_2 == 0) {
      uVar5 = (uVar3 >> 2) + (uVar3 >> 1);
      if (uVar5 < *(uint *)(param_1 + 0x46c)) {
        uVar5 = *(uint *)(param_1 + 0x46c);
      }
      *(uint *)(param_1 + 0x538) = uVar5;
    }
    *(uint *)(param_1 + 0x484) = uVar3;
    *(undefined4 *)(param_1 + 0x53c) = *(undefined4 *)(param_1 + 900);
    *(undefined4 *)(param_1 + 0x408) = 0;
    *(undefined4 *)(param_1 + 0x474) = 0;
    *(undefined4 *)(param_1 + 0x488) = 0;
    *(undefined4 *)(param_1 + 0x48c) = 0;
    uVar2 = (**(code **)(*(int *)(param_1 + 0x2c8) + 0x18))(param_1);
    if ((int)((uint)*(byte *)(param_1 + 0x44a) << 0x1f) < 0) {
      *(byte *)(param_1 + 0x44a) = *(byte *)(param_1 + 0x44a) | 2;
    }
    *(undefined4 *)(param_1 + 0x46c) = uVar2;
  }
  pcVar4 = *(code **)(*(int *)(param_1 + 0x2c8) + 0x20);
  if (pcVar4 != (code *)0x0) {
    (*pcVar4)(param_1,3);
  }
  *(byte *)(param_1 + 0x2d4) = *(byte *)(param_1 + 0x2d4) & 0xc0 | 3;
  return;
}
