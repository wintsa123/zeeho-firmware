// 功能：用状态码选择 13 项跳表中的分支，结合当前阶段和额外参数发出相应的状态切换通知。
// 名称：FUN_80043ac0
// 地址：0x80043ac0
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043ac0(char param_1,char param_2,undefined1 param_3)

{
  int iVar1;

  if (((bRam80206dad & 3) == 0) && (cRam80206daf != param_1)) {
    switch(param_1) {
    case '\0':
      if ((cRam80206daf == '\x0e') && (iVar1 = FUN_80041710(), iVar1 == 1)) {
        FUN_8004191c(param_3);
      }
      if (cRam80206daf == '\x06') {
        FUN_8004182c(param_3);
      }
      if ((cRam80206daf == '\f') && (iVar1 = FUN_80041710(), iVar1 == 1)) {
        FUN_8004370c(param_3);
      }
      if ((cRam80206daf == '\x04') && (iVar1 = FUN_80043a10(), iVar1 == 1)) {
        FUN_800429e0(param_3);
      }
      break;
    case '\x02':
      if ((cRam80206daf == '\x0e') && (iVar1 = FUN_80041710(), iVar1 == 1)) {
        FUN_8004191c(param_3);
      }
      if (cRam80206daf == '\x06') {
        FUN_8004182c(param_3);
      }
      if ((cRam80206daf == '\f') && (iVar1 = FUN_80041710(), iVar1 == 1)) {
        FUN_8004370c(param_3);
      }
      if (cRam80206daf == '\0') {
        FUN_80042970(1,param_3);
      }
      if (cRam80206daf == '\x04') {
        FUN_80041a0c();
      }
      break;
    case '\x04':
      if (cRam80206daf == '\0') {
        FUN_80042970(1,param_3);
      }
      if (cRam80206daf == '\x06') {
        FUN_8004182c(param_3);
      }
      if ((cRam80206daf == '\x0e') && (iVar1 = FUN_80041710(), iVar1 == 1)) {
        FUN_8004191c(param_3);
      }
      if ((cRam80206daf == '\f') && (iVar1 = FUN_80041710(), iVar1 == 1)) {
        FUN_8004370c(param_3);
      }
      break;
    case '\b':
      if ((cRam80206daf == '\f') && ((bRam80206dac & 0x20) != 0)) {
        FUN_8004fa7c();
      }
      break;
    case '\f':
      if (cRam80206daf == '\x0e') {
        FUN_8004191c(param_3);
      }
      if (cRam80206daf == '\0') {
        FUN_80042970(1,param_3);
      }
      if (cRam80206daf == '\x06') {
        FUN_8004182c(param_3);
      }
      if (cRam80206daf == '\x04') {
        if (param_2 == '\0') {
          FUN_800417f8(param_3);
        }
        else {
          FUN_800440b0(param_2,param_3);
        }
      }
      if (cRam80206daf == '\b') {
        FUN_8004fa14();
      }
    }
  }
  return;
}
