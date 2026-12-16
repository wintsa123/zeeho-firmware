// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8，操作全局量 LAB_00f2f6a4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f2f660
// 地址：0xf2f660
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f2f660(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_00f57ed8();
  iVar3 = 0;
  iVar4 = 0;
  iVar2 = 0;
  do {
    if (iVar1 <= iVar2) {
      return;
    }
    if (*(char *)(param_1 + iVar2) == '\"') {
      iVar3 = iVar3 + 1;
LAB_00f2f6a4:
      if (iVar3 == 2) {
        return;
      }
    }
    else {
      if (iVar3 != 1) goto LAB_00f2f6a4;
      *(char *)(param_2 + iVar4) = *(char *)(param_1 + iVar2);
      iVar4 = iVar4 + 1;
    }
    iVar2 = iVar2 + 1;
  } while( true );
}
