// 功能：处理 icache 命令，按输入选择查询、启用、关闭或刷新指令缓存。
// 名称：FUN_00f0f2cc
// 地址：0xf0f2cc
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0f2cc(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  undefined4 uVar2;

  if (argc == 1) {
    iVar1 = FUN_00f090e0();
    uVar2 = DAT_00f0f34c;
    if (iVar1 != 0) {
      uVar2 = DAT_00f0f348;
    }
    FUN_00f19ce4(DAT_00f0f350,uVar2);
  }
  else {
    if (argc != 2) {
      return -1;
    }
    iVar1 = FUN_00f0f26c(*(undefined4 *)(argv + 4));
    if (iVar1 == 1) {
      FUN_00f090ac();
    }
    else if (iVar1 == 2) {
      FUN_00f056b0();
    }
    else if (iVar1 == 0) {
      FUN_00f090c4();
      return 0;
    }
  }
  return 0;
}
