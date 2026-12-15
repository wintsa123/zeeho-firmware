// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x140、0xab4，返回处理结果。
// 名称：FUN_ram_02ddfb46
// 地址：0x2ddfb46
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddfb46(int param_1,uint *param_2)

{
  uint uVar1;

  if ((*(uint *)(param_1 + 0x140) & 1) == 0) {
    uVar1 = *(uint *)(param_1 + 0xab4) / 1000;
  }
  else {
    uVar1 = 0;
  }
  *param_2 = uVar1;
  return 0;
}
