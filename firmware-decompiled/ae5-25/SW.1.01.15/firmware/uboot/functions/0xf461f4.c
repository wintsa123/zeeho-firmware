// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f466d4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f461f4
// 地址：0xf461f4
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f461f4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_00f466d4();
  if (param_2 != 0) {
    *(undefined4 *)(param_1 + 0x50) = uVar1;
  }
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x58) = uVar1;
  }
  return;
}
