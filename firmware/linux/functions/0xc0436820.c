// 功能：更新 min_vruntime。
// 名称：update_min_vruntime
// 地址：0xc0436820
// 组件：Linux
// 反编译器：Ghidra 12.2

void update_min_vruntime(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar1 = *(int *)(param_1 + 0x30);
  uVar4 = *(uint *)(param_1 + 0x18);
  iVar5 = *(int *)(param_1 + 0x1c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
joined_r0xc0436886:
    if (iVar1 == 0) goto LAB_c043684a;
    iVar2 = *(int *)(iVar1 + 0x2c);
    uVar3 = *(uint *)(iVar1 + 0x28);
  }
  else {
    if (*(int *)(iVar1 + 0x1c) == 0) {
      iVar1 = *(int *)(param_1 + 0x2c);
      goto joined_r0xc0436886;
    }
    iVar6 = *(int *)(param_1 + 0x2c);
    uVar3 = *(uint *)(iVar1 + 0x30);
    iVar2 = *(int *)(iVar1 + 0x34);
    if (iVar6 != 0) {
      if ((int)((*(int *)(iVar6 + 0x2c) - iVar2) - (uint)(*(uint *)(iVar6 + 0x28) < uVar3)) < 0) {
        iVar2 = *(int *)(iVar6 + 0x2c);
        uVar3 = *(uint *)(iVar6 + 0x28);
      }
    }
  }
  if ((int)(uint)(uVar3 == uVar4) <= (int)((iVar2 - iVar5) - (uint)(uVar3 < uVar4))) {
    uVar4 = uVar3;
    iVar5 = iVar2;
  }
LAB_c043684a:
  *(uint *)(param_1 + 0x18) = uVar4;
  *(int *)(param_1 + 0x1c) = iVar5;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x1c);
  return;
}
