// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8、FUN_ram_02df2fc8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df3152
// 地址：0x2df3152
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df3152(int param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint local_48 [6];

  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  uVar4 = *(undefined4 *)(param_1 + 0x9e0);
  uVar5 = *(undefined4 *)(param_1 + 0x9dc);
  if (param_4 == 1) {
    iVar1 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8;
    *(int *)(param_1 + 0x990) = iVar1;
    *(int *)(param_1 + 0x9dc) = *(int *)(param_1 + 0x9f0);
    uVar7 = 0;
  }
  else {
    if (param_4 != 2) {
      return 0xc;
    }
    iVar1 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
    *(int *)(param_1 + 0x994) = iVar1;
    *(int *)(param_1 + 0x9e0) = *(int *)(param_1 + 0x9f4);
    uVar7 = 0x10;
  }
  iVar3 = *(int *)(iVar1 + 0x74);
  uVar2 = *(uint *)(iVar1 + 0x6c);
  uVar6 = *(uint *)(iVar1 + 0x70);
  if (param_2 == 0xffffffff) {
    param_2 = 0;
  }
  do {
    if (uVar2 < param_2) {
      iVar3 = iVar3 + 1;
    }
    else {
      if (uVar6 <= param_2) {
        iVar1 = FUN_ram_02df00d8(param_1,uVar7 | 2,iVar3,local_48);
        if (iVar1 == 2) {
          return 2;
        }
        if ((local_48[0] == 0) || (local_48[2] == 0)) {
          return 0xd;
        }
        *param_3 = (local_48[0] - 1) + (param_2 - uVar6) / local_48[2];
        param_3[1] = (param_2 - uVar6) % local_48[2];
        param_3[2] = uVar6;
        *(undefined4 *)(param_1 + 0x9dc) = uVar5;
        *(undefined4 *)(param_1 + 0x9e0) = uVar4;
        return 1;
      }
      if (iVar3 == 0) {
        return 0xd;
      }
      iVar3 = iVar3 + -1;
    }
    iVar1 = FUN_ram_02df2fc8(param_1,iVar3,local_48,param_4);
    if (iVar1 == 2) {
      return 2;
    }
    uVar2 = local_48[2];
    uVar6 = local_48[0];
  } while( true );
}
