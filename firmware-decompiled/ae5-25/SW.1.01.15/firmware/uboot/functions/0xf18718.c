// 功能：处理 yumount 命令，核对路径参数，打印卸载提示并分派 YAFFS 卸载请求。
// 名称：FUN_00f18718
// 地址：0xf18718
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f18718(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 uVar1;

  if (argc == 2) {
    uVar1 = *(undefined4 *)(argv + 4);
    FUN_00f19ce4(DAT_00f18758,uVar1);
    FUN_00f46b78(uVar1);
    return 0;
  }
  FUN_00f19ce4(DAT_00f18754);
  return -1;
}
