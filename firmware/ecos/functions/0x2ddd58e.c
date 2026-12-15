// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1a8、0x19c、0x130，返回处理结果。
// 名称：FUN_ram_02ddd58e
// 地址：0x2ddd58e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddd58e(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *in_a5;
  uint uVar4;
  uint *in_stack_00000000;
  int in_stack_00000008;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;

  if (in_stack_00000008 == 2) {
    if (*(char *)(param_1 + 0xc9) == '\0') {
      return 8;
    }
    uVar3 = 2;
    if (*(char *)(param_1 + 200) == '\0') {
      uVar3 = 0;
    }
    *in_stack_00000000 = 10;
    uVar4 = *(uint *)(param_1 + 0x1a8);
    *(undefined4 *)(param_1 + 0x19c) = 0;
    uVar2 = *(int *)(param_1 + 0x130) << 1;
    if (uVar4 < 0x800) {
      *in_stack_00000000 = 4;
      uVar1 = *(int *)(param_1 + 0x1a8) << 2;
    }
    else {
      uVar1 = (uint)(*(int *)(param_1 + 0x140) * 0x14) / 320000;
      *in_stack_00000000 = uVar1;
      uVar4 = 0x800;
      uVar1 = uVar1 << 0xb;
    }
    if (uVar1 < uVar2) {
      *in_stack_00000000 = uVar2 / uVar4 + 1;
    }
    if (*param_2 < 4) {
      if (*param_2 == 2) {
        *in_a5 = uVar3;
      }
    }
    else {
      *in_a5 = 2;
    }
    *(undefined4 *)(param_1 + 0x188) = in_stack_00000010;
    *(undefined4 *)(param_1 + 0x18c) = in_stack_00000014;
  }
  return 0;
}
