// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x138、0xffffffff、0x16d，返回处理结果。
// 名称：FUN_ram_02e09af0
// 地址：0x2e09af0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e09af0(int param_1,uint *param_2)

{
  uint uVar1;

  if (*(uint *)(param_1 + 0x138) == 0) {
    return 0xffffffff;
  }
  if (*(char *)(param_1 + 0x16d) == '\0') {
    uVar1 = (*(int *)(param_1 + 0x134) * 0x400 * (uint)*(byte *)(param_1 + 0x16c)) /
            *(uint *)(param_1 + 0x138);
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x168);
  }
  *param_2 = uVar1;
  if (*param_2 != 0) {
    *(uint *)(param_1 + 0x168) = *param_2;
  }
  return 0;
}
