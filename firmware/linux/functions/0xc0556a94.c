// 功能：把实际输入/输出波特率编码进 termios：保存 c_ispeed/c_ospeed 并在标准波特率表中匹配，匹配不到时选近似值并按 5% 误差修正
// 名称：tty_termios_encode_baud_rate
// 地址：0xc0556a94
// 组件：Linux
// 反编译器：Ghidra 12.2

void tty_termios_encode_baud_rate(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint unaff_r5;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;

  uVar5 = *(uint *)(param_1 + 8);
  uVar6 = param_2;
  if (param_3 == 0) {
    uVar6 = 0;
  }
  bVar11 = (uVar5 & 0x100f) != 0x1000;
  *(uint *)(param_1 + 0x28) = param_3;
  *(uint *)(param_1 + 0x24) = uVar6;
  if (bVar11) {
    uVar4 = (uint)((ulonglong)param_3 * 0x51eb851f >> 0x20);
  }
  else {
    uVar4 = 0;
    unaff_r5 = param_3;
  }
  uVar2 = uVar5 >> 0x10 & 0x100f;
  if (bVar11) {
    uVar4 = uVar4 >> 4;
    unaff_r5 = param_3 - uVar4;
  }
  if (uVar2 == 0x1000) {
    param_2 = 0;
    uVar9 = uVar6;
  }
  else {
    param_2 = param_2 / 0x32;
    uVar9 = uVar6 - param_2;
  }
  uVar8 = 0;
  puVar1 = (uint *)&DAT_c06ec9e8;
  iVar10 = -1;
  iVar3 = 0;
  iVar7 = -1;
  *(uint *)(param_1 + 8) = uVar5 & 0xffffeff0;
  while( true ) {
    if ((unaff_r5 <= uVar8) && (uVar8 <= uVar4 + param_3)) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | (&DAT_c06eca64)[iVar3];
      iVar10 = iVar3;
    }
    if (((uVar9 <= uVar8) && (uVar8 <= param_2 + uVar6)) &&
       (iVar7 = iVar3, iVar3 != iVar10 || uVar2 != 0)) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | (&DAT_c06eca64)[iVar3] << 0x10;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x1f) break;
    puVar1 = puVar1 + 1;
    uVar8 = *puVar1;
  }
  if (iVar10 == -1) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x1000;
  }
  if ((iVar7 == -1) && (uVar6 != param_3 || uVar2 != 0)) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x10000000;
    return;
  }
  return;
}
