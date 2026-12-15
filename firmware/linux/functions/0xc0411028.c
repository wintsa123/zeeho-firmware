// 功能：启动早期应用 jump label 补丁：不经过 stop_machine 的同步路径，直接通过 __patch_text_real 改写
// 名称：arch_jump_label_transform_static
// 地址：0xc0411028
// 组件：Linux
// 反编译器：Ghidra 12.2

void arch_jump_label_transform_static(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar2 = 1;
  if (param_2 != 1) {
    uVar2 = 0x8000;
  }
  uVar3 = *param_1;
  if (param_2 != 1) {
    __patch_text_real(uVar3,uVar2 | 0xf3af0000,0);
    return;
  }
  uVar1 = __arm_gen_branch(uVar3,param_1[1],0);
  __patch_text_real(uVar3,uVar1,0);
  return;
}
