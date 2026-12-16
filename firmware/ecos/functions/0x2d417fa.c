// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3969e，操作全局量 DAT_ram_02e894b0、DAT_ram_02e894b4，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d417fa
// 地址：0x2d417fa
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d417fa(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int local_34;
  int local_30;
  int local_2c [3];

  iVar6 = *(int *)(param_1 + 0xc);
  if (iVar6 == 0) {
    return;
  }
  iVar7 = *(int *)(param_1 + 8);
  iVar2 = (0x100 - iVar7) * 0x400;
  iVar5 = iVar2 >> 0x10;
  if (iVar5 < 4) {
    iVar2 = iVar2 + iVar5 * -0x10000;
    if (iVar2 < 1) {
      iVar2 = iVar5 * 0xc;
      local_2c[0] = *(int *)(&DAT_ram_02e894b0 + iVar2);
      local_2c[1] = *(int *)(&DAT_ram_02e894b4 + iVar2);
      local_2c[2] = *(int *)(&DAT_ram_02e894b8 + iVar2);
      local_34 = *(int *)(&DAT_ram_02e89488 + iVar5 * 8);
      local_30 = *(int *)(&DAT_ram_02e8948c + iVar5 * 8);
    }
    else {
      iVar3 = iVar5 + 1;
      if (iVar2 < 0x8000) {
        iVar8 = 0;
        piVar4 = (int *)(&DAT_ram_02e894b0 + iVar3 * 0xc);
        do {
          uVar1 = *piVar4 - piVar4[-3];
          local_2c[iVar8] =
               ((int)((uVar1 & 0xffff) * iVar2) >> 0x10) + ((int)uVar1 >> 0x10) * iVar2 + piVar4[-3]
          ;
          iVar8 = iVar8 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar8 != 3);
        uVar1 = *(int *)(&DAT_ram_02e89488 + iVar3 * 8) - *(int *)(&DAT_ram_02e89488 + iVar5 * 8);
        local_34 = ((int)((uVar1 & 0xffff) * iVar2) >> 0x10) + ((int)uVar1 >> 0x10) * iVar2 +
                   *(int *)(&DAT_ram_02e89488 + iVar5 * 8);
        uVar1 = *(int *)(&DAT_ram_02e8948c + iVar3 * 8) - *(int *)(&DAT_ram_02e8948c + iVar5 * 8);
        local_30 = ((int)((uVar1 & 0xffff) * iVar2) >> 0x10) + ((int)uVar1 >> 0x10) * iVar2 +
                   *(int *)(&DAT_ram_02e8948c + iVar5 * 8);
      }
      else {
        iVar8 = 0;
        iVar2 = (int)(short)iVar2;
        piVar4 = (int *)(&DAT_ram_02e894b0 + iVar3 * 0xc);
        do {
          uVar1 = *piVar4 - piVar4[-3];
          local_2c[iVar8] =
               ((int)((uVar1 & 0xffff) * iVar2) >> 0x10) + ((int)uVar1 >> 0x10) * iVar2 + *piVar4;
          iVar8 = iVar8 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar8 != 3);
        uVar1 = *(int *)(&DAT_ram_02e89488 + iVar3 * 8) - *(int *)(&DAT_ram_02e89488 + iVar5 * 8);
        local_34 = ((int)((uVar1 & 0xffff) * iVar2) >> 0x10) + ((int)uVar1 >> 0x10) * iVar2 +
                   *(int *)(&DAT_ram_02e89488 + iVar3 * 8);
        uVar1 = *(int *)(&DAT_ram_02e8948c + iVar3 * 8) - *(int *)(&DAT_ram_02e8948c + iVar5 * 8);
        local_30 = ((int)((uVar1 & 0xffff) * iVar2) >> 0x10) + ((int)uVar1 >> 0x10) * iVar2 +
                   *(int *)(&DAT_ram_02e8948c + iVar3 * 8);
      }
    }
  }
  else {
    local_2c[0] = 0x552b622;
    local_2c[1] = 0xaa4fada;
    local_2c[2] = 0x552b622;
    local_34 = 0x21da4ed;
    local_30 = 0x36bdf0a;
  }
  iVar6 = iVar6 + iVar7;
  iVar6 = iVar6 * (uint)(-1 < iVar6);
  *(uint *)(param_1 + 8) = iVar6 * (uint)(iVar6 < 0x100) | (uint)(0xff < iVar6) * 0x100;
  FUN_ram_02d3969e(param_2,local_2c,&local_34,param_1,param_2,param_3);
  return;
}
