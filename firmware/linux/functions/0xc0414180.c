// 功能：写入 /proc/cpu/alignment 设置：读取用户首字节，取值 '0'~'5' 时经 safe_usermode 调整并保存
// 名称：alignment_proc_write
// 地址：0xc0414180
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int alignment_proc_write(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  byte extraout_r2;
  undefined1 auStack_88 [128];

  if (param_3 != 0) {
    iVar1 = __get_user_1(param_2,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return -0xe;
    }
    if ((extraout_r2 - 0x30 & 0xff) < 6) {
      _DAT_c0836250 = safe_usermode(extraout_r2 - 0x30,1);
      return param_3;
    }
  }
  return param_3;
}
