// 功能：处理 dcache 命令，查询数据缓存开关并分派启用、关闭或刷新操作。
// 名称：FUN_00f0f354
// 地址：0xf0f354
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0f354(uint cmd,uint flag,uint argc,uint argv)

{
  int iVar1;
  undefined4 uVar2;

  if (argc == 1) {
    iVar1 = FUN_00f09184();
    uVar2 = DAT_00f0f3d4;
    if (iVar1 != 0) {
      uVar2 = DAT_00f0f3d0;
    }
    FUN_00f19ce4(DAT_00f0f3d8,uVar2);
  }
  else {
    if (argc != 2) {
      return -1;
    }
    iVar1 = FUN_00f0f26c(*(undefined4 *)(argv + 4));
    if (iVar1 == 1) {
      FUN_00f090ec();
    }
    else if (iVar1 == 2) {
      FUN_00f056d4();
    }
    else if (iVar1 == 0) {
      FUN_00f0915c();
      return 0;
    }
  }
  return 0;
}
