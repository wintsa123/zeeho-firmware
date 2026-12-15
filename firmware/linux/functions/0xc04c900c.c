// 功能：显示 console_dev。
// 名称：show_console_dev
// 地址：0xc04c900c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 show_console_dev(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  undefined4 uVar8;
  ushort *puVar9;
  uint uVar10;
  int *piVar11;
  int iStack_28;
  undefined1 auStack_22 [6];

  piVar11 = &iStack_28;
  uVar10 = 0;
  if ((*(code **)(param_2 + 0x18) != (code *)0x0) &&
     (iVar2 = (**(code **)(param_2 + 0x18))(param_2,piVar11), uVar10 = 0, iVar2 != 0)) {
    uVar10 = (*(uint *)(iVar2 + 0x20) | *(int *)(iVar2 + 0x1c) << 0x14) + iStack_28;
  }
  uVar1 = *(ushort *)(param_2 + 0x28);
  puVar9 = (ushort *)&UNK_c06d5b88;
  uVar7 = 4;
  piVar4 = piVar11;
  while( true ) {
    uVar6 = 0x20;
    if ((uVar1 & uVar7) != 0) {
      uVar6 = (undefined1)puVar9[1];
    }
    *(undefined1 *)piVar4 = uVar6;
    if ((int *)((int)piVar4 + 1) == (int *)auStack_22) break;
    puVar9 = puVar9 + 2;
    uVar7 = *puVar9;
    piVar4 = (int *)((int)piVar4 + 1);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0xc) + 0x14;
  auStack_22[0] = 0;
  seq_printf(param_1,&DAT_c07578c4,param_2,(int)*(short *)(param_2 + 0x2a));
  seq_pad(param_1,0x20);
  if (*(int *)(param_2 + 0x14) == 0) {
    uVar3 = 0x2d;
  }
  else {
    uVar3 = 0x52;
  }
  if (*(int *)(param_2 + 0x10) == 0) {
    uVar5 = 0x2d;
  }
  else {
    uVar5 = 0x57;
  }
  if (*(int *)(param_2 + 0x1c) == 0) {
    uVar8 = 0x2d;
  }
  else {
    uVar8 = 0x55;
  }
  seq_printf(param_1,"%c%c%c (%s)",uVar3,uVar5,uVar8,piVar11);
  if (uVar10 != 0) {
    seq_printf(param_1," %4d:%d",uVar10 >> 0x14,uVar10 & 0xfffff,uVar8,piVar11);
  }
  seq_printf(param_1,"\n");
  return 0;
}
