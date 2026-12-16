// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2cad2、FUN_ram_02d2c5b0、FUN_ram_02d2c61e，读写参数对象字段。
// 名称：FUN_ram_02d2b248
// 地址：0x2d2b248
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d2b248(undefined4 param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar4 = param_3[2];
  iVar3 = *(int *)(param_2 + 8);
  iVar1 = *(int *)(param_2 + 0xc);
  iVar5 = *param_3;
  iVar2 = param_3[3];
  iVar6 = param_3[1];
  FUN_ram_02d2cad2(param_1,1);
  FUN_ram_02d2c5b0(param_4);
  FUN_ram_02d2c61e((iVar3 - iVar5) - iVar6,(iVar1 - iVar4) - iVar2);
  return;
}
