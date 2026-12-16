// 功能：同步后把长度和数据写入 0x20005da4 开始的缓冲区，提交信号 0x3f，取数入口 0x8029420。
// 名称：FUN_080293ec
// 地址：0x80293ec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_080293ec(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_08028764();
  if (iVar1 == 1) {
    DAT_20005da4 = (undefined1)param_2;
    FUN_0802028c(0x20005da5,param_1,param_2);
    FUN_0802af30(0x3f);
  }
  return iVar1 == 1;
}
