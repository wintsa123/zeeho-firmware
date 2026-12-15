// 功能：处理 EVIOCGKEYCODE_V2：拷贝 input_keymap_entry，调用 input_get_keycode 并回传完整映射。
// 名称：evdev_handle_get_keycode_v2
// 地址：0xc05e7e4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int evdev_handle_get_keycode_v2(undefined4 param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [40];

  puVar3 = auStack_38;
  uVar2 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
  if (param_2 < 0xffffffd8 && param_2 + 0x28 <= uVar2) {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    iVar1 = arm_copy_from_user(auStack_38,param_2,0x28);
    puVar3 = auStack_38 + (0x28 - iVar1);
    if (iVar1 == 0) {
      iVar1 = input_get_keycode(param_1,auStack_38);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
      if (param_2 < 0xffffffd8 && param_2 + 0x28 <= uVar2) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        return -0xe;
      }
      iVar1 = arm_copy_to_user(param_2,auStack_38,0x28);
      if (iVar1 == 0) {
        return 0;
      }
      return -0xe;
    }
  }
  else {
    iVar1 = 0x28;
  }
  __memzero(puVar3,iVar1);
  return -0xe;
}
