// 功能：检查 loop。
// 名称：check_loop
// 地址：0xc063e728
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 check_loop(int param_1,undefined4 param_2,undefined4 param_3)

{
  int aiStack_20 [5];
  undefined4 uStack_c;

  if (*(int *)(*(int *)(param_1 + 0x10) + 4) != 0) {
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    aiStack_20[3] = 0xc063e761;
    aiStack_20[0] = 0;
    aiStack_20[4] = param_2;
    uStack_c = param_3;
    (**(code **)(*(int *)(*(int *)(param_1 + 0x10) + 4) + 0x20))(param_1,aiStack_20);
    if (aiStack_20[0] != 0) {
      return 0xffffffd8;
    }
  }
  return 0;
}
