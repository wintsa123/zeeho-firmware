// 功能：初始化 wait_entry。
// 名称：init_wait_entry
// 地址：0xc043a070
// 组件：Linux
// 反编译器：Ghidra 12.2

void init_wait_entry(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_84 [128];

  uVar1 = *(undefined4 *)(((uint)(auStack_84 + 0x80) & 0xffffe000) + 0xc);
  *param_1 = param_2;
  param_1[3] = param_1 + 3;
  param_1[1] = uVar1;
  param_1[2] = 0xc043a2f9;
  param_1[4] = param_1 + 3;
  return;
}
