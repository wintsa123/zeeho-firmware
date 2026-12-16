// 功能：cap_settime 回调：检查调用者是否具备 CAP_SYS_TIME，允许返回 0，否则返回 -EPERM，用于限制系统时间设置。
// 名称：cap_settime
// 地址：0xc0503a7c
// 组件：Linux
// 反编译器：Ghidra 12.2

int cap_settime(void)

{
  uint uVar1;

  uVar1 = capable(0x19);
  return -((uVar1 ^ 1) & 0xff);
}
