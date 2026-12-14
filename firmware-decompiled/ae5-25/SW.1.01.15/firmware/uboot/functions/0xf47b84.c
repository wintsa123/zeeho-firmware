// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f47850、FUN_00f478ac，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f47b84
// 地址：0xf47b84
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f47b84(int param_1,uint param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;

  bVar1 = *param_4 ^ *param_3;
  uVar7 = *(uint *)(param_4 + 4) ^ *(uint *)(param_3 + 4);
  uVar8 = *(uint *)(param_4 + 8) ^ *(uint *)(param_3 + 8);
  if ((uVar8 == 0 && uVar7 == 0) && bVar1 == 0) {
    return 0;
  }
  if ((uVar7 == ~uVar8) && (((bVar1 ^ bVar1 >> 1) & 0x15) == 0x15)) {
    if ((bVar1 & 0x20) == 0) {
      uVar8 = 0;
    }
    else {
      uVar8 = 4;
    }
    if ((bVar1 & 8) != 0) {
      uVar8 = uVar8 | 2;
    }
    if ((bVar1 & 2) != 0) {
      uVar8 = uVar8 | 1;
    }
    if (uVar7 < param_2) {
      *(byte *)(param_1 + uVar7) = *(byte *)(param_1 + uVar7) ^ (byte)(1 << uVar8);
      return 1;
    }
  }
  else {
    iVar2 = FUN_00f47850(uVar7);
    iVar3 = FUN_00f47850(uVar8);
    iVar4 = FUN_00f478ac(bVar1);
    if (iVar3 + iVar2 + iVar4 == 1) {
      uVar5 = *(undefined4 *)(param_4 + 4);
      uVar6 = *(undefined4 *)(param_4 + 8);
      *(undefined4 *)param_3 = *(undefined4 *)param_4;
      *(undefined4 *)(param_3 + 4) = uVar5;
      *(undefined4 *)(param_3 + 8) = uVar6;
      return 1;
    }
  }
  return 0xffffffff;
}
