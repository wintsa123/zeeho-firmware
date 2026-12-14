// 功能：处理 exit 命令，把可选十进制退出码转换为脚本解释器使用的 -2 减退出码。
// 名称：FUN_00f0f48c
// 地址：0xf0f48c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f0f48c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_3 < 2) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00f58b4c(*(undefined4 *)(param_4 + 4),0,10,param_4,param_4);
  }
  return -2 - iVar1;
}
