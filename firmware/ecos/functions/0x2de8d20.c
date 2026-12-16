// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xb28、0xb24、0xb34，返回处理结果。
// 名称：FUN_ram_02de8d20
// 地址：0x2de8d20
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02de8d20(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_3 + 0xb28);
  if (*(int *)(param_3 + 0xb24) == *(int *)(param_2 + 0x6c)) {
    uVar2 = *(undefined4 *)(param_3 + 0xb34);
  }
  else {
    if (iVar1 != *(int *)(param_2 + 0x6c)) {
      return 0;
    }
    iVar1 = *(int *)(param_3 + 0xb2c);
    uVar2 = *(undefined4 *)(param_3 + 0xb38);
  }
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_2 + 0x6c) = iVar1;
  *(undefined4 *)(param_2 + 0x70) = uVar2;
  return 1;
}
