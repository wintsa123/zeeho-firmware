// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da36c2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02da19dc
// 地址：0x2da19dc
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02da19dc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     uint param_5)

{
  int extraout_a1;

  FUN_ram_02da36c2(param_3,param_4,*(undefined4 *)(param_1 + 0x420),*(undefined4 *)(param_1 + 0x424)
                  );
  if (((*(uint *)(param_1 + 0x32c) >> 2 & 1) != 0) && (-1 < extraout_a1)) {
    return 0;
  }
  if (*(byte *)(param_1 + 0x3f8) < 0xa0) {
    return 1;
  }
  return param_5 >> 2 & 1;
}
