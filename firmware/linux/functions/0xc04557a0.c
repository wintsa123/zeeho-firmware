// 功能：关闭 work。
// 名称：close_work
// 地址：0xc04557a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void close_work(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  code *pcVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + -8);
  pcVar1 = *(code **)(*(int *)(iVar2 + 0x14) + 0x34);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(iVar2,0);
  }
  __fput_sync(iVar2);
  complete(param_1 + 0x10,extraout_r1,extraout_r2,param_4);
  return;
}
