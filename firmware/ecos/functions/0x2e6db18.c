// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6daf2，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6db18
// 地址：0x2e6db18
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6db18(undefined4 param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + 0x5f34) != 0) {
    puVar2 = param_2 + param_3;
    for (; param_2 != puVar2; param_2 = param_2 + 1) {
      uVar1 = FUN_ram_02e6daf2(param_1);
      *param_2 = uVar1;
    }
  }
  return;
}
