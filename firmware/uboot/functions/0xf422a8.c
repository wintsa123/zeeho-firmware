// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f58e68、FUN_00f41968、FUN_00f59054，操作全局量 LAB_00f42458，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f422a8
// 地址：0xf422a8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f422a8(char *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  char cVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  uint extraout_r2;
  uint uVar5;
  byte bVar6;
  int iVar7;

  if ((param_2 < 2) || (*(uint *)(param_1 + 0x18) <= param_2)) {
LAB_00f42458:
    iVar4 = 2;
  }
  else {
    cVar1 = *param_1;
    bVar6 = (byte)param_3;
    bVar3 = (byte)(param_3 >> 8);
    if (cVar1 == '\x02') {
      iVar4 = FUN_00f58e68(param_2,*(ushort *)(param_1 + 10) >> 1,param_3,2,param_4);
      iVar4 = FUN_00f41968(param_1,iVar4 + *(int *)(param_1 + 0x24));
      if (iVar4 != 0) {
        return iVar4;
      }
      FUN_00f59054(param_2 << 1,*(undefined2 *)(param_1 + 10));
      param_1[extraout_r1_01 + 0x34] = bVar6;
      param_1[extraout_r1_01 + 0x35] = bVar3;
    }
    else if (cVar1 == '\x03') {
      iVar4 = FUN_00f58e68(param_2,*(ushort *)(param_1 + 10) >> 2,param_3,3,param_4);
      iVar4 = FUN_00f41968(param_1,iVar4 + *(int *)(param_1 + 0x24));
      if (iVar4 != 0) {
        return iVar4;
      }
      FUN_00f59054(param_2 << 2,*(undefined2 *)(param_1 + 10));
      param_1[extraout_r1_02 + 0x34] = bVar6;
      param_1[extraout_r1_02 + 0x35] = bVar3;
      param_1[extraout_r1_02 + 0x36] = (char)(param_3 >> 0x10);
      param_1[extraout_r1_02 + 0x37] =
           param_1[extraout_r1_02 + 0x37] & 0xf0U | (byte)(param_3 >> 0x18);
    }
    else {
      if (cVar1 != '\x01') goto LAB_00f42458;
      iVar7 = param_2 + (param_2 >> 1);
      iVar4 = FUN_00f58e68(iVar7,*(undefined2 *)(param_1 + 10),param_3,1,param_4);
      iVar4 = FUN_00f41968(param_1,iVar4 + *(int *)(param_1 + 0x24));
      if (iVar4 != 0) {
        return iVar4;
      }
      uVar2 = *(undefined2 *)(param_1 + 10);
      FUN_00f59054(iVar7,uVar2);
      uVar5 = extraout_r2;
      if ((param_2 & 1) != 0) {
        uVar5 = (byte)param_1[extraout_r1 + 0x34] & 0xf;
        bVar6 = (byte)uVar5 | (byte)((param_3 & 0xff) << 4);
      }
      param_1[extraout_r1 + 0x34] = bVar6;
      param_1[4] = '\x01';
      iVar4 = FUN_00f58e68(iVar7 + 1,uVar2,uVar5,1,param_4);
      iVar4 = FUN_00f41968(param_1,iVar4 + *(int *)(param_1 + 0x24));
      if (iVar4 != 0) {
        return iVar4;
      }
      FUN_00f59054(iVar7 + 1,*(undefined2 *)(param_1 + 10));
      if ((param_2 & 1) == 0) {
        bVar6 = param_1[extraout_r1_00 + 0x34] & 0xf0U | bVar3 & 0xf;
      }
      else {
        bVar6 = (byte)((param_3 & 0xfff) >> 4);
      }
      param_1[extraout_r1_00 + 0x34] = bVar6;
    }
    iVar4 = 0;
    param_1[4] = '\x01';
  }
  return iVar4;
}
