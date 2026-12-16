// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e1153e
// 地址：0x2e1153e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1153e(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_ram_02d10d20(*(undefined4 *)(param_1 + 0x3780),*(undefined4 *)(param_1 + 0x3784),1000,
                           0);
  *param_2 = uVar1;
  return 0;
}
