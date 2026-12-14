// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68、FUN_00f41968、FUN_00f59054，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f42000
// 地址：0xf42000
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f42000(char *param_1,uint param_2)

{
  char cVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int iVar6;
  bool bVar7;

  if ((param_2 < 2) || (*(uint *)(param_1 + 0x18) <= param_2)) {
    return 1;
  }
  cVar1 = *param_1;
  if (cVar1 == '\x02') {
    iVar4 = FUN_00f58e68(param_2,*(ushort *)(param_1 + 10) >> 1);
    iVar4 = FUN_00f41968(param_1,iVar4 + *(int *)(param_1 + 0x24));
    if (iVar4 == 0) {
      FUN_00f59054(param_2 << 1,*(undefined2 *)(param_1 + 10));
      return (uint)CONCAT11(param_1[extraout_r1_01 + 0x35],param_1[extraout_r1_01 + 0x34]);
    }
  }
  else if (cVar1 == '\x03') {
    iVar4 = FUN_00f58e68(param_2,*(ushort *)(param_1 + 10) >> 2);
    iVar4 = FUN_00f41968(param_1,iVar4 + *(int *)(param_1 + 0x24));
    if (iVar4 == 0) {
      FUN_00f59054(param_2 << 2,*(undefined2 *)(param_1 + 10));
      return ((byte)param_1[extraout_r1_02 + 0x37] & 0xf) << 0x18 |
             (uint)(byte)param_1[extraout_r1_02 + 0x36] << 0x10 |
             (uint)(byte)param_1[extraout_r1_02 + 0x35] << 8 |
             (uint)(byte)param_1[extraout_r1_02 + 0x34];
    }
  }
  else {
    if (cVar1 != '\x01') {
      return 1;
    }
    iVar6 = param_2 + (param_2 >> 1);
    iVar4 = FUN_00f58e68(iVar6,*(undefined2 *)(param_1 + 10));
    iVar4 = FUN_00f41968(param_1,iVar4 + *(int *)(param_1 + 0x24));
    if (iVar4 == 0) {
      uVar2 = *(undefined2 *)(param_1 + 10);
      FUN_00f59054(iVar6,uVar2);
      cVar1 = param_1[extraout_r1 + 0x34];
      iVar4 = FUN_00f58e68(iVar6 + 1,uVar2);
      iVar4 = FUN_00f41968(param_1,iVar4 + *(int *)(param_1 + 0x24));
      if (iVar4 == 0) {
        FUN_00f59054(iVar6 + 1,*(undefined2 *)(param_1 + 10));
        bVar7 = (param_2 & 1) != 0;
        uVar3 = CONCAT11(param_1[extraout_r1_00 + 0x34],cVar1);
        if (bVar7) {
          uVar3 = uVar3 >> 4;
        }
        uVar5 = (uint)uVar3;
        if (!bVar7) {
          uVar5 = uVar5 & 0xfff;
        }
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}
