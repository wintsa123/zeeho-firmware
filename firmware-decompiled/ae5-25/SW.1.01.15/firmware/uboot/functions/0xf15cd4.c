// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f15c68，操作全局量 DAT_00f5df90，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f15cd4
// 地址：0xf15cd4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

uint FUN_00f15cd4(undefined4 param_1,uint param_2,uint param_3,byte *param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = param_3 & 0xff;
  uVar5 = param_2 & 0xffff;
  uVar2 = FUN_00f15c68(param_1,uVar5,uVar4,param_4,0xff,param_2,param_3);
  if ((int)uVar2 < 2) {
    uVar2 = FUN_00f15c68(param_1,uVar5,uVar4,param_4,2,param_2,param_3);
    if (uVar2 == 2) {
      uVar2 = FUN_00f15c68(param_1,uVar5,uVar4,param_4,*param_4,param_2,param_3);
    }
    if ((int)uVar2 < 2) {
      return 0xffffffff;
    }
  }
  if ((*param_4 == 0) && (param_4[1] == 0)) {
    uVar4 = 2;
    pbVar3 = param_4;
    while ((((int)(uVar4 + 1) < (int)uVar2 && (((&DAT_00f5df90)[pbVar3[2]] & 0x97) != 0)) &&
           (pbVar1 = pbVar3 + 3, pbVar3 = pbVar3 + 2, *pbVar1 == 0))) {
      uVar4 = uVar4 + 2;
    }
    if (uVar4 != 2) {
      *param_4 = (byte)uVar4;
      uVar2 = uVar4;
    }
  }
  if ((int)(uint)*param_4 <= (int)uVar2) {
    uVar2 = (uint)*param_4;
  }
  if ((int)(uVar2 & 0xfffffffe) < 2) {
    return 0xffffffff;
  }
  return uVar2 & 0xfffffffe;
}
