// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f41c、FUN_ram_02d10d20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0d290
// 地址：0x2e0d290
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0d290(int param_1)

{
  undefined4 uVar1;
  longlong lVar2;

  if (*(int *)(param_1 + 0x23c) == -1) {
    return 0xffffffff;
  }
  lVar2 = FUN_ram_02d7f41c();
  if (lVar2 == -1) {
    return 0xffffffff;
  }
  uVar1 = FUN_ram_02d10d20(lVar2,90000,0);
  return uVar1;
}
