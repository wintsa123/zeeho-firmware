// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d3527c、FUN_ram_02d3159a、FUN_ram_02d10b6c、FUN_ram_02d34422、FUN_ram_02d31198，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d346ec
// 地址：0x2d346ec
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d346ec(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02d3527c(48000,0x3c0,0);
  if (2 < param_3) {
    return 0xffffffff;
  }
  if ((param_1 == (int *)0x0) || (iVar1 == 0)) {
    return 0xfffffff9;
  }
  uVar2 = FUN_ram_02d3159a(iVar1,param_3);
  FUN_ram_02d10b6c(param_1,0,uVar2);
  param_1[9] = *(int *)(iVar1 + 0xc);
  param_1[10] = -1;
  param_1[1] = param_3;
  param_1[2] = param_3;
  param_1[6] = 5;
  param_1[7] = 1;
  param_1[0xc] = 1;
  param_1[0xd] = 1;
  param_1[4] = 1;
  param_1[0xf] = 0x18;
  *param_1 = iVar1;
  param_1[8] = 0;
  param_1[0x12] = param_4;
  param_1[0xb] = 0;
  param_1[3] = 0;
  FUN_ram_02d34422(param_1,0xfbc);
  iVar1 = FUN_ram_02d31198(param_2);
  param_1[7] = iVar1;
  return 0;
}
