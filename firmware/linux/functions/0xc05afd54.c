// 功能：panic 路径的 NAND 等待：忙等芯片就绪，超时或就绪后触发 panic 记录状态。
// 名称：panic_nand_wait.constprop.0
// 地址：0xc05afd54
// 组件：Linux
// 反编译器：Ghidra 12.2

void panic_nand_wait_constprop_0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 400;
  do {
    if (*(code **)(param_2 + 0x264) == (code *)0x0) {
      iVar1 = (**(code **)(param_2 + 0x240))();
      if (iVar1 << 0x19 < 0) {
        return;
      }
    }
    else {
      iVar1 = (**(code **)(param_2 + 0x264))(param_1);
      if (iVar1 != 0) {
        return;
      }
    }
    (*DAT_c078d1b4)(0xccccb60);
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}
