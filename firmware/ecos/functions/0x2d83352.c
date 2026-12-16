// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x118、0x7ff、0x124。
// 名称：FUN_ram_02d83352
// 地址：0x2d83352
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d83352(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;

  if ((*param_3 == -1) && (param_3[1] == -1)) {
    piVar2 = (int *)(*(int *)(param_1 + 0x118) + param_2 * 0x18);
    if ((*piVar2 == 0) && (piVar2[4] == 0)) {
      *param_3 = 0;
      param_3[1] = 0;
      return 0;
    }
    while( true ) {
      param_2 = param_2 + -1;
      if (param_2 < 0) {
        param_2 = 0x7ff;
      }
      if ((param_2 == *(int *)(param_1 + 0x124)) || (param_2 == *(int *)(param_1 + 0x120))) {
        return 0xffffffff;
      }
      piVar2 = (int *)(*(int *)(param_1 + 0x118) + param_2 * 0x18);
      iVar1 = piVar2[3];
      if ((piVar2[2] != -1) || (iVar1 != -1)) break;
      if ((*piVar2 == 0) && (piVar2[4] == 0)) {
        return 0xffffffff;
      }
    }
    *param_3 = piVar2[2];
    param_3[1] = iVar1;
  }
  return 0;
}
