// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f15b58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f15c68
// 地址：0xf15c68
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f15c68(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;

  iVar2 = 3;
  do {
    iVar1 = FUN_00f15b58(param_1,param_1[0x1b] | 0x80000080U | *param_1 << 8,6,0x80,param_3 + 0x300,
                         param_2,param_4,param_5,100);
    if (0 < iVar1) {
      return;
    }
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}
