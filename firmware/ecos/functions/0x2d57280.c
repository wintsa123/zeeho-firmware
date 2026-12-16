// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6bdf8，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d57280
// 地址：0x2d57280
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d57280(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;

  while (param_2 != 0) {
    iVar2 = FUN_ram_02e6bdf8();
    uVar3 = iVar2 % param_2;
    param_2 = param_2 + -1;
    puVar4 = (undefined1 *)((uVar3 & 0xff) + param_1);
    uVar1 = *(undefined1 *)(param_1 + param_2);
    *(undefined1 *)(param_1 + param_2) = *puVar4;
    *puVar4 = uVar1;
  }
  return;
}
