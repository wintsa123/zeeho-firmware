// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x178、0x144、0x16c，返回处理结果。
// 名称：FUN_ram_02de4ed0
// 地址：0x2de4ed0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de4ed0(int param_1,uint *param_2)

{
  uint uVar1;

  if (*(uint *)(param_1 + 0x178) == 0) {
    if (*(uint *)(param_1 + 0x144) == 0) {
      return 0xc;
    }
    uVar1 = *(uint *)(param_1 + 0x16c) / *(uint *)(param_1 + 0x144);
    *(uint *)(param_1 + 0x178) = uVar1;
    *param_2 = uVar1;
  }
  else {
    *param_2 = *(uint *)(param_1 + 0x178);
  }
  return 0;
}
