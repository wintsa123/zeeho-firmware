// 功能：cap_capget 回调：把当前凭据中的能力集合复制给用户：依次输出 inheritable、permitted、effective 三组位图到三个输出指针。
// 名称：cap_capget
// 地址：0xc0503b2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 cap_capget(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x304);
  uVar1 = *(undefined4 *)(iVar2 + 0x3c);
  *param_2 = *(undefined4 *)(iVar2 + 0x38);
  param_2[1] = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + 0x2c);
  *param_3 = *(undefined4 *)(iVar2 + 0x28);
  param_3[1] = uVar1;
  uVar1 = *(undefined4 *)(iVar2 + 0x34);
  *param_4 = *(undefined4 *)(iVar2 + 0x30);
  param_4[1] = uVar1;
  return 0;
}
