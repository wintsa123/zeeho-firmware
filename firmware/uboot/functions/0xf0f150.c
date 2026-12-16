// 功能：处理 source 命令，选择脚本所在地址，打印执行提示并转交脚本处理函数。
// 名称：FUN_00f0f150
// 地址：0xf0f150
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0f150(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  undefined4 uVar2;

  if ((int)argc < 2) {
    uVar2 = 0x3600000;
  }
  else {
    uVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10);
  }
  FUN_00f19ce4(DAT_00f0f190,uVar2);
  iVar1 = FUN_00f0f074(uVar2,0);
  return iVar1;
}
