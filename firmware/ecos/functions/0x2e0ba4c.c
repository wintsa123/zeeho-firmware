// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffff7、0x10000001，返回处理结果。
// 名称：FUN_ram_02e0ba4c
// 地址：0x2e0ba4c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0ba4c(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_a5;
  undefined4 *in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;

  *in_stack_00000000 = 7;
  if ((*(char *)(param_1 + 0xc9) == '\0') && (2 < *param_2)) {
    return 8;
  }
  uVar3 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar3 = 2;
  }
  if (in_stack_00000008 != 2) {
    return 0xfffffff7;
  }
  if (*(int *)(param_1 + 500) == 0) {
    uVar1 = 0;
    if (2 < *param_2) {
      *param_2 = 2;
      uVar1 = 8;
    }
  }
  else {
    uVar1 = 0;
  }
  uVar2 = *param_2;
  if (uVar2 != 8) {
    if (uVar2 < 9) {
      if (uVar2 == 2) {
        *in_stack_00000000 = 0;
        *in_stack_00000004 = 0x10000001;
        *in_a5 = uVar3;
        return uVar1;
      }
      if (uVar2 != 4) {
        return uVar1;
      }
    }
    else if ((uVar2 != 0x10) && (uVar2 != 0x20)) {
      return uVar1;
    }
  }
  *in_stack_00000004 = 0;
  *in_a5 = 2;
  return uVar1;
}
