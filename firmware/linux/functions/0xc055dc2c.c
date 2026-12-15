// 功能：设置 VC meta 键模式：值为 3 时清除 0x10 位，值为 4 时置位，其余值返回 -EINVAL。
// 名称：vt_do_kdskbmeta
// 地址：0xc055dc2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 vt_do_kdskbmeta(int param_1,int param_2)

{
  undefined4 uVar1;

  param_1 = param_1 * 5;
  disableIRQinterrupts();
  if (param_2 == 3) {
    (&DAT_c0848340)[param_1] = (&DAT_c0848340)[param_1] & 0xef;
    return 0;
  }
  if (param_2 == 4) {
    uVar1 = 0;
    (&DAT_c0848340)[param_1] = (&DAT_c0848340)[param_1] | 0x10;
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
