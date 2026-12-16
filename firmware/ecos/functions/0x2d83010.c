// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7c996、FUN_ram_02d8276e、FUN_ram_02d82f2c、FUN_ram_02d82466、FUN_ram_02d82f4e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d83010
// 地址：0x2d83010
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d83010(int param_1,int param_2,int param_3,uint param_4,int param_5,undefined4 param_6
                    )

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int *local_40;
  int local_3c [2];
  int local_8;
  undefined4 local_4;

  if (((((param_1 - 1U < 0xfffffffe) && (param_2 != 0)) && (param_3 != 0)) &&
      ((*(int *)(param_3 + 4) != 0 && (*(int *)(param_3 + 8) != 0)))) && (param_4 < 4)) {
    local_8 = param_5;
    local_4 = param_6;
    iVar3 = FUN_ram_02d7c996();
    if (iVar3 == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_ram_02d8276e();
      if (iVar2 == 0) {
        iVar2 = FUN_ram_02d82f2c(iVar3,param_2,&local_40);
        if ((iVar2 == 0) && (iVar2 = FUN_ram_02d82466(iVar3,local_40,param_3), iVar2 == 0)) {
          piVar6 = &local_8;
          for (uVar7 = 0; uVar7 != param_4; uVar7 = uVar7 + 1) {
            iVar5 = *piVar6;
            FUN_ram_02d82f4e(iVar3,iVar5,local_3c);
            iVar1 = local_3c[0];
            iVar8 = piVar6[1];
            iVar4 = FUN_ram_02d82384(iVar3,local_40,local_3c[0],iVar8);
            if (iVar4 == 0) {
              FUN_ram_02d8273a(iVar3,iVar1,iVar8);
            }
            else if ((iVar5 == 0x10) && (*(int *)(iVar3 + 0xd8) = iVar1, iVar1 != 0)) {
              *(undefined1 *)(iVar1 + 1) = 2;
            }
            piVar6 = piVar6 + 2;
          }
          if (*local_40 == 1) {
            *(int *)(iVar3 + 0xbc) = local_40[7];
          }
        }
        FUN_ram_02d8278a(iVar3);
      }
    }
  }
  else {
    iVar2 = -0x10;
  }
  return iVar2;
}
