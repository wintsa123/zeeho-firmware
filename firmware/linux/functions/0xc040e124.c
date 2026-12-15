// 功能：剥去调用号中的 0x900000 位，排除 113 和越界编号后前移参数并尾跳系统调用表。
// 名称：sys_syscall
// 地址：0xc040e124
// 组件：Linux
// 反编译器：ARM 指令复核，手工还原伪 C

/* r8 沿用系统调用表基址。此处说明标签本身的指令，不推定调用者。 */
void sys_syscall(void)
{
  uint nr = r0 & ~0x900000u;
  bool valid = nr != 113 && nr < 400;
  r7 = valid ? nr : 0;
  CSDB();
  if (!valid)
    tail_branch(0xc04302d1);
  replace_stack_args(r5, r6);
  r0 = r1;
  r1 = r2;
  r2 = r3;
  r3 = r4;
  tail_branch(*(uint *)(r8 + 4 * r7));
}
