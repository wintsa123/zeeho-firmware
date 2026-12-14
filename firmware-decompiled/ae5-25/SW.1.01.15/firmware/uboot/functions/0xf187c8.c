// 功能：处理 yrd 命令，检查路径参数后读取并显示 YAFFS 文件。
// 名称：FUN_00f187c8
// 地址：0xf187c8
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

int FUN_00f187c8(uint cmd,uint flag,uint argc,uint argv)

{
  undefined4 uVar1;

  if (argc == 2) {
    uVar1 = *(undefined4 *)(argv + 4);
    FUN_00f19ce4(DAT_00f18810,uVar1);
    thunk_FUN_00f46ab4(uVar1);
    FUN_00f19ce4(DAT_00f18814);
    return 0;
  }
  FUN_00f19ce4(DAT_00f1880c);
  return -1;
}
