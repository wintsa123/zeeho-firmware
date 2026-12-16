// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8b4be、FUN_ram_02de386e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de39b4
// 地址：0x2de39b4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de39b4(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  uVar1 = FUN_ram_02d8b4be(param_1 + *(int *)(param_1 + 0xaec) * 0x30 + 0x220);
  *(undefined4 *)(param_2 + 0x28) = uVar1;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  iVar3 = param_1 + *(int *)(param_1 + 0xaec) * 0x30;
  uVar1 = *(undefined4 *)(iVar3 + 0x224);
  uVar4 = *(undefined4 *)(iVar3 + 0x228);
  uVar5 = *(undefined4 *)(iVar3 + 0x22c);
  uVar6 = *(undefined4 *)(iVar3 + 0x230);
  uVar7 = *(undefined4 *)(iVar3 + 0x234);
  uVar8 = *(undefined4 *)(iVar3 + 0x238);
  uVar9 = *(undefined4 *)(iVar3 + 0x23c);
  uVar10 = *(undefined4 *)(iVar3 + 0x240);
  uVar11 = *(undefined4 *)(iVar3 + 0x244);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(iVar3 + 0x220);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  *(undefined4 *)(param_2 + 0x38) = uVar4;
  *(undefined4 *)(param_2 + 0x3c) = uVar5;
  *(undefined4 *)(param_2 + 0x40) = uVar6;
  *(undefined4 *)(param_2 + 0x44) = uVar7;
  *(undefined4 *)(param_2 + 0x48) = uVar8;
  *(undefined4 *)(param_2 + 0x4c) = uVar9;
  *(undefined4 *)(param_2 + 0x50) = uVar10;
  *(undefined4 *)(param_2 + 0x54) = uVar11;
  uVar1 = *(undefined4 *)(iVar3 + 0x24c);
  *(undefined4 *)(param_2 + 0x58) = *(undefined4 *)(iVar3 + 0x248);
  *(undefined4 *)(param_2 + 0x5c) = uVar1;
  iVar3 = *(int *)(param_1 + 0xaec);
  uVar1 = *(undefined4 *)(param_1 + iVar3 * 0x18 + 0x160);
  *(undefined4 *)(param_2 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0xa60) = uVar1;
  puVar2 = *(undefined4 **)(param_1 + 0x3a0);
  uVar1 = *(undefined4 *)(param_2 + 0x34);
  uVar4 = *(undefined4 *)(param_2 + 0x38);
  uVar5 = *(undefined4 *)(param_2 + 0x3c);
  uVar6 = *(undefined4 *)(param_2 + 0x40);
  uVar7 = *(undefined4 *)(param_2 + 0x44);
  uVar8 = *(undefined4 *)(param_2 + 0x48);
  uVar9 = *(undefined4 *)(param_2 + 0x4c);
  uVar10 = *(undefined4 *)(param_2 + 0x50);
  uVar11 = *(undefined4 *)(param_2 + 0x54);
  *puVar2 = *(undefined4 *)(param_2 + 0x30);
  puVar2[1] = uVar1;
  puVar2[2] = uVar4;
  puVar2[3] = uVar5;
  puVar2[4] = uVar6;
  puVar2[5] = uVar7;
  puVar2[6] = uVar8;
  puVar2[7] = uVar9;
  puVar2[8] = uVar10;
  puVar2[9] = uVar11;
  uVar1 = *(undefined4 *)(param_2 + 0x5c);
  puVar2[10] = *(undefined4 *)(param_2 + 0x58);
  puVar2[0xb] = uVar1;
  iVar3 = FUN_ram_02de386e(param_1,iVar3,param_2 + 0x58);
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0xb29) = 1;
  }
  return 0;
}
