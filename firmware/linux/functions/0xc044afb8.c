// 功能：兼容旧式接口返回当前内核时间：把 timekeeper 的墙上秒与按 shift 换算的纳秒偏移组合成 timespec，不做 sequence 重试。
// 名称：__current_kernel_time
// 地址：0xc044afb8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __current_kernel_time(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = _DAT_c084092c << (0x20 - _DAT_c0840924 & 0xff);
  uVar2 = _DAT_c0840928 >> (_DAT_c0840924 & 0xff);
  uVar1 = _DAT_c084092c >> (_DAT_c0840924 - 0x20 & 0xff);
  *param_1 = _DAT_c0840968;
  param_1[1] = uVar2 | uVar3 | uVar1;
  return;
}
