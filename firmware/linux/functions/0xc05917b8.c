// 功能：获取当前 loop 状态并通过 copy_to_user 返回 64 位 loop_config 结构。
// 名称：loop_get_status64
// 地址：0xc05917b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int loop_get_status64(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_f8 [236];

  iVar2 = -0x16;
  if ((param_2 != 0) && (iVar2 = loop_get_status(param_1,auStack_f8), iVar2 == 0)) {
    uVar1 = *(uint *)(((uint)auStack_f8 & 0xffffe000) + 8);
    if (param_2 < 0xffffff18 && param_2 + 0xe8 <= uVar1) {
      uVar1 = 0;
    }
    if ((uVar1 == 0) && (iVar2 = arm_copy_to_user(param_2,auStack_f8,0xe8), iVar2 == 0)) {
      return 0;
    }
    iVar2 = -0xe;
  }
  return iVar2;
}
