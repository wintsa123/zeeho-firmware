// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d62566，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d62596
// 地址：0x2d62596
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d62596(int param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;

  if ((((param_1 == 0) || (param_2 == 0)) || (*(ushort *)(param_1 + 0x14) < param_2)) ||
     (*(short *)(*(int *)(param_1 + 0x18) + (param_2 + 0x7fffffff) * 2) == 0)) {
    return 0xffffffff;
  }
  iVar1 = FUN_ram_02d62566(param_1,param_2 - 1);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  *param_3 = **(undefined2 **)(param_1 + 0x1c);
  return 0;
}
