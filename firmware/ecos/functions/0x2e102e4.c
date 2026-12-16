// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d114ec，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e102e4
// 地址：0x2e102e4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e102e4(int param_1,int *param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x180) == 0) {
    if (*(int *)(param_1 + 0x148) == 0) {
      return 0xc;
    }
    iVar1 = FUN_ram_02d114ec(*(undefined4 *)(param_1 + 0x170),*(undefined4 *)(param_1 + 0x174),
                             *(int *)(param_1 + 0x148),0);
    *(int *)(param_1 + 0x180) = iVar1;
    *param_2 = iVar1;
  }
  else {
    *param_2 = *(int *)(param_1 + 0x180);
  }
  return 0;
}
