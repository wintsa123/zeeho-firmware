// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be、FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d10ba6，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e13922
// 地址：0x2e13922
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e13922(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  code *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  undefined4 *puVar12;
  undefined4 uVar13;

  puVar12 = *(undefined4 **)(param_1 + 0x37e8);
  uVar8 = *(uint *)(param_1 + (*(byte *)(param_1 + param_2 + 0x116) + 1) * 0xb0 + 0x100);
  uVar7 = *(undefined4 *)(param_1 + 0x37ec);
  if (uVar8 == 0) {
    *(undefined1 *)(param_1 + 0x37f5) = 1;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x37ac);
  *(uint *)(iVar1 + 0x30) = uVar8;
  iVar4 = param_1 + (uint)*(byte *)(param_1 + param_2 + 0x116) * 0xb0;
  uVar9 = *(uint *)(iVar4 + 0x1a8);
  uVar13 = *(undefined4 *)(iVar4 + 0x1ac);
  if (*(int *)(iVar1 + 0x24) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x24) = 0;
  }
  iVar1 = *(int *)(param_1 + 0x37ac);
  if (*(int *)(iVar1 + 0x24) == 0) {
    uVar8 = uVar8 & 0xffffffe0;
    uVar2 = FUN_ram_02d1b476(uVar8 + 0x420);
    iVar4 = uVar8 + 0x20;
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
    iVar1 = *(int *)(*(int *)(param_1 + 0x37ac) + 0x24);
    if (iVar1 != 0) {
      FUN_ram_02d10b6c(iVar1,0,uVar8 + 0x420);
      iVar1 = *(int *)(param_1 + 0x37ac);
      uVar5 = uVar9 & 0xfffffe00;
      pcVar6 = (code *)puVar12[1];
      uVar3 = *(uint *)(iVar1 + 0x24);
      uVar9 = uVar9 & 0x1ff;
      if ((uVar3 & 0x1ff) == 0) {
        *(uint *)(iVar1 + 0x28) = uVar3;
        (*pcVar6)(uVar7,uVar3,uVar5,uVar13);
        (*(code *)*puVar12)(uVar7,*(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x28),uVar9 + iVar4,
                            (code *)*puVar12);
        *(uint *)(*(int *)(param_1 + 0x37ac) + 0x28) =
             uVar9 + *(int *)(*(int *)(param_1 + 0x37ac) + 0x28);
      }
      else {
        *(uint *)(iVar1 + 0x28) = (0x200 - (uVar3 & 0x1ff)) + uVar3;
        (*pcVar6)(uVar7,uVar3,uVar5,uVar13,0);
        (*(code *)*puVar12)(uVar7,*(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x28),uVar9 + iVar4,
                            (code *)*puVar12);
        iVar1 = *(int *)(param_1 + 0x37ac);
        iVar10 = uVar9 + *(int *)(iVar1 + 0x28);
        *(int *)(iVar1 + 0x28) = iVar10;
        *(int *)(iVar1 + 0x2c) = iVar10;
      }
      param_2 = param_2 * 8;
      piVar11 = (int *)(*(int *)(*(int *)(param_1 + 0x37ac) + 0x34) + param_2);
      *piVar11 = iVar4;
      iVar1 = FUN_ram_02d1b476(uVar8 + 0x21);
      piVar11[1] = iVar1;
      puVar12 = (undefined4 *)(*(int *)(*(int *)(param_1 + 0x37ac) + 0x34) + param_2);
      iVar1 = puVar12[1];
      if (iVar1 != 0) {
        FUN_ram_02d10b6c(iVar1,0,uVar8 + 0x21);
        FUN_ram_02d10ba6(*(undefined4 *)(param_2 + *(int *)(*(int *)(param_1 + 0x37ac) + 0x34) + 4),
                         *(undefined4 *)(*(int *)(param_1 + 0x37ac) + 0x28),iVar4);
        return;
      }
      *puVar12 = 0;
    }
  }
  return;
}
