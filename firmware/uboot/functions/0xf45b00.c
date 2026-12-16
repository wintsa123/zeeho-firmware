// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f45a34，根据条件分支处理，返回处理结果。
// 名称：FUN_00f45b00
// 地址：0xf45b00
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f45b00(void)

{
  int iVar1;
  undefined4 local_18;

  iVar1 = FUN_00f45a34();
  if (iVar1 != 0) {
    local_18 = 0xffffffff;
  }
  return local_18;
}
