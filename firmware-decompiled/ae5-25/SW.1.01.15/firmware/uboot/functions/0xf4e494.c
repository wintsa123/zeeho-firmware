// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f4d990、FUN_00f4a078、FUN_00f4c774、SBORROW4、FUN_00f4e1fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f4e494
// 地址：0xf4e494
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f4e494(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 extraout_r1;
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  uVar3 = *(undefined4 *)(param_1 + 8);
  uVar1 = *(uint *)(param_1 + 0x68);
  iVar2 = *(int *)(param_1 + 0x6c);
  iVar4 = param_1;
  uVar5 = param_3;
  FUN_00f4d990();
  FUN_00f4a078(param_1);
  FUN_00f4c774(uVar3,0);
  if (*(int *)(param_1 + 100) == 1) {
    if (param_4 != iVar2 || param_3 != uVar1) {
      if ((int)(iVar2 - (param_4 + (uint)(uVar1 < param_3))) < 0 ==
          (SBORROW4(iVar2,param_4) != SBORROW4(iVar2 - param_4,(uint)(uVar1 < param_3)))) {
        FUN_00f4e1fc(param_1,extraout_r1,param_3,param_4,iVar4,param_2,uVar5);
      }
      else {
        FUN_00f53bb8();
        *(uint *)(param_1 + 0x68) = param_3;
        *(int *)(param_1 + 0x6c) = param_4;
      }
      if (((*(int *)(param_1 + 0x1c) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + 1) << 0x1c))) &&
         (1 < *(int *)(*(int *)(param_1 + 0x1c) + 0x30) - 3U)) {
        FUN_00f4d318(param_1,0,0,0,0,0);
      }
    }
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
