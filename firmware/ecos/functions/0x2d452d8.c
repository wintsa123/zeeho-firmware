// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d44ef4、FUN_ram_02d470e8、FUN_ram_02d4707e、FUN_ram_02d10d20，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d452d8
// 地址：0x2d452d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d452d8(int *param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                     undefined4 param_7)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_40;
  int local_3c;
  int local_38;
  uint local_34;

  for (iVar5 = 0; iVar5 < param_6; iVar5 = iVar5 + 1) {
    iVar3 = *(int *)(param_4 + iVar5 * 4);
    FUN_ram_02d44ef4(&local_38,&local_40,param_3,param_5 + 5);
    iVar4 = iVar3 * -2 + -4 + param_3;
    FUN_ram_02d470e8(iVar4,param_5,5,param_1,&local_34,&local_3c,param_7);
    piVar6 = param_1 + 0x19;
    uVar1 = local_40 - local_3c;
    iVar3 = local_40;
    if ((int)uVar1 < 1) {
      if (uVar1 != 0) {
        local_38 = local_38 >> (-uVar1 & 0x1f);
        iVar3 = local_3c;
      }
    }
    else {
      piVar2 = param_1;
      do {
        *piVar2 = *piVar2 >> (uVar1 & 0x1f);
        piVar2 = piVar2 + 1;
      } while (piVar6 != piVar2);
      local_34 = (int)local_34 >> (uVar1 & 0x1f);
    }
    FUN_ram_02d4707e(iVar4,param_3,param_5,5,param_2,iVar3,param_7);
    iVar3 = ((int)((local_34 & 0xffff) * 0x7ae) >> 0x10) + ((int)local_34 >> 0x10) * 0x7ae + 1;
    uVar1 = iVar3 * (uint)(local_38 <= iVar3) | local_38 * (uint)(iVar3 < local_38);
    do {
      iVar3 = *param_1;
      iVar3 = FUN_ram_02d10d20(iVar3 << 0x11,(iVar3 >> 0x1f) << 0x11 | iVar3 << 0xf,uVar1,
                               (int)uVar1 >> 0x1f);
      *param_1 = iVar3;
      param_1 = param_1 + 1;
    } while (piVar6 != param_1);
    piVar2 = param_2 + 5;
    do {
      iVar3 = *param_2;
      iVar3 = FUN_ram_02d10d20(iVar3 << 0x11,(iVar3 >> 0x1f) << 0x11 | iVar3 << 0xf,uVar1,
                               (int)uVar1 >> 0x1f);
      *param_2 = iVar3;
      param_2 = param_2 + 1;
    } while (piVar2 != param_2);
    param_3 = param_3 + param_5 * 2;
    param_1 = piVar6;
    param_2 = piVar2;
  }
  return;
}
