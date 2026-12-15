// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7c9e0，操作全局量 DAT_ram_02e9b290，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d82466
// 地址：0x2d82466
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d82466(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar1 = param_3[1];
  uVar2 = param_3[2];
  uVar3 = param_3[3];
  uVar4 = param_3[4];
  param_2[0xe] = *param_3;
  param_2[0xf] = uVar1;
  param_2[0x10] = uVar2;
  param_2[0x11] = uVar3;
  param_2[0x12] = uVar4;
  param_2[9] = param_2[9] | 0x4000000;
  if (*(char *)(param_2 + 3) == '\x01') {
    return 0;
  }
  FUN_ram_02d7c9e0(param_1,*param_2,&DAT_ram_02e9b290,2,0);
  param_2[9] = param_2[9] | 0x1000000;
  return 0;
}
