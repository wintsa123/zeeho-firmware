// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02de9266、LAB_ram_02de925e，根据条件分支处理，读写参数对象字段，使用常量 0xa04。
// 名称：FUN_ram_02de920e
// 地址：0x2de920e
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02de920e(int param_1)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar2 = *(int *)(param_1 + 0xc);
  iVar7 = *(int *)(param_1 + 8);
  iVar5 = *(int *)(iVar2 + 0x5c);
  iVar6 = *(int *)(iVar2 + 0xa04);
  iVar3 = iVar7 - *(int *)(param_1 + 4);
  uVar4 = iVar5 * (uint)(iVar5 < iVar3) | iVar3 * (uint)(iVar3 <= iVar5);
  uVar4 = uVar4 * ((int)uVar4 < iVar6) | iVar6 * (uint)(iVar6 <= (int)uVar4);
  iVar3 = *(int *)(param_1 + 4) + uVar4;
  iVar6 = iVar6 - uVar4;
  iVar5 = iVar5 - uVar4;
  *(int *)(param_1 + 4) = iVar3;
  *(int *)(iVar2 + 0xa04) = iVar6;
  *(int *)(iVar2 + 0x5c) = iVar5;
  if (iVar5 == 0) {
    *(undefined4 *)(iVar2 + 8) = *(undefined4 *)(iVar2 + 0x24);
    if (iVar6 != 0) goto LAB_ram_02de9266;
LAB_ram_02de925e:
    puVar1 = *(undefined1 **)(iVar2 + 0x24);
  }
  else {
    if (iVar6 != 0) goto LAB_ram_02de9266;
    if (iVar5 < 1) goto LAB_ram_02de925e;
    puVar1 = &LAB_ram_02de951e;
  }
  *(undefined1 **)(iVar2 + 8) = puVar1;
LAB_ram_02de9266:
  return iVar3 != iVar7;
}
