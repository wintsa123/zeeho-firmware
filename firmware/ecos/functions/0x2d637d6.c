// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d635a6，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d637d6
// 地址：0x2d637d6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d637d6(int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10);
  if (*(short *)(param_1 + 0x16) != iVar2) {
    *(int *)(param_1 + 0x10) = (int)*(short *)(param_1 + 0x16);
    iVar1 = FUN_ram_02d635a6();
    if (iVar1 < 0) {
      *(int *)(param_1 + 0x10) = iVar2;
      return 0xffffffff;
    }
  }
  return 0;
}
