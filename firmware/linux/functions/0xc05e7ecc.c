// 功能：处理 EVIOCSKEYCODE 兼容接口：从用户读取扫描码与键值并填入 input_keymap_entry，调用 input_set_keycode 更新设备键映射。
// 名称：evdev_handle_set_keycode
// 地址：0xc05e7ecc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 evdev_handle_set_keycode(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [28];

  mmioset(&uStack_38,0,0x28);
  iVar3 = 4;
  uStack_37 = 4;
  uVar4 = *(uint *)(((uint)&uStack_38 & 0xffffe000) + 8);
  if (param_2 < 0xfffffffc && param_2 + 4 <= uVar4) {
    uVar4 = 0;
  }
  if (uVar4 == 0) {
    iVar3 = arm_copy_from_user(auStack_30,param_2);
    puVar2 = auStack_2c + -iVar3;
    if (iVar3 == 0) {
      iVar3 = __get_user_4(param_2 + 4,*(int *)(((uint)&uStack_38 & 0xffffe000) + 8) + -1);
      if (iVar3 == 0) {
        uVar1 = input_set_keycode(param_1,&uStack_38);
        return uVar1;
      }
      return 0xfffffff2;
    }
  }
  else {
    puVar2 = auStack_30;
  }
  __memzero(puVar2,iVar3);
  return 0xfffffff2;
}
