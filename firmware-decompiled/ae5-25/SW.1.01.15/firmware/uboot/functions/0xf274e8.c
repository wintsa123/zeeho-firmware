// 功能：读取 Gamma 模式及有效通道表，按单表或三表布局填写缓冲区并输出长度 0xc04。
// 名称：FUN_00f274e8
// 地址：0xf274e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f274e8(char *param_1,undefined4 *param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;

  if (param_1 != (char *)0x0) {
    uStack_14 = param_2;
    uStack_10 = param_3;
    FUN_00f22dc4();
    if (*param_1 != '\0') {
      FUN_00f22d6c((int)&uStack_14 + 3);
      pcVar1 = param_1 + 4;
      if (uStack_14._3_1_ == '\0') {
        param_1[1] = '\0';
        uVar2 = 0;
      }
      else {
        param_1[1] = '\x01';
        FUN_00f27334(pcVar1,1,0);
        FUN_00f27334(param_1 + 0x404,2,0);
        uVar2 = 3;
        pcVar1 = param_1 + 0x804;
      }
      FUN_00f27334(pcVar1,uVar2,0);
    }
    *param_2 = 0xc04;
  }
  return;
}
