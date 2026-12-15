// 功能：添加 uevent_var。
// 名称：add_uevent_var
// 地址：0xc05302dc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 add_uevent_var(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  if (*(uint *)(param_1 + 0x8c) < 0x20) {
    uVar1 = vsnprintf((char *)(*(int *)(param_1 + 0x890) + 0x90 + param_1),
                      0x800 - *(int *)(param_1 + 0x890),param_2,&uStack_8);
    iVar4 = *(int *)(param_1 + 0x890);
    if (uVar1 < 0x800U - iVar4) {
      iVar3 = *(int *)(param_1 + 0x8c);
      uVar2 = 0;
      *(int *)(param_1 + 0x8c) = iVar3 + 1;
      *(int *)(param_1 + iVar3 * 4 + 0xc) = iVar4 + 0x90 + param_1;
      *(uint *)(param_1 + 0x890) = iVar4 + 1 + uVar1;
    }
    else {
      warn_slowpath_fmt("lib/kobject_uevent.c",0x193,&DAT_c0761a60);
      uVar2 = 0xfffffff4;
    }
  }
  else {
    warn_slowpath_fmt("lib/kobject_uevent.c",0x188,&DAT_c0761a24);
    uVar2 = 0xfffffff4;
  }
  return uVar2;
}
