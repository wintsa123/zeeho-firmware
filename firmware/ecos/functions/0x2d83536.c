// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "Do Subpayload head "，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d83536
// 地址：0x2d83536
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02d83536(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_ram_02e6869e("Do Subpayload head\n");
  iVar2 = param_1[5];
  iVar1 = param_1[2];
  iVar3 = param_1[1] + 1;
  *(uint *)(iVar2 + 0x90) = (uint)*(byte *)(*param_1 + param_1[1]);
  iVar4 = *(int *)(iVar2 + 0x88);
  param_1[1] = iVar3;
  *(int *)(iVar2 + 0x88) = iVar4 + 1;
  *(int *)(iVar2 + 0x30) = *(int *)(iVar2 + 0x30) + -1;
  *(code **)(iVar2 + 8) = FUN_ram_02d86a30;
  return iVar3 != iVar1;
}
