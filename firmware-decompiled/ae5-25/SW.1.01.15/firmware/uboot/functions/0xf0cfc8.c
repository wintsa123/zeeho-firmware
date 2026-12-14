// 功能：处理 go 命令，解析应用入口并转交剩余参数，记录应用返回值并转换成命令状态。
// 名称：FUN_00f0cfc8
// 地址：0xf0cfc8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0cfc8(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  if ((int)argc < 2) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10);
    FUN_00f19ce4(DAT_00f0d030,uVar1);
    iVar2 = FUN_00f059f4(uVar1,argc - 1,(undefined4 *)(argv + 4));
    uVar3 = (uint)(iVar2 != 0);
    FUN_00f19ce4(DAT_00f0d034,iVar2);
  }
  return uVar3;
}
