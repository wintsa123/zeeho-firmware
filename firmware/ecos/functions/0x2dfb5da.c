// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xa64、0x748、0x1e1b0，返回处理结果。
// 名称：FUN_ram_02dfb5da
// 地址：0x2dfb5da
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dfb5da(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  int unaff_gp;
  longlong lVar3;

  piVar2 = *(int **)(param_1 + 0xa64);
  lVar3 = (**(code **)(param_1 + 0x30))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0x30));
  if (((piVar2 != (int *)0x0) &&
      (lVar3 = lVar3 + *(longlong *)(param_1 + 0x748), *piVar2 == (int)lVar3)) &&
     (piVar2[1] == (int)((ulonglong)lVar3 >> 0x20))) {
    iVar1 = *(int *)(unaff_gp + -0x1e1b0);
    *(undefined4 *)(param_1 + 0x740) = 0;
    *(undefined2 *)(param_1 + 0x724) = 0;
    *(undefined2 *)(iVar1 + 0x38) = 0;
  }
  *(undefined4 *)(param_1 + 0x748) = 0;
  *(undefined4 *)(param_1 + 0x74c) = 0;
  *param_2 = 0x8000;
  return 0;
}
