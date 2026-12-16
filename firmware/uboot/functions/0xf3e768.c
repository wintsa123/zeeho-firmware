// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f3e3f0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00f3e768
// 地址：0xf3e768
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3e768(int param_1)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_00f3e3f0();
  pcVar2 = (char *)(param_1 + -1);
  while( true ) {
    pcVar2 = pcVar2 + 1;
    if (*pcVar2 == '\0') break;
    (**(code **)(iVar1 + 0x24))();
  }
  return;
}
