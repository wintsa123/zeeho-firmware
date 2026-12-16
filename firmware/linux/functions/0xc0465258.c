// 功能：从不可信内核地址按字节拷贝字符串：设置 addr_limit 后循环 __get_user_1 读取直到遇到 NUL 或达到最大长度，返回长度或 -EFAULT。
// 名称：strncpy_from_unsafe
// 地址：0xc0465258
// 组件：Linux
// 反编译器：Ghidra 12.2

int strncpy_from_unsafe(char *param_1,int param_2,int param_3)

{
  char extraout_r2;
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int extraout_r12;
  undefined1 auStack_20 [4];
  int iStack_1c;

  uVar4 = *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8);
  if (param_3 < 1) {
    return 0;
  }
  *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  iVar1 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + 1;
  iVar1 = param_2;
  do {
    pcVar3 = param_1;
    iVar2 = iVar1 + 1;
    iStack_1c = __get_user_1(iVar1,*(int *)(((uint)auStack_20 & 0xffffe000) + 8) + -1);
    *pcVar3 = extraout_r2;
    if (iStack_1c != 0 || extraout_r2 == '\0') goto LAB_c04652c4;
    iVar1 = iVar2;
    param_1 = pcVar3 + 1;
  } while (iVar2 - param_2 < extraout_r12);
  iStack_1c = 0;
LAB_c04652c4:
  *pcVar3 = '\0';
  iVar1 = *(int *)(((uint)auStack_20 & 0xffffe000) + 0xc);
  *(int *)(iVar1 + 0x468) = *(int *)(iVar1 + 0x468) + -1;
  if (*(int *)(*(int *)(((uint)auStack_20 & 0xffffe000) + 0xc) + 0x468) < 0) {
    warn_slowpath_null("include/linux/uaccess.h",0x12);
  }
  *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8) = uVar4;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  if (iStack_1c == 0) {
    iVar2 = iVar2 - param_2;
  }
  else {
    iVar2 = -0xe;
  }
  return iVar2;
}
