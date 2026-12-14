// 功能：处理 base 命令，设置或显示内存命令共用的基地址偏移。
// 名称：FUN_00f0ff30
// 地址：0xf0ff30
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f0ff30(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = DAT_00f0ff68;
  if (1 < (int)argc) {
    uVar2 = FUN_00f58b4c(*(undefined4 *)(argv + 4),0,0x10);
    *puVar1 = uVar2;
  }
  FUN_00f19ce4(DAT_00f0ff6c,*puVar1);
  return 0;
}
