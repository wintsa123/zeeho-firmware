// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d7e290、FUN_ram_02d7e336、FUN_ram_02d7e1f8，操作全局量 LAB_ram_02dc2e4e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dc2d94
// 地址：0x2dc2d94
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02dc2d94(int param_1)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;

  iVar7 = *(int *)(param_1 + 0xc);
  uVar5 = *(uint *)(param_1 + 8);
  iVar1 = **(int **)(iVar7 + -200) + *(int *)(*(int *)(iVar7 + -0x94) + 0x254) * 0x930;
  iVar4 = *(int *)(iVar7 + 0x7c);
  if (iVar4 != 0) {
    iVar3 = *(int *)(param_1 + 4) + iVar4;
    *(int *)(param_1 + 4) = iVar3;
    if ((int)uVar5 <= iVar3) {
      *(uint *)(iVar7 + 0x7c) = iVar3 - uVar5;
      return false;
    }
    iVar1 = iVar1 + iVar4;
    *(undefined4 *)(iVar7 + 0x7c) = 0;
  }
  iVar4 = *(int *)(iVar7 + 0x6c);
  iVar3 = *(int *)(param_1 + 4);
  uVar6 = iVar3 + iVar4 * 4;
  if (uVar6 < uVar5) {
    *(uint *)(iVar7 + 0x80) = uVar5;
    *(uint *)(param_1 + 8) = uVar6;
  }
  uVar5 = iVar1 + (iVar3 - *(int *)(param_1 + 8));
  iVar1 = (int)uVar5 >> 0x1f;
  if (iVar1 < 0) {
    uVar5 = 0;
    iVar1 = 0;
  }
  uVar8 = FUN_ram_02d10d20((int)((ulonglong)uVar5 * 90000),
                           (int)((ulonglong)uVar5 * 90000 >> 0x20) + iVar1 * 90000,iVar4,0);
  FUN_ram_02d7e290(*(undefined4 *)(iVar7 + 0x24),1,uVar8);
  FUN_ram_02d7e336(*(undefined4 *)(iVar7 + 0x24),*(int *)(param_1 + 8) - *(int *)(param_1 + 4),1);
  iVar1 = *(int *)(param_1 + 0x14);
  do {
    iVar4 = FUN_ram_02d7e1f8(1,*(undefined4 *)(param_1 + 0xc));
    if (iVar4 != 0) goto LAB_ram_02dc2e4e;
    pcVar2 = *(code **)(iVar1 + 8);
    iVar4 = (*pcVar2)(param_1,pcVar2);
  } while (iVar4 == 1);
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 8);
  }
LAB_ram_02dc2e4e:
  iVar1 = *(int *)(iVar7 + 0x80);
  if (iVar1 != 0) {
    *(int *)(param_1 + 8) = iVar1;
    *(undefined4 *)(iVar7 + 0x80) = 0;
  }
  return iVar1 != 0;
}
