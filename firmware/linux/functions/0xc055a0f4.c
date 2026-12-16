// 功能：写入 sysrq_trigger。
// 名称：write_sysrq_trigger
// 地址：0xc055a0f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int write_sysrq_trigger(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 extraout_r2;
  undefined1 auStack_88 [128];

  if (param_3 != 0) {
    iVar1 = __get_user_1(param_2,*(int *)(((uint)(auStack_88 + 0x80) & 0xffffe000) + 8) + -1);
    if (iVar1 != 0) {
      return -0xe;
    }
    __handle_sysrq(extraout_r2,0);
  }
  return param_3;
}
