// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d29b22，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d29b9e
// 地址：0x2d29b9e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d29b9e(int param_1)

{
  char cVar1;
  int iVar2;

  cVar1 = FUN_ram_02d29b22();
  iVar2 = 1;
  if (cVar1 == '\0') {
    if (4 < *(uint *)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      return 0;
    }
    iVar2 = *(uint *)(param_1 + 0x10) + 1;
  }
  *(int *)(param_1 + 0x10) = iVar2;
  return 3;
}
