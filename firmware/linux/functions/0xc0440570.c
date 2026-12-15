// 功能：检查 irq_resend。
// 名称：check_irq_resend
// 地址：0xc0440570
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_irq_resend(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  char cVar5;
  char in_OV;
  char cVar6;
  char cVar7;
  byte in_Q;

  uVar2 = *(uint *)(param_1 + 0x3c);
  uVar3 = *(uint *)(param_1 + 0x40);
  if ((int)(uVar2 << 0x17) < 0) {
    *(uint *)(param_1 + 0x40) = uVar3 & 0xfffffdff;
  }
  else if ((-1 < (int)(uVar3 << 0x19)) && ((int)(uVar3 << 0x16) < 0)) {
    *(uint *)(param_1 + 0x40) = uVar3 & 0xfffffdff | 0x40;
    pcVar4 = *(code **)(*(int *)(param_1 + 0x20) + 0x30);
    if (pcVar4 != (code *)0x0) {
      iVar1 = (*pcVar4)(param_1 + 0x10);
      if (iVar1 != 0) {
        return;
      }
      uVar2 = *(uint *)(param_1 + 0x3c);
    }
    cVar5 = (uVar2 & 0x10000) != 0;
    cVar6 = (int)(uVar2 << 0x10) < 0;
    cVar7 = uVar2 << 0x10 == 0;
    iVar1 = *(int *)(param_1 + 0x14);
    if ((!(bool)cVar6) || (iVar1 = *(int *)(param_1 + 0x80), iVar1 != 0)) {
      _set_bit(iVar1,0xc083fd90);
      disableIRQinterrupts();
      uVar2 = DAT_c081527c | 1;
      iVar1 = DAT_c081527c << 0x1f;
      DAT_c081527c = uVar2;
      if (-1 < iVar1) {
        __tasklet_schedule(&DAT_c0815278,uVar2,
                           (uint)(byte)(cVar6 << 4 | cVar7 << 3 | cVar5 << 2 | in_OV << 1 | in_Q) <<
                           0x1b);
        return;
      }
    }
  }
  return;
}
