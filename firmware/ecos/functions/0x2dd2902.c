// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d400、0xa84d8、0xa7c48。
// 名称：FUN_ram_02dd2902
// 地址：0x2dd2902
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd2902(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;

  piVar2 = (int *)(param_1 + 0x2d400);
  iVar6 = *(int *)(param_2 + 0x84);
  iVar3 = *piVar2;
  iVar4 = iVar6 * 0x3c;
  iVar5 = iVar3 + iVar4;
  iVar8 = *(int *)(iVar3 + 0x1c);
  uVar9 = *(undefined4 *)(param_2 + 0x88);
  if (*(int *)(iVar5 + 0xa84d8) != 0) {
    *(int *)(iVar3 + 0x1c) = iVar8 + 1;
    iVar3 = iVar3 + 0xa7c48 + iVar8 * 0x3c;
    *(undefined4 *)(iVar3 + 0xa4) = 0xffffffff;
    *(undefined4 *)(iVar5 + 0xa84dc) = 1;
    *(undefined4 *)(iVar3 + 0x98) = 1;
    uVar1 = *param_2;
    *(undefined1 *)(iVar5 + 0xa84b0) = uVar1;
    *(undefined1 *)(iVar3 + 0x6c) = uVar1;
    *(int *)(iVar3 + 0x9c) = iVar6;
    uVar7 = *(undefined4 *)(param_2 + 4);
    iVar5 = *piVar2 + iVar4;
    *(undefined4 *)(iVar3 + 0xa0) = uVar9;
    *(undefined4 *)(iVar5 + 0xa84b4) = uVar7;
    *(undefined4 *)(iVar3 + 0x70) = uVar7;
    uVar9 = *(undefined4 *)(param_2 + 8);
    uVar7 = *(undefined4 *)(param_2 + 0x68);
    *(undefined4 *)(iVar5 + 0xa84b8) = uVar9;
    *(undefined4 *)(iVar3 + 0x74) = uVar9;
    uVar9 = *(undefined4 *)(param_2 + 0xc);
    *(undefined4 *)(iVar5 + 0xa84bc) = uVar9;
    *(undefined4 *)(iVar3 + 0x78) = uVar9;
    uVar9 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(iVar5 + 0xa84c0) = uVar9;
    *(undefined4 *)(iVar3 + 0x7c) = uVar9;
    uVar9 = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(iVar5 + 0xa84c4) = uVar9;
    *(undefined4 *)(iVar3 + 0x80) = uVar9;
    uVar9 = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(iVar5 + 0xa84c8) = uVar9;
    *(undefined4 *)(iVar3 + 0x84) = uVar9;
    uVar9 = *(undefined4 *)(param_2 + 100);
    *(undefined4 *)(iVar5 + 0xa84d0) = uVar7;
    *(undefined4 *)(iVar3 + 0x8c) = uVar7;
    *(undefined4 *)(iVar5 + 0xa84cc) = uVar9;
    *(undefined4 *)(iVar3 + 0x88) = uVar9;
    if (*(int *)(iVar3 + 0x8c) != 0) {
      uVar1 = param_2[0x6c];
      *(undefined1 *)(iVar5 + 0xa84d4) = uVar1;
      *(undefined1 *)(iVar3 + 0x90) = uVar1;
      uVar1 = param_2[0x6d];
      *(undefined1 *)(*piVar2 + iVar4 + 0xa84d5) = uVar1;
      *(undefined1 *)(iVar3 + 0x91) = uVar1;
      uVar1 = param_2[0x6e];
      *(undefined1 *)(*piVar2 + iVar4 + 0xa84d6) = uVar1;
      *(undefined1 *)(iVar3 + 0x92) = uVar1;
      uVar1 = param_2[0x6f];
      *(undefined1 *)(*piVar2 + iVar4 + 0xa84d7) = uVar1;
      *(undefined1 *)(iVar3 + 0x93) = uVar1;
    }
  }
  return;
}
