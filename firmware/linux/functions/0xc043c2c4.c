// 功能：注册 kmsg_dump 回调：关中断在 dumpers 列表中按 priority 查找插入位置，重复注册则拒绝，保证各 dumper 有序。
// 名称：kmsg_dump_register
// 地址：0xc043c2c4
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong kmsg_dump_register(undefined4 *param_1,undefined4 param_2)

{
  uint uVar1;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;

  if (param_1[2] == 0) {
    return CONCAT44(param_2,0xffffffea);
  }
  uVar1 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
  disableIRQinterrupts();
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    *(undefined1 *)((int)param_1 + 0x11) = 1;
    *param_1 = &DAT_c080a5a8;
    param_1[1] = DAT_c080a5ac;
    *DAT_c080a5ac = param_1;
    DAT_c080a5ac = param_1;
    return (ulonglong)uVar1 << 0x20;
  }
  return CONCAT44(uVar1,0xfffffff0);
}
