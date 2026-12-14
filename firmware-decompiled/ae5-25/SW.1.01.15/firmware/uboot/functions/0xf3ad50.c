// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1b4、0x1b8、0x1c8。
// 名称：FUN_00f3ad50
// 地址：0xf3ad50
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f3ad50(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_38;
  int local_34;
  undefined4 local_24;

  local_34 = *(int *)(param_2 + 0x1b4);
  iVar8 = *(int *)(param_2 + 0x1b8);
  iVar2 = *(int *)(param_2 + 0x1c8) + *(int *)(param_2 + 0x1bc) + *(int *)(param_2 + 0x1cc);
  iVar7 = *(int *)(param_1 + 0x18);
  iVar9 = *(int *)(param_2 + 0x1a4);
  if ((*(int *)(param_2 + 0x1c8) == 0) && (*(int *)(param_2 + 0x1cc) == 0)) {
    iVar5 = (iVar8 + iVar2) * local_34;
    local_34 = 0;
  }
  else {
    iVar5 = iVar8;
  }
  (**(code **)(param_2 + 0x34))(param_1,0x80,iVar5,param_3);
  bVar1 = false;
  iVar5 = iVar8;
  for (local_38 = 0; local_38 < local_34; local_38 = local_38 + 1) {
    if (bVar1) {
      if (*(uint *)(param_1 + 0x14) < 0x201) {
        local_24 = 0xffffffff;
        for (iVar10 = iVar8; 0 < iVar10; iVar10 = iVar10 - iVar6) {
          iVar6 = iVar10;
          if (3 < iVar10) {
            iVar6 = 4;
          }
          (**(code **)(param_2 + 0x10))(param_1,&local_24,iVar6);
        }
      }
      else {
        (**(code **)(param_2 + 0x34))(param_1,0x85,iVar5,0xffffffff);
      }
    }
    iVar10 = iVar2;
    if (iVar7 <= iVar2) {
      iVar10 = iVar7;
    }
    iVar7 = iVar7 - iVar10;
    (**(code **)(param_2 + 0x10))(param_1,iVar9,iVar10);
    bVar1 = true;
    iVar5 = iVar5 + iVar8 + iVar2;
    iVar9 = iVar9 + iVar10;
  }
  if (0 < iVar7) {
    (**(code **)(param_2 + 0x10))(param_1,iVar9,iVar7);
  }
  (**(code **)(param_2 + 0x34))(param_1,0x10,0xffffffff,0xffffffff);
  uVar3 = (**(code **)(param_2 + 0x38))(param_1,param_2);
  uVar4 = 0;
  if ((uVar3 & 1) != 0) {
    uVar4 = 0xfffffffb;
  }
  return uVar4;
}
