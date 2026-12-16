// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57d1c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f3bdac
// 地址：0xf3bdac
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3bdac(int param_1,int param_2)

{
  uint uVar1;

  *(undefined1 *)(param_1 + (param_2 - 1U)) = 0;
  for (uVar1 = 0; uVar1 < param_2 - 1U; uVar1 = uVar1 + 1) {
    if (0x5f < *(byte *)(param_1 + uVar1) - 0x20) {
      *(undefined1 *)(param_1 + uVar1) = 0x3f;
    }
  }
  FUN_00f57d1c();
  return;
}
