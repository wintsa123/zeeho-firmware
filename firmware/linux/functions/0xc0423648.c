// 功能：校验 capability 系统调用用户传入的版本 magic：识别 0x19980330/0x20071026/0x20080522，兼容旧版本时打印警告并设置版本号，失败写回当前版本并返回 -EINVAL。
// 名称：cap_validate_magic
// 地址：0xc0423648
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cap_validate_magic(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r2;
  uint extraout_r3;
  undefined4 extraout_r12;
  undefined1 auStack_28 [20];

  iVar1 = __get_user_4(param_1,*(int *)(((uint)auStack_28 & 0xffffe000) + 8) + -1);
  if (iVar1 != 0) {
    return 0xfffffff2;
  }
  if (extraout_r2 == 0x20071026) {
    if (DAT_c0800836 == '\0') {
      DAT_c0800836 = '\x01';
      uVar2 = __get_task_comm(auStack_28,0x10,
                              *(undefined4 *)((extraout_r3 & (uint)auStack_28) + 0xc));
      printk(&DAT_c074db00,uVar2);
    }
  }
  else if (extraout_r2 != 0x20080522) {
    if (extraout_r2 == 0x19980330) {
      if (DAT_c0800835 == '\0') {
        DAT_c0800835 = '\x01';
        uVar2 = __get_task_comm(auStack_28,0x10,
                                *(undefined4 *)((extraout_r3 & (uint)auStack_28) + 0xc));
        printk(&DAT_c074dab0,uVar2);
      }
      *param_2 = 1;
      return 0;
    }
    iVar1 = __put_user_4(extraout_r12,*(int *)((extraout_r3 & (uint)auStack_28) + 8) + -1,0x20080522
                        );
    if (iVar1 == 0) {
      return 0xffffffea;
    }
    return 0xfffffff2;
  }
  *param_2 = 2;
  return 0;
}
