// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dcf7ee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcf96a
// 地址：0x2dcf96a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcf96a(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char cVar5;

  iVar3 = *(int *)(param_1 + 0x2d400);
  cVar1 = *(char *)(iVar3 + 0xa7c3b);
  *(int *)(iVar3 + 0xa7c44) = param_2 + -1;
  piVar4 = (int *)(iVar3 + 0xa7be8);
  for (cVar5 = '\0'; cVar5 != cVar1; cVar5 = cVar5 + '\x01') {
    iVar2 = *piVar4;
    piVar4 = piVar4 + 1;
    if (*(int *)(iVar3 + 0xa7c44) < *(int *)(iVar2 + 0x14)) {
      FUN_ram_02dcf7ee();
    }
  }
  return;
}
