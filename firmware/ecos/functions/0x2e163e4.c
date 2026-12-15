// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e16396，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e163e4
// 地址：0x2e163e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e163e4(int param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 0x379c);
  *(uint *)(param_1 + 0x3790) = *(uint *)(param_1 + 0x3798);
  *(uint *)(param_1 + 0x3794) = uVar1;
  *param_2 = *(uint *)(param_1 + 0x3798) & 0xfffffe00;
  param_2[1] = uVar1;
  *(uint *)(param_1 + 0x3770) = *(uint *)(param_1 + 0x3790) & 0x1ff;
  *(undefined4 *)(param_1 + 0x3774) = 0;
  FUN_ram_02e16396();
  *(undefined4 *)(param_1 + 0x3768) = 0;
  return 0;
}
