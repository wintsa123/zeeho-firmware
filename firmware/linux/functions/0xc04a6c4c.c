// 功能：把新挂载加入指定路径：先 lock_mount 锁住目标挂载点并检查命名空间归属，若目标已是同一文件系统的根则返回 -EBUSY；对不支持的传播标志组合返回错误，按参数设置 mnt_flags 并调用 graft_tree 挂接，最后 unlock_mount
// 名称：do_add_mount
// 地址：0xc04a6c4c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_add_mount(int param_1,int *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined4 uStack_18;

  uStack_18 = param_4;
  uVar1 = lock_mount(param_2);
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  piVar3 = (int *)*param_2;
  if (piVar3[0x19] ==
      *(int *)(*(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x334) + 0xc)) {
LAB_c04a6c80:
    if ((piVar3[1] == *(int *)(param_1 + 0x14)) && (*piVar3 == param_2[1])) {
      uVar2 = 0xfffffff0;
      goto LAB_c04a6cac;
    }
    if ((**(uint **)(param_1 + 0x10) & 0x700000) != 0x600000) {
      *(uint *)(param_1 + 0x18) = param_3 & 0xf8ffadff;
      uVar2 = graft_tree(param_1,piVar3 + -4,uVar1);
      goto LAB_c04a6cac;
    }
  }
  else {
    uVar2 = ((param_3 ^ 0x100) & 0x1ff) >> 8;
    if (piVar3[0x19] == 0) {
      uVar2 = 1;
    }
    if (uVar2 == 0) goto LAB_c04a6c80;
  }
  uVar2 = 0xffffffea;
LAB_c04a6cac:
  unlock_mount(uVar1);
  return uVar2;
}
