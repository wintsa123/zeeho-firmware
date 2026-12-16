// 功能：从用户空间拷贝 input_event 结构：arm_copy_from_user，失败时清零缓冲并返回错误。
// 名称：input_event_from_user
// 地址：0xc05e6cf8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 input_event_from_user(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_88 [128];

  uVar2 = *(uint *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8);
  if (param_1 < 0xfffffff0 && param_1 + 0x10 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    iVar1 = arm_copy_from_user(param_2,param_1,0x10);
    param_2 = param_2 + (0x10 - iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    iVar1 = 0x10;
  }
  __memzero(param_2,iVar1);
  return 0xfffffff2;
}
