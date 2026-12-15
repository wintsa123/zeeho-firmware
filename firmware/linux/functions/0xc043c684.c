// 功能：处理 devkmsg 控制输入：用 strncmp 解析 clear、ratelimit 等控制命令，按命令更新 devkmsg_log 状态并返回结果。
// 名称：__control_devkmsg
// 地址：0xc043c684
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __control_devkmsg(char *param_1)

{
  int iVar1;

  if (param_1 == (char *)0x0) {
    return 0xffffffea;
  }
  if ((*param_1 == 'o') && (param_1[1] == 'n')) {
    DAT_c0800880 = 1;
    return 2;
  }
  if ((*param_1 == 'o') && ((param_1[1] == 'f' && (param_1[2] == 'f')))) {
    DAT_c0800880 = 2;
    return 3;
  }
  iVar1 = strncmp(param_1,"ratelimit",9);
  if (iVar1 == 0) {
    DAT_c0800880 = iVar1;
    return 9;
  }
  return 0xffffffea;
}
