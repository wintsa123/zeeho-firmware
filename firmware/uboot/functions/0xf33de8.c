// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57fa0、thunk_FUN_00f586d0、FUN_00f19c9c，返回处理结果。
// 名称：FUN_00f33de8
// 地址：0xf33de8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f33de8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined1 auStack_418 [1024];

  FUN_00f57fa0(auStack_418,0,0x400);
  uVar1 = thunk_FUN_00f586d0(auStack_418,param_1);
  FUN_00f19c9c(auStack_418);
  return uVar1;
}
