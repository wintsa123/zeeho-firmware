// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f083a8、FUN_00f31e98，读写参数对象字段。
// 名称：FUN_00f32610
// 地址：0xf32610
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f32610(int param_1,uint param_2)

{
  undefined2 uVar1;
  undefined4 local_18;
  uint local_14;

  uVar1 = *(undefined2 *)(param_1 + 4);
  local_18 = 0;
  local_14 = param_2 & 0xffffff00;
  FUN_00f083a8(&local_18,param_1,4);
  FUN_00f31e98(param_1 + 6,uVar1,param_2);
  return;
}
