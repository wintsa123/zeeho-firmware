// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x48c、0x4cac、0x4cad，返回处理结果。
// 名称：FUN_ram_02dbfdf6
// 地址：0x2dbfdf6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dbfdf6(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  if ((*(char *)(*(int *)(param_1 + 0x48c) + 0x4cac) == '\0') &&
     (*(char *)(*(int *)(param_1 + 0x48c) + 0x4cad) != '\0')) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  *param_2 = uVar1;
  return 0;
}
