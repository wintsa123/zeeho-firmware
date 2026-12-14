// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f30ea8、FUN_00f57fa0、FUN_00f083a8、FUN_00f32610，读写参数对象字段。
// 名称：FUN_00f32654
// 地址：0xf32654
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f32654(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined1 auStack_410 [1024];

  uVar1 = FUN_00f30ea8(0,2);
  FUN_00f57fa0(auStack_410,0,0x400);
  FUN_00f083a8(auStack_410,param_1,0x10);
  FUN_00f32610(param_1 + (uVar1 & 0xff),param_2);
  return;
}
