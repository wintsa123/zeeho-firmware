// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff、0x130、0x134，返回处理结果。
// 名称：FUN_ram_02e0da50
// 地址：0x2e0da50
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0da50(int param_1,uint *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *in_a5;
  uint *in_stack_00000000;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;

  if (in_stack_00000008 != 2) {
    return 0xffffffff;
  }
  if ((*(char *)(param_1 + 0xc9) == '\0') && (2 < *param_2)) {
    return 8;
  }
  uVar2 = 0;
  if (*(char *)(param_1 + 200) != '\0') {
    uVar2 = 2;
  }
  if (*(int *)(param_1 + 0x130) == 0) {
    return 0xffffffff;
  }
  *in_stack_00000000 = (uint)(*(int *)(param_1 + 0x134) * 0x32) / 0xbb800;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  uVar1 = *param_2;
  if (uVar1 != 4) {
    if (uVar1 < 5) {
      if (uVar1 == 2) {
        *in_stack_00000000 = 0;
        *in_stack_00000004 = 0x10000001;
        *in_a5 = uVar2;
        return 0;
      }
      return 0;
    }
    if ((uVar1 != 8) && (uVar1 != 0x10)) {
      return 0;
    }
  }
  *in_stack_00000004 = 0;
  *in_a5 = 2;
  return 0;
}
