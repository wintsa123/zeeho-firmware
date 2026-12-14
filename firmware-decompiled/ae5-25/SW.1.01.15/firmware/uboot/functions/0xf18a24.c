// 功能：处理 ytrace 命令，查询或更新 YAFFS 日志跟踪掩码。
// 名称：FUN_00f18a24
// 地址：0xf18a24
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f18a24(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;

  if (param_3 < 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00f58c80(*(undefined4 *)(param_4 + 4),0,0x10,param_4,param_4);
  }
  FUN_00f466dc(1 < param_3,uVar1);
  return 0;
}
