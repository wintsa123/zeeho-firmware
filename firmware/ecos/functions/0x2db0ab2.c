// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02db0ab2
// 地址：0x2db0ab2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02db0ab2(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar7 = param_1[4];
  iVar5 = *(int *)(iVar7 + 0x2d360);
  uVar2 = param_1[2] - param_1[1];
  uVar6 = *(uint *)(iVar5 + 8);
  if (uVar2 <= *(uint *)(iVar5 + 8)) {
    uVar6 = uVar2;
  }
  if (*(char *)(iVar5 + 0x18) == '\0') {
    FUN_ram_02d10ba6(*(int *)(iVar5 + 4) + *(int *)(iVar5 + 0x24),param_1[1] + *param_1,uVar6);
  }
  iVar4 = *(int *)(iVar5 + 8) - uVar6;
  iVar3 = uVar6 + *(int *)(iVar5 + 4);
  *(int *)(iVar5 + 8) = iVar4;
  *(int *)(iVar5 + 4) = iVar3;
  *(int *)(iVar7 + 0x2d350) = iVar4;
  iVar1 = param_1[7];
  if (*(char *)(iVar5 + 0x18) == '\0') {
    if (iVar4 == 0) {
      *(code **)(iVar7 + 8) = FUN_ram_02db0c68;
      *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
      *(uint *)(iVar5 + 0x24) = iVar3 + *(int *)(iVar5 + 0x24) + 0x81e & 0xffffffe0;
      return 1;
    }
  }
  else if (iVar4 == 0) {
    *(code **)(iVar7 + 8) = FUN_ram_02db0b60;
    *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
    iVar7 = *(int *)(iVar1 + 0x310) + -1;
    *(int *)(iVar1 + 0x310) = iVar7;
    if (iVar7 == 0) {
      *(undefined1 *)(iVar5 + 0x18) = 0;
      return 0;
    }
  }
  return 0;
}
