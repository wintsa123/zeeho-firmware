// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff0、0x418、0x414。
// 名称：FUN_ram_02dbfac6
// 地址：0x2dbfac6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02dbfac6(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  if (9 < param_2) {
    return 0xfffffff0;
  }
  *(uint *)(param_1 + 0x418) = param_2;
  if (param_3 == 0) {
    *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) | 4;
  }
  *(undefined4 *)(param_1 + 0x3f4) = param_4;
  *(undefined4 *)(param_1 + 0x3f8) = param_5;
  *(undefined4 *)(param_1 + 0x3fc) = param_6;
  return 0;
}
