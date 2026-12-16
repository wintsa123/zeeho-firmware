// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e22c24
// 地址：0x2e22c24
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e22c24(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  for (puVar2 = (undefined1 *)(param_3 + 4); puVar2 != (undefined1 *)(param_2 + 4 + param_3);
      puVar2 = puVar2 + 1) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *puVar2 = uVar1;
  }
  *(undefined1 *)(param_2 + param_3 + 4) = 0;
  return;
}
