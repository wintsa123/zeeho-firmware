// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f41c、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02de4c92
// 地址：0x2de4c92
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de4c92(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;

  lVar7 = FUN_ram_02d7f41c(*(undefined4 *)(param_1 + 0xfc));
  if (lVar7 == -1) {
    return 1;
  }
  iVar6 = *(int *)(param_1 + 0x144);
  if (*(int *)(param_1 + 0x160) == 0) {
    iVar1 = FUN_ram_02d10d20(lVar7,90000,0);
    *(int *)(param_1 + 0x160) = iVar6 * iVar1;
  }
  uVar2 = *(int *)(param_1 + 0x15c) +
          ((uint)(*(int *)(param_1 + 0x160) + param_2 * iVar6) / *(uint *)(param_1 + 0x110)) *
          *(uint *)(param_1 + 0x110);
  if ((int)uVar2 < 1) {
    *(undefined4 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    uVar3 = 1;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0xc);
    uVar4 = (int)uVar2 >> 0x1f;
    if ((uVar4 < uVar5) || ((uVar5 == uVar4 && (uVar2 < *(uint *)(param_1 + 8))))) {
      *param_3 = uVar2 & 0xfffffe00;
      param_3[1] = uVar4;
      *(uint *)(param_1 + 0x160) = uVar2;
      *(uint *)(param_1 + 0x154) = uVar2 & 0x1ff;
      *(uint *)(param_1 + 0x180) = uVar2 & 0xfffffe00;
      *(uint *)(param_1 + 0x184) = uVar4;
      uVar3 = 0;
    }
    else {
      *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 8);
      *(uint *)(param_1 + 0x184) = uVar5;
      uVar3 = 2;
    }
  }
  *(undefined1 *)(param_1 + 0x164) = 1;
  return uVar3;
}
